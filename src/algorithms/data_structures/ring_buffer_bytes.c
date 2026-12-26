/*
 * ring_buffer_bytes.c - Power-of-two capacity FIFO byte ring buffer.
 *
 * Uses monotonically advancing `head` and `tail` counters masked by
 * (capacity - 1), avoiding the classic 1-slot-wasted ambiguity between
 * empty and full states. Supports wrap-around read, write, and peek.
 *
 * Time complexity: O(len) per read/write/peek.
 * Space complexity: O(capacity).
 */

#include <assert.h>
#include <stdbool.h>
#include <stddef.h>
#include <stdint.h>
#include <stdio.h>
#include <stdlib.h>
#include <string.h>

typedef struct {
    uint8_t *buf;
    size_t cap;  /* Must be a power of two. */
    size_t mask;
    size_t head; /* Next read offset (monotonic). */
    size_t tail; /* Next write offset (monotonic). */
} RingBuf;

static void rb_init(RingBuf *rb, size_t cap) {
    assert(cap > 0 && (cap & (cap - 1)) == 0);
    rb->buf = (uint8_t *)malloc(cap);
    assert(rb->buf != NULL);
    rb->cap = cap;
    rb->mask = cap - 1;
    rb->head = 0;
    rb->tail = 0;
}

static void rb_free(RingBuf *rb) {
    free(rb->buf);
    rb->buf = NULL;
    rb->cap = 0;
}

static size_t rb_size(const RingBuf *rb) {
    return rb->tail - rb->head;
}

static size_t rb_free_space(const RingBuf *rb) {
    return rb->cap - rb_size(rb);
}

static size_t rb_write(RingBuf *rb, const uint8_t *src, size_t len) {
    size_t avail = rb_free_space(rb);
    size_t n = len < avail ? len : avail;
    size_t off = rb->tail & rb->mask;
    size_t first = rb->cap - off;
    if (first > n) {
        first = n;
    }
    memcpy(rb->buf + off, src, first);
    memcpy(rb->buf, src + first, n - first);
    rb->tail += n;
    return n;
}

static size_t rb_peek(const RingBuf *rb, uint8_t *dst, size_t len) {
    size_t avail = rb_size(rb);
    size_t n = len < avail ? len : avail;
    size_t off = rb->head & rb->mask;
    size_t first = rb->cap - off;
    if (first > n) {
        first = n;
    }
    memcpy(dst, rb->buf + off, first);
    memcpy(dst + first, rb->buf, n - first);
    return n;
}

static size_t rb_read(RingBuf *rb, uint8_t *dst, size_t len) {
    size_t n = rb_peek(rb, dst, len);
    rb->head += n;
    return n;
}

int main(void) {
    RingBuf rb;
    rb_init(&rb, 16);
    assert(rb_size(&rb) == 0 && rb_free_space(&rb) == 16);

    const uint8_t *msg1 = (const uint8_t *)"Hello, World";
    assert(rb_write(&rb, msg1, 12) == 12);
    assert(rb_size(&rb) == 12 && rb_free_space(&rb) == 4);

    /* Partial write when buffer is nearly full. */
    const uint8_t *msg2 = (const uint8_t *)"ABCDEF";
    assert(rb_write(&rb, msg2, 6) == 4);
    assert(rb_size(&rb) == 16 && rb_free_space(&rb) == 0);

    uint8_t out[16];
    assert(rb_peek(&rb, out, 5) == 5);
    assert(memcmp(out, "Hello", 5) == 0);
    assert(rb_size(&rb) == 16); /* Peek must not consume. */

    assert(rb_read(&rb, out, 10) == 10);
    assert(memcmp(out, "Hello, Wor", 10) == 0);
    assert(rb_size(&rb) == 6);

    /* Wrap-around write across boundary. */
    const uint8_t *msg3 = (const uint8_t *)"0123456789";
    assert(rb_write(&rb, msg3, 10) == 10);
    assert(rb_read(&rb, out, 16) == 16);
    assert(memcmp(out, "ldABCD0123456789", 16) == 0);
    assert(rb_size(&rb) == 0);

    rb_free(&rb);
    printf("ring_buffer_bytes: all tests passed\n");
    return 0;
}
