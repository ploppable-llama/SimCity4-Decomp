//@@block 0067B3B0
typedef unsigned int uint;
extern char VT_00a80810[];
struct Str {
	char* b; char* e; char* c;
	void FUN_00408420(char*, char*, void*);
	void FUN_004081d0(char*, char*, void*);
};
struct RZV { void* vt; };
struct RZS : RZV, Str { int x; };
struct Eq { char c; };
struct Vec {
	RZS* b; RZS* e; RZS* cap;
	void FUN_004863f0(RZS*, RZS*);
	void FUN_0044eda0(RZS*, RZS*, void*, int, int);
};
struct Err { char pad[0x20]; };
char* FUN_004426c0(char*, char*, char*, char*, Vec*);
char* FUN_005c6060(char*, char*, char*, char*, void*);
char* FUN_0044a4b0(char*, char*, Eq, void*);
void* FUN_0090cf54(uint);
void FUN_0090cf63(void*);
void FUN_009dd0a0(const char*);
void FUN_0067a180(Err*, int, const char*);
__declspec(noreturn) void __stdcall FUN_009ef84f(void*, void*);
extern char DAT_00b024f4[];
extern Str DAT_00b479d8;
extern Str DAT_00b479e4;
extern Str DAT_00b479f0;
extern Str DAT_00b479fc;
extern Str DAT_00b47a08;
extern Str DAT_00b47a3c;
extern Str DAT_00b47a50;
__forceinline const uint& MinR(const uint& a, const uint& b) { return b < a ? b : a; }
__forceinline uint FindIn(Str& set, char c, void* d)
{
	char* e = set.e;
	char* b = set.b;
	if (e != b) {
		Eq q; q.c = c;
		char* r = FUN_0044a4b0(b, e, q, d);
		if (r != e) return r - b;
	}
	return (uint)-1;
}
__forceinline uint FindCh(Str& s, const Eq& q, uint from, void* d)
{
	char* e = s.e;
	char* b = s.b;
	if (from < (uint)(e - b)) {
		char* r = FUN_0044a4b0(b + from, e, q, d);
		if (r != e) return r - b;
	}
	return (uint)-1;
}
#pragma code_seg(".text$0067B3B0")
int FUN_0067b3b0(Vec* out, RZS* in)
{
    char *j;
    uint cl;
    Str& s = *(Str*)((char*)in + 4);
    uint pos = 0;
    uint end;
    {
        char* e = s.e;
        char* b = s.b;
        uint n = DAT_00b479d8.e - DAT_00b479d8.b;
        char* r;
        if (n <= (uint)(e - b) && (r = FUN_004426c0(b, e, DAT_00b479d8.b, DAT_00b479d8.b + n, out)) != e)
        {
            end = r - b;
        }
        else
        {
            end = (uint)-1;
        }
    }
    out->FUN_004863f0(out->b, out->e);
    if (end > 0)
    {
        do
        {
            {
                char* e = s.e;
                char* b = s.b;
                char* r;
                char* c_144 = e;
                if (pos > (uint)(c_144 - b) || (r = FUN_005c6060(b + pos, c_144, DAT_00b479e4.b, DAT_00b479e4.e, &out)) == c_144)
                {
                    pos = (uint)-1;
                }
                else
                {
                    pos = r - b;
                }
            }
            uint start = pos;
            if (start >= end)
            {
                break;
            }
            {
                char* p = (char*)FUN_0090cf54(1);
                *p = 0;
                RZS tmp;
                RZS* oe = out->e;
                tmp.b = p;
                tmp.c = p + 1;
                tmp.e = p;
                tmp.x = 0;
                if (oe != out->cap)
                {
                    if (oe)
                    {
                        Str* ns = (Str*)((char*)oe + 4);
                        ns->b = 0;
                        ns->e = 0;
                        ns->c = 0;
                        ns->FUN_00408420(p, p, &out);
                        oe->x = 0;
                        oe->vt = VT_00a80810;
                    }
                    out->e++;
                }
                else
                {
                    out->FUN_0044eda0(oe, &tmp, &out, 1, 1);
                    p = tmp.b;
                }
                tmp.vt = VT_00a80810;
                tmp.vt = VT_00a80810;
                if (p)
                {
                    FUN_0090cf63(p);
                }
            }
            uint q = FindIn(DAT_00b479fc, s.b[pos], &out);
            if (q < end)
            {
                Eq co, cc;
                uint closePos = pos;
                co.c = s.b[closePos];
                cc.c = DAT_00b47a08.b[q];
                start = closePos;
                do
                {
                    closePos = FindCh(s, cc, closePos + 1, &out);
                    start = FindCh(s, co, start + 1, &out);
                    if (closePos >= end)
                    {
                        Err err;
                        FUN_0067a180(&err, 6, "Missing end bracket");
                        FUN_009ef84f(&err, DAT_00b024f4);
                    }
                }
                while (start < closePos);
                {
                    uint f = pos;
                    RZS* be = out->e;
                    uint n = closePos - f - 1;
                    f++;
                    char* b = s.b;
                    pos = n;
                    if (f > (uint)(s.e - s.b))
                    {
                        FUN_009dd0a0("basic_string");
                    }
                    uint rem = s.e - f - b;
                    uint m = MinR(pos, rem);
                    ((Str*)((char*)be - 0x10))->FUN_004081d0(b + f, b + f + m, &out);
                }
                pos = closePos + 1;
                continue;
            }
            else
            {
                while (1)
                {
                    uint we;
                    {
                        char* e = in->e;
                        char* b = in->b;
                        char* set = DAT_00b47a3c.b;
                        if (start < (uint)(e - b))
                        {
                            char* it = b + start;
                            if (it != e)
                            {
                                char* se = set + (DAT_00b47a3c.e - set);
                                do
                                {
                                    j = set;
                                    if (set != se)
                                    {
                                        char c = *it;
                                        do
                                        {
                                            if (c == *j)
                                            {
                                                goto found;
                                            }
                                            j++;
                                        }
                                        while (j != se);
                                    }
                                    it++;
                                }
                                while (it != e);
                            }
                            it = e;
                            found:
                            char* c_13 = it;
                            if (c_13 != e)
                            {
                                we = c_13 - b;
                                goto gotw;
                            }
                        }
                        we = (uint)-1;
                        gotw:
                        ;
                    }
                    {
                        Str* ps = in;
                        RZS* be = out->e;
                        uint n = we - start;
                        pos = we;
                        uint nn = n;
                        if (start > (uint)(ps->e - ps->b))
                        {
                            FUN_009dd0a0("basic_string");
                        }
                        char* b = ps->b;
                        uint rem = ps->e - b - start;
                        uint m = MinR(nn, rem);
                        ((Str*)((char*)be - 0x10))->FUN_004081d0(b + start, b + start + m, &out);
                    }
                    if (we >= end)
                    {
                        goto ret;
                    }
                    if (!(FindIn(DAT_00b47a50, s.b[we], &out) >= end))
                    {
                        break;
                    }
                    if (FindIn(DAT_00b479f0, s.b[we], &out) < end)
                    {
                        uint f = we + 1;
                        char* e = in->e;
                        char* b = in->b;
                        char* r;
                        if (f < (uint)(e - b))
                        {
                            Eq q2;
                            q2.c = in->b[we];
                            r = FUN_0044a4b0(b + f, e, q2, &out);
                            if (r != e)
                            {
                                cl = r - b;
                            }
                            else
                            {
                                cl = (uint)-1;
                            }
                        }
                        else
                        {
                            cl = (uint)-1;
                        }
                        pos = cl;
                        if (cl >= end)
                        {
                            Err err2;
                            FUN_0067a180(&err2, 5, "Missing end quote");
                            FUN_009ef84f(&err2, DAT_00b024f4);
                        }
                        Str* ps = in;
                        RZS* be2 = out->e;
                        uint nn = cl - we - 1;
                        if (f > (uint)(ps->e - ps->b))
                        {
                            FUN_009dd0a0("basic_string");
                        }
                        char* b2 = ps->b;
                        uint rem = ps->e - f - b2;
                        uint c_230 = nn;
                        uint m = MinR(c_230, rem);
                        ((Str*)((char*)be2 - 0x10))->FUN_004081d0(b2 + f, b2 + f + m, &out);
                    }
                    start = pos + 1;
                }
            }
        }
        while (end > pos);
    }
    ret:
    return out->e - out->b;
}
#pragma code_seg()
// submitted: noratheexplora
// fixes-bug: the word-end scan jumped past 'we = it - b' (goto before the assignment), so we was always -1 (the original does sub edi,ecx at 0x67B6E4); the quoted-string branch overwrote the input pointer 'in' with out->e. volatile removed. rel rises because the block layout of the corrected branch differs; not tuned
// improves: 0067B3B0
