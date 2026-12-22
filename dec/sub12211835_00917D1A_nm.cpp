// flags: o1
// RZSplitPath (0x00917D1A): walks the path backwards and stores each
// component, with a trailing backslash, in parts[0], parts[1], ...
// (*count in: capacity, out: number of parts).
#include <string.h>

bool RZIsPathSeparator(char c);   // 0x005F8FE0

#pragma code_seg(".text$00917D1A")
bool RZSplitPath(const char *path, char (*parts)[260], int *count)
{
	int len = strlen(path);
	if (len > 0)
	{
		int n = 0;
		len--;
		int end = len;
		int i = len;
		if (RZIsPathSeparator(path[i]))
			i--;
		for (; i >= 0; i--)
		{
			if (*count <= n + 1)
				break;
			if (RZIsPathSeparator(path[i]))
			{
				len = end - i;
				strncpy(parts[n], path + i + 1, len);
				end = i;
			}
			else if (i == 0)
			{
				strncpy(parts[n], path, end);
				end = 0;
			}
			else
				continue;
			if (len <= 0 || len >= 0xff)
				goto fail;
			char *tail = parts[n] + len;
			if (RZIsPathSeparator(tail[-1]))
				*tail = 0;
			else
			{
				tail[0] = '\\';
				tail[1] = 0;
			}
			n++;
			len = end;
		}
		if (len > 0 && *count > n)
		{
			if (len >= 0xff)
				goto fail;
			strncpy(parts[n], path, end);
			char *tail = parts[n] + end;
			if (RZIsPathSeparator(tail[-1]))
				*tail = 0;
			else
			{
				tail[0] = '\\';
				tail[1] = 0;
			}
			n++;
		}
		*count = n;
		return true;
	}
fail:
	*count = 0;
	return false;
}
#pragma code_seg()
// submitted: noratheexplora; model Claude Opus 5.5
// improves: 00917D1A
