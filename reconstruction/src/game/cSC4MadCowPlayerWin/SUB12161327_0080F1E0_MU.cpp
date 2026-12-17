//@@block 0080F1E0
extern unsigned DAT_00b4f608_0080F1E0[];   // indexed by p[0]
extern unsigned DAT_00b4f808_0080F1E0[];   // p[1]
extern unsigned DAT_00b4fa08_0080F1E0[];   // p[2], p[3]
extern unsigned DAT_00b4ece8_0080F1E0[];
extern unsigned DAT_00b4f120_0080F1E0[];
extern unsigned DAT_00b4e740_0080F1E0[];
// Two table-summed halves of one output dword, kept as struct fields so the
// pack masks each field in place (cl keeps "and lo,0xffff" instead of an xor merge).
struct Halves_0080F1E0_0080F1E0 { unsigned hi, lo; };
#pragma code_seg(".text$0080F1E0")
void __cdecl FUN_0080f1e0_0080F1E0(signed char *p, unsigned *out, int n)
{
    n >>= 1;
    do {
        {
        Halves_0080F1E0_0080F1E0 q; unsigned s = DAT_00b4f808_0080F1E0[p[1]] + DAT_00b4f608_0080F1E0[p[0]];
        unsigned c = DAT_00b4fa08_0080F1E0[p[3]] + s;
        q.lo = DAT_00b4ece8_0080F1E0[((c >> 11) & 0x1ff) + 0] + DAT_00b4f120_0080F1E0[(c >> 23) + 0] + DAT_00b4e740_0080F1E0[(c & 0x1ff) + 0];
        c = DAT_00b4fa08_0080F1E0[p[2]] + s;
        q.hi = DAT_00b4ece8_0080F1E0[((c >> 11) & 0x1ff) + 4] + DAT_00b4f120_0080F1E0[(c >> 23) + 4] + DAT_00b4e740_0080F1E0[(c & 0x1ff) + 4];
        q.lo &= 0xffff;
        q.hi &= 0xffff0000;
        q.hi += q.lo;
        *out = q.hi;
        p += 4;
        out++;
        }
        {
        Halves_0080F1E0_0080F1E0 q; unsigned s = DAT_00b4f808_0080F1E0[p[1]] + DAT_00b4f608_0080F1E0[p[0]];
        unsigned c = DAT_00b4fa08_0080F1E0[p[3]] + s;
        q.lo = DAT_00b4ece8_0080F1E0[((c >> 11) & 0x1ff) + 1] + DAT_00b4f120_0080F1E0[(c >> 23) + 1] + DAT_00b4e740_0080F1E0[(c & 0x1ff) + 1];
        c = DAT_00b4fa08_0080F1E0[p[2]] + s;
        q.hi = DAT_00b4ece8_0080F1E0[((c >> 11) & 0x1ff) + 5] + DAT_00b4f120_0080F1E0[(c >> 23) + 5] + DAT_00b4e740_0080F1E0[(c & 0x1ff) + 5];
        q.lo &= 0xffff;
        q.hi &= 0xffff0000;
        q.hi += q.lo;
        *out = q.hi;
        out++;
        p += 4;
        }
    } while (--n);
}
#pragma code_seg()


// submitted: ploppable-llama; model claude-opus-5-5
