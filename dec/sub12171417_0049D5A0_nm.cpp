// ---- generated vtable types (work/gx/vtypes.py): use these, do not redefine; adjust param/return types only ----
struct cSC4ObliterateCity_VT {        // vtable 00a8f6d8, 30 slots (OpenSC4 ABI tables)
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
    virtual int operator_new();   // +0x30
    virtual int CanHandleOccupant(int);   // +0x34
    virtual int OnKeyDown(int, int);   // +0x38
    virtual int DoWinProcMessage(int, int);   // +0x3c
    virtual int OnMouseDownL(int, int, int);   // +0x40
    virtual int CreateMaterialVariant(int, int, int);   // +0x44
    virtual int OnMouseDownL_18(int, int, int);   // +0x48
    virtual int CreateMaterialVariant_19(int, int, int);   // +0x4c
    virtual int OnMouseDownL_20(int, int, int);   // +0x50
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
//@@block 0049D5A0
typedef unsigned int u32;
#define VP_(a,b) a##b
#define VP(a,b) VP_(a,b)
#define V1 virtual void VP(vslot,__COUNTER__)();
#define V4 V1 V1 V1 V1
void __cdecl DelArr833h(void *p);   // 0x005E5620
extern void *CMVt833h[];            // 0x00A86364
struct Rect833h { int x0, z0, x1, z1; };
struct V2_833h { float x, z; __forceinline V2_833h() { x = 0; z = 0; } };
struct CellMap833h {
    void *vt; u32 n; int m8, mc; char **rows;
    CellMap833h(int w, int h, bool *v);   // 0x004422A0
    __forceinline ~CellMap833h() {
        vt = CMVt833h;
        if (rows) {
            for (u32 i = 0; i < n; i++) DelArr833h(rows[i]);
            DelArr833h(rows);
        }
    }
};
struct RRect833h {
    int x0, z0, x1, z1;
    __forceinline RRect833h(int a, int b, int c, int d) { x0 = a; z0 = b; x1 = c; z1 = d; }
};
struct Region833h {
    RRect833h r; CellMap833h cm;
    __forceinline Region833h(int x0, int z0, int x1, int z1, bool *v) : r(x0, z0, x1, z1), cm(x1 - x0 + 1, z1 - z0 + 1, v) {}
    __forceinline ~Region833h() {}
};
struct IRemove833h { V4 V1 V1 virtual void Do(int a, Region833h *r, int b, int c, int d, int e, int f, int g, int h, int i, int j); };   // slot 6
struct RandIt833h { unsigned char GetNext(int *x, int *z); };   // 0x0049CB10
struct Curve833h { float GetOutputValue(float t); };   // 0x005F4250
extern Curve833h gCurve833h;   // 0x00B21740
extern float gThresh833h;      // 0x00B21734
extern int gCell833h;          // 0x00B09530
void __cdecl CreatePE833h(const char *name, V2_833h *pos, int a, int b, u32 *out);   // 0x0049CC60
struct Ob833h {
    char pad0[0x2c]; int m2c; char pad30[8]; IRemove833h *m38; int m3c, m40; char pad44[4];
    RandIt833h m48; char pad49[0x2f]; u32 m78; char pad7c[0x14]; int m90; char pad94[8]; int m9c, ma0;
    bool IsOcc(Rect833h *r);   // 0x0049D0E0
    void StartSmoke();         // 0x0049CD90
    void DoIsolatedRemoval();
};
#pragma code_seg(".text$0049D5A0")
void Ob833h::DoIsolatedRemoval()
{
    bool val = false;
    V2_833h pos;
    u32 fx;
    float t = (float)m78 * 1e-06f;
    if (!(t >= gThresh833h))
    {
        float v = gCurve833h.GetOutputValue(t);
        int d = (int)(*(bool * *)&v) - m90;
        int done = false;
        if (d > 0)
        {
            m90 += d;
        }
        for (int i = 0; (i < d) & !done; i++)
        {
            int cx, cz;
            if (m48.GetNext(&cx, &cz))
            {
                gCell833h = gCell833h;
                int x0 = gCell833h * cx;
                int z0 = cz * gCell833h;
                int x1 = gCell833h + x0 - 1;
                int z1 = gCell833h + z0 - 1;
                Rect833h r;
                r.x0 = x0;
                r.z0 = z0;
                r.x1 = x1;
                r.z1 = z1;
                if (x1 > m3c)
                {
                    x1 = m3c;
                    r.x1 = x1;
                }
                if (z1 > m40)
                {
                    z1 = m40;
                    r.z1 = z1;
                }
                Rect833h * a_71 = &r;
                if (m9c != 0 && ma0 < 6 && !IsOcc(a_71))
                {
                    ++ma0;
                }
                else
                {
                    pos.x = (float)(((x1 + x0) * 16) / 2);
                    pos.z = (float)(((z1 + z0) * 16) / 2);
                    ma0 = 0;
                    CreatePE833h("sparkles_on_demolish", &pos, 0, 0, &fx);
                }
                {
                    val = true;
                    Region833h rg(x0, z0, x1, z1, &val);
                    m38->Do(1, &rg, 0, 0x2000, 0, m2c, 0, 0, 0, 0, 0);
                }
                m9c++;
            }
            else
            {
                done = true;
            }
        }
        if (!done)
        {
            return;
        }
    }
    StartSmoke();
}
#pragma code_seg()
// submitted: ploppable-llama; model claude-opus-5-5
// improves: 0049D5A0
