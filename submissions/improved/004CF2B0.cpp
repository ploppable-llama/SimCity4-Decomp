// ---- generated vtable types (work/gx/vtypes.py): use these, do not redefine; adjust param/return types only ----
struct cSC4ViewInputControlQuery_VT {        // vtable 00a90a88, 30 slots (OpenSC4 ABI tables)
    virtual int QueryInterface(int, int);   // +0x0
    virtual int AddRef();   // +0x4
    virtual int Release();   // +0x8
    virtual int Init();   // +0xc
    virtual int Shutdown();   // +0x10
    virtual int GetLua();   // +0x14
    virtual int Initialize(int);   // +0x18
    virtual int GetInstanceID();   // +0x1c
    virtual int SetCursor(int);   // +0x20
    virtual int SetCursor_9(int);   // +0x24
    virtual int SetWindow(int);   // +0x28
    virtual int OnMouseExit();   // +0x2c
    virtual int OnMouseExit_12();   // +0x30
    virtual int CanHandleOccupant(int);   // +0x34
    virtual int DoWinProcMessage(int, int);   // +0x38
    virtual int DoWinProcMessage_15(int, int);   // +0x3c
    virtual int OnMouseDownL(int, int, int);   // +0x40
    virtual int CreateMaterialVariant(int, int, int);   // +0x44
    virtual int OnMouseUpL(int, int, int);   // +0x48
    virtual int CreateMaterialVariant_19(int, int, int);   // +0x4c
    virtual int OnMouseMove(int, int, int);   // +0x50
    virtual int Pick(int, int, int, int);   // +0x54
    virtual int OnMouseExit_22();   // +0x58
    virtual int slot23();   // +0x5c
    virtual int slot24();   // +0x60
    virtual int AmCapturing();   // +0x64
    virtual int slot26(int);   // +0x68
    virtual int EndInput();   // +0x6c
    virtual int PlayResultSound(int);   // +0x70
    virtual int FinalRelease();   // +0x74
};
// ---- end generated types ----
//@@block 004CF2B0
#include <map>
#define VP_(a,b) a##b
#define VP(a,b) VP_(a,b)
#define V1 virtual void VP(vslot,__COUNTER__)();
#define V4 V1 V1 V1 V1
#define V16 V4 V4 V4 V4
typedef unsigned int uint;
void* __cdecl New90(uint);
void __cdecl Free90(void*);
extern "C" int __cdecl Sprintf90(void*, const char*, ...);
extern unsigned char gStrVt;
struct BS {
    int append(char*, char*, char*);
    void assign(char*, char*, char*);
    unsigned char appendc(const char*, const char*, char*);
};
struct Rz {
    void* vt; char* b; char* e; char* c; int x;
    Rz* ctor(const char*);
    void assignRz(Rz*);
};
struct Out { void* a; BS s; };
struct Node { char color; Node* parent; Node* left; Node* right; uint key; float val; };
struct Map { Node* hdr; int count; void Erase(Node*); };
struct PopObj { V4 V1 V1 V1 virtual short Get(int, int); };
struct Occ {
    V4 V1 V1
    virtual int GetGroup();
    V4 V1 V1
    virtual PopObj* Pop();
};
struct Mgr { V16 V16 virtual Occ* Find(uint); };
struct Bld {
    V16 V16 V16 V4
    virtual unsigned short Cap(int, int);
    V4 V4 V1
    virtual void Percent(std::map<uint, float>*);
};
struct Grid { V4 V1 V1 virtual Bld* At(int, int, int); };
extern Grid* gGrid;
extern Mgr* gMgr;
#define FORM_A(LIT) { Rz t; t.ctor(LIT); name.assignRz(&t); char* tb = t.b; t.vt = vtp; if (tb) Free90(tb); }
#define FORM_B(LIT) { Rz t; t.ctor(LIT); char* tb = t.b; ((BS*)&name.b)->assign(tb, t.e, &dummy); t.vt = vtp; if (tb) Free90(tb); }
__forceinline float Clamp01(float v) { if (v < 0.0f) return 0.0f; if (v > 1.0f) return 1.0f; return v; }
#pragma code_seg(".text$004CF2B0")
void __cdecl DescribePopulation(int x, int z, Out* out)
{
    char dummy;
    Bld* lot = gGrid->At(x, z, 0);
    if (lot != 0)
    {
        std::map<uint, float> map;
        lot->Percent(&map);
        std::map<uint, float>::iterator it = map.begin();
        if (it != map.end())
        {
            void* vtp = &gStrVt;
            do
            {
                uint id = it->first;
                float pct = it->second;
                Rz name;
                char* np = (char*)New90(8);
                name.b = np;
                name.e = np;
                name.c = np + 8;
                *np = 0;
                name.vt = vtp;
                name.x = 0;
                switch (id)
                {
                    case 0x1010:
                    FORM_A("R$") break;
                    case 0x1020:
                    FORM_A("R$$") break;
                    case 0x1030:
                    FORM_A("R$$$") break;
                    case 0x3110:
                    FORM_B("Cs$") break;
                    case 0x3120:
                    FORM_A("Cs$$") break;
                    case 0x3130:
                    FORM_A("Cs$$$") break;
                    case 0x3320:
                    FORM_B("Co$$") break;
                    case 0x3330:
                    FORM_B("Co$$$") break;
                    case 0x4100:
                    FORM_A("Ir") break;
                    case 0x4200:
                    FORM_B("Id") break;
                    case 0x4300:
                    FORM_B("Im") break;
                    case 0x4400:
                    FORM_B("Ih") break;
                }
                Occ* o = gMgr->Find(id);
                int cap = lot->Cap(o->GetGroup(), 0);
                float f;
                int pop = o->Pop()->Get(x, z);
                if (cap > 0)
                    f = (float)pop * 0.01f;
                else
                    f = 0.0f;
                if (f < 0.0f) f = 0.0f;
                else if (f > 1.0f) f = 1.0f;
                {
                    Rz line;
                    line.b = 0;
                    line.e = 0;
                    line.c = 0;
                    char* nb = name.b;
                    char* lp = (char*)New90(8);
                    line.b = lp;
                    line.e = lp;
                    line.c = lp + 8;
                    *lp = 0;
                    line.vt = vtp;
                    line.x = 0;
                    Sprintf90(&line, "%s %.0f%% (%.0f%%), ", nb, (double)(pct * 100.0f), (double)(f * 100.0f));
                    out->s.append(line.b, line.e, &dummy);
                    char* lb = line.b;
                    line.vt = vtp;
                    if (lb)
                    {
                        Free90(lb);
                    }
                    name.vt = vtp;
                    if (nb)
                    {
                        Free90(nb);
                    }
                }
                ++it;
            }
            while (it != map.end());
        }
        {
            static const char nl[] = "\n";
            out->s.appendc(nl, nl + 1, &dummy);
        }
    }
}
#pragma code_seg()









// submitted: noratheexplora
// improves: 004CF2B0
