//@@block 0080F340
extern unsigned DAT_00b4f608_0080F340[];   // indexed by p[0]
extern unsigned DAT_00b4f808_0080F340[];   // p[1]
extern unsigned DAT_00b4fa08_0080F340[];   // p[2], p[3]
extern unsigned DAT_00b4ece8_0080F340[];
extern unsigned DAT_00b4f120_0080F340[];
extern unsigned DAT_00b4e740_0080F340[];
// Two table-summed halves of one output dword, kept as struct fields so the
// pack masks each field in place (cl keeps "and lo,0xffff" instead of an xor merge).
struct Halves_0080F340_0080F340 { unsigned hi, lo; };
#pragma code_seg(".text$0080F340")
void __cdecl FUN_0080f340_0080F340(char *p, int *out, int n)
{
    n >>= 1;
    do {
        {
        Halves_0080F340_0080F340 q; unsigned s = DAT_00b4f808_0080F340[p[1]] + DAT_00b4f608_0080F340[p[0]];
        unsigned c = DAT_00b4fa08_0080F340[p[3]] + s;
        q.lo = DAT_00b4ece8_0080F340[((c >> 11) & 0x1ff) + 6] + DAT_00b4f120_0080F340[(c >> 23) + 6] + DAT_00b4e740_0080F340[(c & 0x1ff) + 6];
        c = DAT_00b4fa08_0080F340[p[2]] + s;
        q.hi = DAT_00b4ece8_0080F340[((c >> 11) & 0x1ff) + 2] + DAT_00b4f120_0080F340[(c >> 23) + 2] + DAT_00b4e740_0080F340[(c & 0x1ff) + 2];
        q.lo &= 0xffff;
        q.hi &= 0xffff0000;
        q.hi += q.lo;
        *out = (int)q.hi;
        p += 4;
        out++;
        }
        {
        Halves_0080F340_0080F340 q; unsigned s = DAT_00b4f808_0080F340[p[1]] + DAT_00b4f608_0080F340[p[0]];
        unsigned c = DAT_00b4fa08_0080F340[p[3]] + s;
        q.lo = DAT_00b4ece8_0080F340[((c >> 11) & 0x1ff) + 7] + DAT_00b4f120_0080F340[(c >> 23) + 7] + DAT_00b4e740_0080F340[(c & 0x1ff) + 7];
        c = DAT_00b4fa08_0080F340[p[2]] + s;
        q.hi = DAT_00b4ece8_0080F340[((c >> 11) & 0x1ff) + 3] + DAT_00b4f120_0080F340[(c >> 23) + 3] + DAT_00b4e740_0080F340[(c & 0x1ff) + 3];
        q.lo &= 0xffff;
        q.hi &= 0xffff0000;
        q.hi += q.lo;
        *out = (int)q.hi;
        out++;
        p += 4;
        }
    } while (--n);
}
#pragma code_seg()


// submitted: ploppable-llama; model claude-opus-5-5
