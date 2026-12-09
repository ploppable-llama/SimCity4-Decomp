// flags: o1
// Framework path helper: combines a directory and a (relative) path and
// removes "." and ".." components. Name inferred.
#include <stdlib.h>
#include <string.h>
#include <stddef.h>
#include "gzcom.h"

bool RZIsPathSeparator(char c);   // 0x005F8FE0

// (dest may be NULL: the result is then allocated with malloc; size is the
// size of dest; returns NULL if the path does not fit)
#pragma code_seg(".text$00917E7C")
char *RZCombinePath(char *dest, const char *path, int size, const char *base)
{
    char buffer[0x209];
    bool trailingSeparator;
    int length = 0;
    char *out;
    const char *in;
    if (!path)
    {
        goto fail;
    }
    trailingSeparator = false;
    out = buffer;
    if (*base)
    {
        const char * c_274 = base;
        ptrdiff_t offset = c_274 - out;
        do
        {
            *out = out[offset];
            out++;
            length++;
            if (length >= 0x209)
            {
                goto fail;
            }
        }
        while (out[offset]);
        if (out > buffer && !RZIsPathSeparator(out[-1]))
        {
            *out++ = 0x5c;
        }
    }
    length = out - buffer + strlen(path);
    if (length < 0x209)
    {
        strcpy(out, path);
        if (length > 0 && RZIsPathSeparator(buffer[length - 1]))
        {
            trailingSeparator = true;
        }
        out = buffer;
        in = buffer;
        for (;;)
        {
            int c = *in++;
            if (c && !RZIsPathSeparator(c))
            {
                *out++ = c;
                continue;
            }
            bool ok = true;
            if (out - 2 < buffer)
            {
                ok = false;
            }
            else
            {
                if (out[-1] == '.' && RZIsPathSeparator(out[-2]))
                {
                    out -= 2;
                    goto emit;
                }
            }
            if (out - 3 < buffer)
            {
                ok = false;
            }
            if (ok && out[-1] == '.')
            {
                if (out[-2] == '.' && RZIsPathSeparator(out[-3]))
                {
                    out -= 3;
                    if (out[-1] == ':')
                    {
                        goto fail;
                    }
                    do
                    {
                        if (out <= buffer)
                        {
                            break;
                        }
                        out--;
                    }
                    while (!RZIsPathSeparator(*out));
                    if (out == buffer)
                    {
                        out--;
                        if (!RZIsPathSeparator(*out))
                        {
                            goto fail;
                        }
                    }
                }
            }
            emit:
            if (!c)
            {
                break;
            }
            *out++ = c;
        }
        if (RZIsPathSeparator(out[-1]))
        {
            out--;
        }
        if (out[-1] == ':')
        {
            *out++ = 0x5c;
        }
        *out = 0;
        length = strlen(buffer);
        if (trailingSeparator)
        {
            buffer[length++] = 0x5c;
            buffer[length] = 0;
        }
        length++;
        if (dest)
        {
            if (length > size)
            {
                goto fail;
            }
        }
        else
        {
            dest = (char *)malloc(length);
        }
        strcpy(dest, buffer);
        return dest;
        fail:
        return NULL;
    }
    else
    {
        goto fail;
    }
}
#pragma code_seg()
// submitted: noratheexplora; model claude-opus-5-5
// fixes-bug: dropped length = out - buffer + strlen(path)
// improves: 00917E7C
