// flags: o1
// Written using EA's refcompress() from refencode.cpp in
// https://github.com/electronicarts/CnC_Generals_Zero_Hour
// (Generals/Code/Libraries/Source/Compression/EAC/refencode.cpp).
// This file is licensed GPL-3.0. Original copyright notice of that file:
//
/*
**	Command & Conquer Generals(tm)
**	Copyright 2025 Electronic Arts Inc.
**
**	This program is free software: you can redistribute it and/or modify
**	it under the terms of the GNU General Public License as published by
**	the Free Software Foundation, either version 3 of the License, or
**	(at your option) any later version.
**
**	This program is distributed in the hope that it will be useful,
**	but WITHOUT ANY WARRANTY; without even the implied warranty of
**	MERCHANTABILITY or FITNESS FOR A PARTICULAR PURPOSE.  See the
**	GNU General Public License for more details.
**
**	You should have received a copy of the GNU General Public License
**	along with this program.  If not, see <http://www.gnu.org/licenses/>.
*/

// Copyright (C) Electronic Arts Canada Inc. 1995-2002.  All rights reserved.

// RefPack (QFS) compressor core: a hash table of 3-byte prefixes plus a
// 128K-entry back-link chain; emits the 2/3/4-byte copy forms and literal runs.
#include <stdlib.h>
#include <string.h>

#define HASH(cptr) ((((unsigned int)(cptr)[0] << 8) | (unsigned int)(cptr)[2]) ^ ((unsigned int)(cptr)[1] << 4))

__forceinline unsigned int MatchLen(const unsigned char *s, const unsigned char *d, unsigned int maxmatch)
{
	unsigned int current;
	for (current = 0; current < maxmatch && *s++ == *d++; ++current)
		;
	return current;
}

#pragma code_seg(".text$009330A5")
long RefPackCompressCore(const unsigned char *from, int len, unsigned char *dest, int quick)
{
	unsigned int tlen;
	unsigned int tcost;
	const unsigned char *tptr;
	unsigned int blen;
	unsigned int bcost;
	unsigned int boffset;
	unsigned int toffset;
	unsigned int mlen;
	unsigned int run = 0;
	const unsigned char *cptr = from;
	const unsigned char *rptr = from;
	unsigned char *to = dest;
	unsigned int hash;
	int hoffset;
	int minhoffset;
	int i;
	int *link;
	int *hashtbl;
	int *hashptr;

	hashtbl = (int *)malloc(0x10000 * sizeof(int));
	if (!hashtbl)
		return 0;
	link = (int *)malloc(0x20000 * sizeof(int));
	if (!link)
		return 0;

	int *p = hashtbl;
	for (i = 0; i < 0x1000; i++) {
		p[0] = p[1] = p[2] = p[3] = p[4] = p[5] = p[6] = p[7] =
		p[8] = p[9] = p[10] = p[11] = p[12] = p[13] = p[14] = p[15] = -1;
		p += 16;
	}

	while (len > 0) {
		boffset = 0;
		blen = bcost = 2;
		mlen = len < 1028 ? len : 1028;
		hash = ((unsigned int)cptr[1] << 4) ^ (((unsigned int)cptr[0] << 8) | (unsigned int)cptr[2]);
		hashptr = &hashtbl[hash];
		hoffset = *hashptr;
		minhoffset = (cptr - from) - 131071 > 0 ? (cptr - from) - 131071 : 0;
		while (hoffset >= minhoffset) {
			tptr = from + hoffset;
			if (cptr[blen] == tptr[blen]) {
				tlen = MatchLen(cptr, tptr, mlen);
				if (tlen > blen) {
					toffset = (cptr - 1) - tptr;
					if (toffset < 1024 && tlen <= 10)
						tcost = 2;
					else if (toffset < 16384 && tlen <= 67)
						tcost = 3;
					else
						tcost = 4;
					if (tlen - tcost + 4 > blen - bcost + 4) {
						blen = tlen;
						bcost = tcost;
						boffset = toffset;
						if (blen >= 1028)
							break;
					}
				}
			}
			hoffset = link[hoffset & 131071];
		}

		if (bcost >= blen) {
			hoffset = cptr - from;
			link[hoffset & 131071] = *hashptr;
			*hashptr = hoffset;
			++run;
			++cptr;
			--len;
		} else {
			while (run > 3) {
				tlen = run & ~3;
				if (tlen > 112)
					tlen = 112;
				run -= tlen;
				*to++ = (unsigned char)(0xe0 + (tlen >> 2) - 1);
				memcpy(to, rptr, tlen);
				rptr += tlen;
				to += tlen;
			}
			if (bcost == 2) {
				*to++ = (unsigned char)(((boffset >> 3) & 0xe0) + ((blen - 3) << 2) + run);
				*to++ = (unsigned char)boffset;
			} else if (bcost == 3) {
				*to++ = (unsigned char)(0x80 + (blen - 4));
				*to++ = (unsigned char)((run << 6) + (boffset >> 8));
				*to++ = (unsigned char)boffset;
			} else {
				*to++ = (unsigned char)(0xc0 + ((boffset >> 16) << 4) + (((blen - 5) >> 8) << 2) + run);
				*to++ = (unsigned char)(boffset >> 8);
				*to++ = (unsigned char)boffset;
				*to++ = (unsigned char)(blen - 5);
			}
			if (run) {
				memcpy(to, rptr, run);
				to += run;
				run = 0;
			}
			if (quick) {
				hoffset = cptr - from;
				link[hoffset & 131071] = *hashptr;
				*hashptr = hoffset;
				cptr += blen;
			} else {
				for (i = 0; i < (int)blen; ++i) {
					hash = HASH(cptr);
					hoffset = cptr - from;
					link[hoffset & 131071] = hashtbl[hash];
					hashtbl[hash] = hoffset;
					++cptr;
				}
			}
			rptr = cptr;
			len -= blen;
		}
	}

	while (run > 3) {
		tlen = run & ~3;
		if (tlen > 112)
			tlen = 112;
		run -= tlen;
		*to++ = (unsigned char)(0xe0 + (tlen >> 2) - 1);
		memcpy(to, rptr, tlen);
		rptr += tlen;
		to += tlen;
	}
	*to++ = (unsigned char)(0xfc + run);
	if (run) {
		memcpy(to, rptr, run);
		to += run;
	}
	free(link);
	free(hashtbl);
	return to - dest;
}
// submitted: noratheexplora
// improves: 009330A5
