// flags: o1
// NM 00898CD9 create a native control: parent, wrapper, class lookup, kind (1/0x16/7/2 -> 2/3/4/1), optional text, window, subclass; error code in a local; draft, control flow complete
typedef unsigned int uint32_t; typedef unsigned short uint16_t;
void d17Init();                                         // 0x8976A4
int d17GetParent(int *err);                             // 0x89A594
void *d17New(unsigned);                                 // 0x5E55E0
struct d17Vec {
	int first, last, end;
	void Grow(int n);                                   // 0x478AA0
};
struct d17Wrap {
	d17Wrap *Init(int arg);                             // 0x896D2F (the constructor)
	int Id();                                           // 0x89603D
	bool Fill(d17Vec *vec, int n);                      // 0x898C6B
};
int d17MakeCls(int parent, d17Wrap *wrapper, void *proc, int a, int *err);   // 0x89AD13 (cdecl)
uint16_t d17ClsKind(int cls, int *err);                 // 0x8A1C10
int d17Fn7c6(int b, int *len, int *err);                // 0x89F7C6
int d17Text(int parent, int b, int len, int *err);      // 0x89AC7E
void d17Free2(int, int *err);                           // 0x89AE0C
int d17CreateWin(int parent, uint16_t kind, int a, int cls, int b, int c, int *err);   // 0x89D662
int d17Sub(int parent, int win, int *err);              // 0x89D8DC
void d17Proc();                                         // 0x896E4A
struct d17Ctl {
	int parent, win, sub; d17Wrap *wrap; int cls; d17Vec vec; unsigned short flags20; int kind24;
	bool Create(int arg);
};
#pragma code_seg(".text$00898CD9")
bool d17Ctl::Create(int arg)
{
    int err = 0;
    d17Init();
    parent = d17GetParent(&err);
    if (parent && !err)
    {
        d17Wrap *m = (d17Wrap *)d17New(0x8c);
        wrap = m ? m->Init(arg) : 0;
        cls = d17MakeCls(parent, wrap, (void *)d17Proc, wrap->Id(), &err);
        if (cls && !err)
        {
            uint16_t k = d17ClsKind(cls, &err);
            uint16_t c_31 = k;
            if (c_31 == 1)
            {
                kind24 = 2;
            }
            else
            {
                if (c_31 == 0x16)
                {
                    kind24 = 3;
                }
                else
                {
                    if (c_31 == 7)
                    {
                        kind24 = 4;
                    }
                    else
                    {
                        if (c_31 == 2)
                        {
                            kind24 = 1;
                        }
                        else
                        {
                            kind24 = 0;
                        }
                    }
                }
            }
            if (kind24 && !err)
            {
                if (kind24 == 2)
                {
                    d17Vec *v = &vec;
                    if (wrap->Fill(v, -1))
                    {
                        int len = v->last - v->first;
                        d17Fn7c6(v->first, &len, &err);
                        if (!err)
                        {
                            v->Grow(len);
                            int f = v->first;
                            int t = d17Text(parent, f, v->last - f, &err);
                            d17Free2(cls, &err);
                            cls = t;
                        }
                    }
                }
                if (parent && !err)
                {
                    win = d17CreateWin(parent, c_31, 0, cls, 0, 0, &err);
                    if (win && !err)
                    {
                        sub = d17Sub(parent, win, &err);
                        if (sub && !err)
                        {
                            *(uint16_t *)(*(char **)((char *)sub + 0x180) + 0x74) = 3;
                            *(uint16_t *)(*(char **)((char *)sub + 0x180) + 0x76) = 1;
                            *(int *)((char *)sub + 0x48) = 1;
                            if (c_31 == 2 || c_31 == 7)
                            {
                                *(unsigned char *)&flags20 |= 0x80;
                            }
                            else
                            {
                                flags20 |= 1;
                            }
                        }
                    }
                }
            }
        }
    }
    return sub != 0;
}
#pragma code_seg()
// submitted: noratheexplora; model Claude Opus 5.5
// fixes-bug: draft stored len = last - first after the d17Fn7c6(first, &len, &err) call (overwriting its out value); the original stores it before the call
// improves: 00898CD9
