// flags: o1
// Origin: Type Solutions T2K font scaler (names inferred).
// Font scaler: finds a name in the font's name table (names inferred).
struct tsiMemObject_0089C267;
typedef int (*ReadDataProc)(void *id, unsigned char *dst, unsigned long pos, unsigned long n);
struct InputStream_0089C267 {
	unsigned char *privateBase;     // +0
	ReadDataProc ReadToRamFunc;     // +4
	void *nonRamID;                 // +8
	unsigned char byteBuf;          // +0xC
	unsigned char cache[512];       // +0xD
	unsigned char pad20D[3];
	unsigned long cacheRemaining;   // +0x210
	unsigned long cacheCount;       // +0x214
	unsigned long cachePos;         // +0x218
	unsigned long pos;              // +0x21C
	unsigned long maxPos;           // +0x220
	unsigned long baseAddr;         // +0x224
	unsigned char flag;             // +0x228
	tsiMemObject_0089C267 *mem;              // +0x22C
};
void tsi_Assert_0089C267(tsiMemObject_0089C267 *t, int err);
void *tsi_AllocMem_0089C267(tsiMemObject_0089C267 *t, size_t size);
int PRIVATE_Refill_0089C267(InputStream_0089C267 *in);
short ReadInt16_0089C267(InputStream_0089C267 *in);
long Tell_InputStream_0089C267(InputStream_0089C267 *in);
void Seek_InputStream_0089C267(InputStream_0089C267 *in, long offset);

__forceinline int RUB_0089C267(InputStream_0089C267 *in)
{
	int v;
	if (in->privateBase) {
		if (in->ReadToRamFunc) {
			if (in->pos - in->cachePos + 1 > in->cacheCount) PRIVATE_Refill_0089C267(in);
			v = in->privateBase[in->pos++ - in->cachePos];
		} else
			v = in->privateBase[in->pos++];
	} else {
		if (in->ReadToRamFunc(in->nonRamID, &in->byteBuf, in->pos++, 1) < 0) { tsi_Assert_0089C267(in->mem, 0x2728); v = 0; }
		else v = in->byteBuf;
	}
	return v;
}
InputStream_0089C267 *New_InputStream3a_0089C267(tsiMemObject_0089C267 *mem, InputStream_0089C267 *src, long offset, long size, int zero, int *errCode);   // 0x0089ABAD
void Delete_InputStream_0089C267(InputStream_0089C267 *in, int *errCode);   // 0x0089AE0C
struct DirEntry_0089C267 { tsiMemObject_0089C267 *mem; long tag; long checkSum; long offset; long length; };
struct sfntClass_0089C267 {
	char pad00[0x74];
	unsigned short platformID;      // +0x74
	unsigned short specificID;      // +0x76
	char pad78[0xbc - 0x78];
	InputStream_0089C267 *in;                // +0xBC
	char padc0[8];
	tsiMemObject_0089C267 *mem;              // +0xC8
};
DirEntry_0089C267 *FindTable_0089C267(sfntClass_0089C267 *t, long tag);   // 0x0089C233

__forceinline unsigned char RUB8_0089C267(InputStream_0089C267 *in)
{
	unsigned char v;
	if (in->privateBase) {
		if (in->ReadToRamFunc) {
			if (in->pos - in->cachePos + 1 > in->cacheCount) PRIVATE_Refill_0089C267(in);
			v = in->privateBase[in->pos++ - in->cachePos];
		} else
			v = in->privateBase[in->pos++];
	} else {
		if (in->ReadToRamFunc(in->nonRamID, &in->byteBuf, in->pos++, 1) < 0) { tsi_Assert_0089C267(in->mem, 0x2728); v = 0; }
		else v = in->byteBuf;
	}
	return v;
}
// Reads the string of the 'name' table that fits the font's platform and the given language and name IDs.
// The new zero-terminated buffer goes to *outWide (big-endian words converted) or *outAscii.
#pragma code_seg(".text$0089C267")
void sfnt_GetNameString_0089C267(sfntClass_0089C267 *t, long langID, long nameID, void **outAscii, void **outWide)
{
	unsigned short platformID = t->platformID;
	InputStream_0089C267 *source = t->in;
	unsigned short specificID = t->specificID;
	*outAscii = 0;
	*outWide = 0;
	DirEntry_0089C267 *entry = FindTable_0089C267(t, 0x6E616D65);   // 'name'
	if (entry)
	{
		int isWide = 0;
		InputStream_0089C267 *in = New_InputStream3a_0089C267(t->mem, source, entry->offset, entry->length, 0, 0);
		ReadInt16_0089C267(in);
		long count = (unsigned short)ReadInt16_0089C267(in);
		unsigned short stringPos = ReadInt16_0089C267(in);
		for (long i = 0; i < count; i++)
		{
			long recordPos = Tell_InputStream_0089C267(in);
			unsigned short platform = (unsigned short)ReadInt16_0089C267(in);
			unsigned short specific = (unsigned short)ReadInt16_0089C267(in);
			short language = ReadInt16_0089C267(in);
			short name = ReadInt16_0089C267(in);
			if (platform == platformID && specific == specificID && language == (short)langID && name == (short)nameID)
			{
				unsigned short length = ReadInt16_0089C267(in);
				unsigned short offset = ReadInt16_0089C267(in);
				long j;
				Seek_InputStream_0089C267(in, stringPos + offset);
				unsigned char *buf = (unsigned char *)tsi_AllocMem_0089C267(t->mem, length + 2);
				if ((length & 1) == 0)
				{
					// A zero among the first ten bytes means 16-bit characters.
					long probe = length;
					if (probe > 10)
						probe = 10;
					while (probe > 0)
					{
						probe--;
						unsigned char b = RUB8_0089C267(in);
						if (b == 0)
						{
							isWide = 1;
							break;
						}
					}
					Seek_InputStream_0089C267(in, stringPos + offset);
					if (isWide)
					{
						short *wide = (short *)buf;
						long k;
						*outWide = buf;
						for (j = 0, k = 0; j < length; j += 2, k++)
							wide[k] = ReadInt16_0089C267(in);
						goto terminate;
					}
				}
				*outAscii = buf;
				for (j = 0; j < length; j++)
					buf[j] = (unsigned char)RUB_0089C267(in);
			terminate:
				buf[j] = 0;
				buf[j + 1] = 0;
				break;
			}
			Seek_InputStream_0089C267(in, recordPos + 12);
		}
		Delete_InputStream_0089C267(in, 0);
	}
}
#pragma code_seg()
// submitted: alfrothull; model claude-opus-5-6
