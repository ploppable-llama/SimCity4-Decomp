// flags: vc6 /O2 /MT /Zl
// NM 00871090 mssSkipBits: Miles bit-reader, drop n bits and refill a byte
// NM 00871240 mssGetBits: Miles bit-reader, mask n bits via table 0xB112B0 and refill
// NM 008723A0 mssReadBE: big-endian n-byte read with sign extension (n=1..3)
// NM 00873520 mssFindDriver: scan table 0xB52D9C for a handle
struct BitRd { unsigned char *p; unsigned bits; int count; };
extern unsigned g_mask[];
#pragma code_seg(".text$008723A0")
int __cdecl mssReadBE(const unsigned char *p, int n)
{
    int v = 0;
    {
        n = n;
        while (n)
        {
            v = (v << 8) + *p++;
            --n;
        }
    }
    if (n == 1)
    {
        if (v > 0x7f)
        {
            v -= 0x100;
        }
        return v;
    }
    if (n == 2)
    {
        if (v > 0x7fff)
        {
            v -= 0x10000;
        }
    }
    else
    {
        if (n == 3)
        {
            if (v > 0x7fffff)
            {
                v -= 0x1000000;
            }
        }
    }
    return v;
}


extern unsigned char g_cnt;
extern int *g_tab[];
extern int __cdecl F86c810(int);
#pragma code_seg()
