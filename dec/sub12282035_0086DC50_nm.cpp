// flags: vc70
#include <string.h>
// Timbre parser: reads the records of one timbre into two default-filled value tables, then packs them.
struct Envelope { int time; int level; };
extern Envelope DAT_00b10c70[];      // default envelope
extern char DAT_00b50958;            // output channels
extern short DAT_00b50b10[][4];      // azimuth offsets, by channel count

struct sArtRec
{
	const char *cursor;   // +0x00
	int id;               // +0x04
	int value;            // +0x08
	int data;             // +0x0C  address of the record's data
	int size;             // +0x10  its length in bytes
};
int __cdecl NextArtRecord(sArtRec *rec);   // 0x00870F90

struct Timbre
{
	short randomRange;          // 0x00
	char b02;                   // 0x02
	char channels;              // 0x03
	short tune;                 // 0x04  cents
	short tuneRange;            // 0x06
	char lowVelocity;           // 0x08
	char highVelocity;          // 0x09
	char lowKey;                // 0x0a
	char highKey;               // 0x0b
	char priority;              // 0x0c
	char rootKey;               // 0x0d
	char b0e, b0f;              // 0x0e
	char bendRange;             // 0x10  semitones
	char pan;                   // 0x11
	char panRange;              // 0x12
	unsigned char codec;                 // 0x13
	char volume;                // 0x14
	char volumeRange;           // 0x15
	char b16;                   // 0x16
	char layerCount;            // 0x17
	short flags;                // 0x18
	char level;                 // 0x1a
	unsigned char b1b; char b1c; // 0x1b
	unsigned char lfoLength;             // 0x1d
	char lfoRandom;             // 0x1e
	char b1f;                   // 0x1f
	int i20, i24;               // 0x20
	int envelope;               // 0x28  address of an Envelope array
	int i2c, i30;               // 0x2c
	int layerData[4];         // 0x34
	int layerSize[4];          // 0x44
	short w54;                  // 0x54
	short rate;                 // 0x56
	int sampleCount;                 // 0x58
	int loopStart;                 // 0x5c
	int loopEnd;                   // 0x60
	int i64, i68, i6c, i70, i74, i78;   // 0x64
	int modData[4];           // 0x7c
	short modSize[4];          // 0x8c
	short chanAzimuth[4];       // 0x94
	const char *tagData;         // 0x9c
};

