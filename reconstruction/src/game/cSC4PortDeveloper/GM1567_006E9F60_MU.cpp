// ---- generated vtable types (work/gx/vtypes.py): use these, do not redefine; adjust param/return types only ----
struct cSC4PortDeveloper_00ab2768_VT_006E9F60 {        // vtable 00ab2768, 6 slots (OpenSC4 ABI tables)
    virtual int slot0_006E9F60(int, int);   // +0x0
    virtual int slot1_006E9F60();   // +0x4
    virtual int slot2_006E9F60();   // +0x8
    virtual int Write(int);   // +0xc
    virtual int Read(int);   // +0x10
    virtual int GetGZCLSID();   // +0x14
};
struct cSC4PortDeveloper_00ab2790_VT_006E9F60 {        // vtable 00ab2790, 19 slots (OpenSC4 ABI tables)
    virtual int QueryInterface(int, int);   // +0x0
    virtual int AddRef();   // +0x4
    virtual int Release();   // +0x8
    virtual int Init();   // +0xc
    virtual int Shutdown();   // +0x10
    virtual int GetAvgEfficiency_006E9F60(int);   // +0x14
    virtual int slot6_006E9F60();   // +0x18
    virtual int GetLeastEfficientPort_006E9F60(int, int);   // +0x1c
    virtual int GetAllPortLots_006E9F60(int);   // +0x20
    virtual int GetNumPorts_006E9F60(int, int);   // +0x24
    virtual int slot10_006E9F60(int);   // +0x28
    virtual int FinalRelease_006E9F60();   // +0x2c
    virtual int slot12_006E9F60();   // +0x30
    virtual int slot13_006E9F60();   // +0x34
    virtual int slot14_006E9F60();   // +0x38
    virtual int slot15_006E9F60();   // +0x3c
    virtual int slot16_006E9F60();   // +0x40
    virtual int slot17_006E9F60();   // +0x44
    virtual int slot18_006E9F60();   // +0x48
};
// ---- end generated types ----
//@@block 006E9F60
#define VP_(a,b) a##b
#define VP(a,b) VP_(a,b)
#define V1 virtual void VP(vslot,__COUNTER__)();
#define V4 V1 V1 V1 V1
#define V16 V4 V4 V4 V4
template <class T> struct W_prmw_006E9F60 { T v; W_prmw_006E9F60() {} W_prmw_006E9F60(T x) : v(x) {} operator T &() { return v; } operator const T &() const { return v; } W_prmw_006E9F60 &operator=(T x) { v = x; return *this; } };
struct R6e_006E9F60 { V1 V1 virtual void Release(); V1 V1 V1 virtual void Unreg(void*, unsigned); };
struct X6e_006E9F60 { V1 virtual void AddRef(); };
struct M6e_006E9F60 { V1 virtual void Lock(); virtual void Unlock(); V1 V1 V1 virtual X6e_006E9F60* Get(int, int, int); };
struct Item6e_006E9F60 { virtual void Del(int); char pad_0xad[8]; char f0c; W_prmw_006E9F60<char> pad1; short f0e; short f10; char pad_0xad2[0xe]; X6e_006E9F60* f20; };
struct Node6e_006E9F60 { Node6e_006E9F60* next; Node6e_006E9F60* prev; Item6e_006E9F60* val; };
struct Reg6e_006E9F60 { V16 V4 virtual void Remove(void*); };
struct Sim6e_006E9F60 { V16 V16 V16 V1 V1 virtual Reg6e_006E9F60* GetReg(); };
extern M6e_006E9F60* DAT_00b43d08_006E9F60;
extern Sim6e_006E9F60* DAT_00b43cec_006E9F60;
void* FUN_009eeb70_006E9F60(void*, const void*, unsigned);
void FUN_0090cf63_006E9F60(void*);
__forceinline Item6e_006E9F60** Copy6e_006E9F60(Item6e_006E9F60** first, Item6e_006E9F60** last, Item6e_006E9F60** dst)
{
  if (last == first) return dst;
  unsigned n = (char*)last - (char*)first;
  return (Item6e_006E9F60**)((char*)FUN_009eeb70_006E9F60(dst, first, n) + n);
}
struct Self6e_006E9F60 {
  int pad0; char sub4[9]; char f0d; char pad_0xad0e[0xe];
  R6e_006E9F60* f1c; R6e_006E9F60* f20; R6e_006E9F60* f24; R6e_006E9F60* f28; R6e_006E9F60* f2c; char pad_0xad30[0x14];
  Node6e_006E9F60* f44; Item6e_006E9F60** f48; Item6e_006E9F60** f4c;
  char Shutdown();
};
#pragma code_seg(".text$006E9F60")
char Self6e_006E9F60::Shutdown()
{
    X6e_006E9F60 *c_397;
    M6e_006E9F60 *c_595;
    {
        R6e_006E9F60 *pm_f24;
        {
            Reg6e_006E9F60 *c_361;
            Item6e_006E9F60 *it;
            {
                X6e_006E9F60 *c_77;
                Item6e_006E9F60 *c_758;
                Node6e_006E9F60 *c_890;
                {
                    R6e_006E9F60 *c_701;
                    {
                        Reg6e_006E9F60 *r;
                        {
                            char *ps_f0c;
                            {
                                Node6e_006E9F60 *q;
                                if (f0d)
                                {
                                    {
                                        {
                                            M6e_006E9F60 *m;
                                            f0d = 0;
                                            if (f1c)
                                            {
                                                f1c->Unreg(sub4, 0xe8bda2e7);
                                                f1c->Unreg(sub4, 0x26d31ec1);
                                                f1c->Unreg(sub4, 0x99ef1142);
                                                f1c->Release();
                                                f1c = 0;
                                            }
                                            for (Node6e_006E9F60* n = f44->next; n != f44; n = n->next)
                                            {
                                                c_758 = it;
                                                it = ((n->val));
                                                if (it->f0c != 0)
                                                {
                                                    {
                                                        c_595 = m;
                                                        m = DAT_00b43d08_006E9F60;
                                                        {
                                                            M6e_006E9F60* c_825 = m;
                                                            c_825->Lock();
                                                            {
                                                                c_77 = (c_825->Get(it->f0e, it->f10, 1));
                                                                c_397 = it->f20;
                                                                *(&it->f20) = c_77;
                                                                if (c_77 != 0)
                                                                {
                                                                    c_77->AddRef();
                                                                }
                                                            }
                                                            c_825->Unlock();
                                                        }
                                                    }
                                                    {
                                                        ps_f0c = &it->f0c;
                                                        *ps_f0c = 0;
                                                    }
                                                }
                                                Item6e_006E9F60* c_1074 = it;
                                                c_1074->Del(1);
                                            }
                                        }
                                        {
                                            q = (f44->next);
                                            while (q != f44)
                                            {
                                                Node6e_006E9F60 *d = q; q = (q->next);
                                                {
                                                    FUN_0090cf63_006E9F60(d);
                                                }
                                            }
                                        }
                                        c_890 = f44;
                                        *(&f44->next) = c_890;
                                        Node6e_006E9F60* c_163 = f44->prev;
                                        {
                                            Node6e_006E9F60* c_1166 = f44;
                                            {
                                                Node6e_006E9F60* c_476 = *(Node6e_006E9F60* *)&f44;
                                                *(&c_476->prev) = c_476;
                                            }
                                        }
                                        Item6e_006E9F60** p = f48;
                                        if (p != f4c)
                                        {
                                            do
                                            {
                                                if (*p)
                                                {
                                                    (*p)->Del(1);
                                                }
                                                ++p;
                                            }
                                            while (p != f4c);
                                        }
                                        f4c = Copy6e_006E9F60(f4c, f4c, f48);
                                        R6e_006E9F60 *& pm_f2c = f2c;
                                        if (pm_f2c)
                                        {
                                            {
                                                pm_f2c->Release();
                                                f2c = 0;
                                            }
                                        }
                                        pm_f24 = f24;
                                        if (pm_f24)
                                        {
                                            {
                                                pm_f24->Release();
                                                f24 = 0;
                                            }
                                        }
                                    }
                                    if (f20)
                                    {
                                        f20->Release();
                                        f20 = 0;
                                    }
                                    if (!f28 == 0)
                                    {
                                        R6e_006E9F60* c_870 = f28;
                                        c_870->Release();
                                        c_701 = c_870;
                                        f28 = 0;
                                    }
                                    Reg6e_006E9F60* c_1124 = r;
                                    {
                                        Sim6e_006E9F60* c_1180 = DAT_00b43cec_006E9F60;
                                        r = c_1180->GetReg();
                                    }
                                    c_361 = r;
                                    if (c_361)
                                    {
                                        c_361->Remove(sub4);
                                    }
                                }
                            }
                        }
                    }
                }
            }
        }
    }
    return 1;
}
#pragma code_seg()



// submitted: ploppable-llama; model claude-opus-5-5
// replaces: src/game/cSC4PortDeveloper/GM1567_006E9F60_MU.cpp
