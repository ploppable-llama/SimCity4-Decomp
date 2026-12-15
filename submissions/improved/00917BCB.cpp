// flags: o1
// Path splitting (0x917BCB): _splitpath-like drive/dir/name/ext.
#include <string.h>
#include "gzcom.h"

bool RZIsPathSeparator(char c);   // 0x005F8FE0

#pragma code_seg(".text$00917BCB")
void RZSplitFileName(const char *path, char *drive, char *dir, char *name, char *ext)
{
	const char *dot = 0;
	if (strlen(path) >= 1 && path[1] == ':')
	{
		if (drive)
		{
			strncpy(drive, path, 2);
			drive[2] = 0;
		}
		path += 2;
	}
	else if (drive)
		drive[0] = 0;
	const char *lastSep = 0;
	const char *q = path;
	uint32_t maxLen = 0xFF;
	for (; *q; q++)
	{
		char c = *q;
		if (RZIsPathSeparator(c))
			lastSep = q + 1;
		else if (c == '.')
			dot = q;
	}
	if (lastSep)
	{
		if (dir)
		{
			uint32_t d = lastSep - path;
			uint32_t n = d < maxLen ? d : maxLen;
			strncpy(dir, path, n);
			dir[n] = 0;
		}
		path = lastSep;
	}
	else if (dir)
		dir[0] = 0;
	if (dot && dot >= path)
	{
		if (name)
		{
			uint32_t d = dot - path;
			uint32_t n = d < maxLen ? d : maxLen;
			strncpy(name, path, n);
			name[n] = 0;
		}
		if (ext)
		{
			uint32_t d = q - dot;
			uint32_t n = d < maxLen ? d : maxLen;
			strncpy(ext, dot, n);
			ext[n] = 0;
		}
	}
	else
	{
		if (name)
		{
			uint32_t d = q - path;
			uint32_t n = d < maxLen ? d : maxLen;
			strncpy(name, path, n);
			name[n] = 0;
		}
		if (ext)
			ext[0] = 0;
	}
}
#pragma code_seg()
// submitted: noratheexplora
// improves: 00917BCB
