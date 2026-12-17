//@@block 00774FC0
#ifndef VP
#define VP_(a,b) a##b
#define VP(a,b) VP_(a,b)
#define V1 virtual void VP(vslot,__COUNTER__)();
#define V4 V1 V1 V1 V1
#define V16 V4 V4 V4 V4
#define V64 V16 V16 V16 V16
#endif
void* __cdecl RZSTLAlloc_00774FC0(unsigned int);
void __cdecl RZSTLFree_00774FC0(void*);
struct E5Text_00774FC0 { V1 V1 virtual void Release(); V16 V16 V4 V4 V1 V1 virtual void GetText(void* s); };
struct E5Win_00774FC0 { V16 V16 V1 V1 V1 virtual E5Win_00774FC0* GetChild(unsigned); V1 virtual void Query(unsigned, unsigned, void*); V16 V4 V4 V4 V1 V1 virtual void Enable(int, bool); };
struct E5Src_00774FC0 { V1 V1 V1 virtual E5Win_00774FC0* GetWin(); };
extern void* g_a80810_00774FC0[];
struct E5Str_00774FC0 { void** vt; char* b; char* e; char* c; int x; };
struct E5Proc_00774FC0 { char p0[0x10]; E5Src_00774FC0* src; bool ValidateText(); };
#pragma code_seg(".text$00774FC0")
bool E5Proc_00774FC0::ValidateText()
{
    E5Src_00774FC0 * pm_src = src;
    char *c_32;
    if (pm_src)
    {
        {
            E5Win_00774FC0* w = pm_src->GetWin();
            E5Text_00774FC0* p = 0;
            w->Query(0x8a243f1f, 0x231a1c57, &p);
            E5Text_00774FC0* c_63 = p;
            if (c_63 != 0)
            {
                E5Win_00774FC0* c = w->GetChild(0xca243e0c);
                E5Str_00774FC0 s;
                char* *ps_b = &s.b;
                *ps_b = 0;
                c_32 = s.e;
                s.e = 0;
                char* c_64 = s.c;
                s.c = 0;
                {
                    char* m = (char*)RZSTLAlloc_00774FC0(8);
                    char* *ps_b = &s.b;
                    *ps_b = m;
                    s.e = m;
                    s.c = m + 8;
                    *m = 0;
                }
                void** c_14 = s.vt;
                s.vt = g_a80810_00774FC0;
                s.x = 0;
                void* a_219 = &s;
                p->GetText(a_219);
                bool res = false;
                unsigned i = 0;
                if (i < (s.e - s.b))
                {
                    do
                    {
                        if ((unsigned char)s.b[i] > 0x20)
                        {
                            res = true;
                            break;
                        }
                        ++i;
                    }
                    while (i < (s.e - s.b));
                }
                c->Enable(2, res);
                void** c_102 = s.vt;
                s.vt = g_a80810_00774FC0;
                if (s.b)
                {
                    RZSTLFree_00774FC0(s.b);
                }
                if (p)
                {
                    p->Release();
                }
                return res;
            }
        }
    }
    return true;
}
#pragma code_seg()
// submitted: ploppable-llama; model claude-opus-5-5
