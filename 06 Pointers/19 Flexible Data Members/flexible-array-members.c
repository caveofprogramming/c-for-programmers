#include <stdlib.h>
#include <string.h>
#include <stdio.h>

// C99

struct Buffer 
{
    size_t len;
    char data[];
};

struct Buffer *create_buffer(const char *str) 
{
    size_t len = strlen(str);

    // Allocate space for the struct + the characters
    struct Buffer *buf = malloc(sizeof(*buf) + len + 1);

    if (!buf) return NULL;

    buf->len = len;

    memcpy(buf->data, str, len + 1);   // include null terminator
    return buf;
}

int main()
{
    struct Buffer *buf = create_buffer("hello");

    if (!buf) return 1;

    printf("%s\n", buf->data);

    free(buf);
}