#pragma code_seg(".text$0086DC50")
int __cdecl ParseArticulation(const char **data, Timbre *out)
{
	int result;
	sArtRec rec;
	int azimuth[4] = {0};
	int val[0x26];
	int val2[0x28];
	int recordData[0x26];
	int recordData2[0x28];
	int i;

	rec.cursor = *data;
	out->tagData = rec.cursor;
	memset(recordData, 0, sizeof(recordData));
	memset(recordData2, 0, sizeof(recordData2));
	for (i = 0; i < 4; i++)
	{
		out->modData[i] = 0;
		out->modSize[i] = 0;
	}
	val[1] = 0;
	val[2] = 0x7f;
	val[3] = 0;
	val[4] = 0x7f;
	val[6] = 0;
	val[7] = 0x3c;
	val[8] = -1;
	val[9] = 1;
	val[10] = 0;
	val[12] = 0x40;
	val[13] = 0;
	val[14] = 0x7f;
	val[15] = 0;
	val[16] = 0;
	val[17] = 0;
	val[18] = 0;
	val[19] = 0;
	out->layerCount = 0;
	val[23] = 0;
	val[25] = (int)DAT_00b10c70;
	val[26] = -1;
	val[28] = 0x7f;
	val[29] = 0;
	val[30] = 0;
	val[31] = 0;
	val[32] = 0;
	val[33] = 0;
	val[34] = 0;
	val[35] = 0;
	val[36] = 0;
	val[37] = 1;
	val2[0] = 0;
	val2[2] = 1;
	val2[4] = 0x5622;
	val2[5] = 0;
	val2[6] = -1;
	val2[7] = -1;
	val2[8] = 0;
	val2[0x1c] = 0;
	val2[9] = 0;
	val2[0x1d] = 0;
	val2[0x14] = 0;
	val2[0x1e] = 0;
	val2[0x15] = 0;
	val2[0x1f] = 0;
	val2[0x20] = 10;
	val2[0xc] = 0;
	val2[0x21] = 0;
	result = 0;
	while (NextArtRecord(&rec))
	{
		int id = rec.id;
		if (id < 0x26)
		{
			val[id] = rec.value;
			recordData[id] = rec.data;
			if (id == 0x14)
			{
				out->layerData[out->layerCount] = rec.data;
				out->layerSize[out->layerCount] = rec.size;
				out->layerCount++;
			}
		}
		else if (id >= 0x80 && id < 0xa8)
		{
			val2[id - 0x80] = rec.value;
			recordData2[id - 0x80] = rec.data;
			if (id == 0x98)
			{
				out->modData[0] = rec.data;
				out->modSize[0] = (short)rec.size;
			}
			else if (id == 0x99)
			{
				out->modData[1] = rec.data;
				out->modSize[1] = (short)rec.size;
			}
			else if (id == 0x9a)
			{
				out->modData[2] = rec.data;
				out->modSize[2] = (short)rec.size;
			}
			else if (id == 0x9b)
			{
				out->modData[3] = rec.data;
				out->modSize[3] = (short)rec.size;
			}
		}
		else if (id == 0xfe)
		{
			result = 1;
			break;
		}
	}
	out->lowVelocity = (char)val[1];
	out->highVelocity = (char)val[2];
	out->lowKey = (char)val[3];
	out->highKey = (char)val[4];
	out->priority = (char)val[6];
	out->rootKey = (char)val[7];
	out->b0e = (char)val[8];
	out->b0f = (char)val[9];
	out->bendRange = (char)val[10];
	out->pan = (char)val[12];
	out->panRange = (char)val[13];
	out->volume = (char)val[14];
	out->volumeRange = (char)val[15];
	out->tune = (short)val[16];
	out->tuneRange = (short)val[17];
	out->i20 = recordData[18] + val[18];
	out->b16 = (char)val[19];
	out->i24 = recordData[23] + val[23];
	out->envelope = recordData[25] + val[25];
	out->i78 = val[26];
	out->level = (char)val[28];
	out->i2c = recordData[29] + val[29];
	out->b1b = (char)val[30];
	out->b1c = (char)val[31];
	out->i30 = recordData[32] + val[32];
	out->lfoLength = (char)val[33];
	out->w54 = (short)val[34];
	out->lfoRandom = (char)val[35];
	out->randomRange = (short)val[36];
	out->b1f = (char)val[37];
	out->b02 = (char)val2[0];
	out->channels = (char)val2[2];
	out->codec = (char)val2[0x20];
	out->rate = (short)val2[4];
	out->sampleCount = val2[5];
	out->loopStart = val2[6];
	out->loopEnd = val2[7];
	out->flags = (short)val2[0xc];
	out->i64 = recordData2[10];
	out->i68 = val2[8];
	azimuth[0] = val2[0x1c];
	out->i6c = val2[9];
	azimuth[1] = val2[0x1d];
	out->i70 = val2[0x14];
	azimuth[2] = val2[0x1e];
	out->i74 = val2[0x15];
	azimuth[3] = val2[0x1f];
	char channels = out->channels;
	for (i = 0; i < channels; i++)
	{
		if (DAT_00b50958 == 2 && channels == 2)
			azimuth[i] = 0;
		out->chanAzimuth[i] = DAT_00b50b10[channels][i] + (short)azimuth[i];
		channels = out->channels;
	}
	int mode = val2[0x21];
	if (mode != 0 && out->flags == 0)
	{
		out->flags = 0;
		if (mode & 1)
			out->flags = 1;
		if (0 != (mode & 2))
			out->flags |= 2;
		if (0 != (0x80 & mode))
			out->flags |= 0x20;
		if (0x40 & mode)
			out->flags |= 0x40;
	}
	*data = rec.cursor;
	return result;
}
#pragma code_seg()
// submitted: alfrothull; model claude-opus-5-6
// improves: 0086DC50
