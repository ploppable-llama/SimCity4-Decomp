// flags: cl /O2
typedef struct MSSREAD MSSREAD;
typedef struct MSSVOICE {                  // 0x50 bytes
	char pad0[0x32];
	int (*fn34)(char a, unsigned char b);
	int arg38;
	MSSREAD *rd3c;
	char pad40[0x50 - 0x40];
} MSSVOICE;
extern MSSVOICE *gMssVoices;               // 0xB52A78
extern void MssSetRate(MSSREAD *s, int v);

#pragma code_seg(".text$00870500")
unsigned MssVoiceSetRate(int idx, int v)
{
    {
        MSSVOICE *c_60;
        {
            MSSREAD *c_118;
            {
                {
                    c_118 = c_60[idx].rd3c;
                    idx = (int)(c_118);
                }
            }
            {
                MSSVOICE * c_215 = *(MSSVOICE * volatile*)&gMssVoices;
                c_60 = c_215;
            }
        }
    }
    if (idx != 0)
    {
        MssSetRate(idx, v);
    }
}
#pragma code_seg()
