// ---- generated vtable types (work/gx/vtypes.py): use these, do not redefine; adjust param/return types only ----
struct cSC4ViewInputControlNetworkTool_VT {        // vtable 00aab008, 30 slots (OpenSC4 ABI tables)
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
//@@block 00662290
#define VP_(a,b) a##b
#define VP(a,b) VP_(a,b)
#define V1 virtual void VP(vslot,__COUNTER__)();
#define V4 V1 V1 V1 V1
#define V16 V4 V4 V4 V4
#define V64 V16 V16 V16 V16
extern "C" double __cdecl fabs(double);
#pragma intrinsic(fabs)
extern "C" double __cdecl floor(double);
struct G998_V3 { float x, y, z; G998_V3() {} G998_V3(const G998_V3& o) : x(o.x), y(o.y), z(o.z) {} G998_V3& operator=(const G998_V3& o) { x = o.x; y = o.y; z = o.z; return *this; } };
__forceinline float G998_Snap(float v, const float& g) { double grid = g; double half = g * 0.5; return (float)(floor(v / grid) * grid + half); }
struct G998_Xf {
    unsigned char a, b; float m[9]; G998_V3 t; float s;
    __forceinline G998_Xf() { m[0] = 1.0f; m[3] = 0; m[6] = 0; m[1] = 0; m[4] = 1.0f; m[7] = 0; m[2] = 0; m[5] = 0; m[8] = 1.0f; s = 1.0f; t.x = 0; t.y = 0; t.z = 0; b = 0; a = 0; }
    __forceinline void SetTranslation(const G998_V3& v) { t = v; b |= 1; a++; }
    __forceinline void SetScale(const float &w) { s = w; if (w == 1.0f) b &= ~2; else b |= 2; a++; } };
struct G998_B { char p[0x10c]; int f10c; };
struct G998_A { V16 virtual G998_B* Get(); };
struct G998_View { V4 virtual G998_A* GetA(); V16 V1 V1 V1 V4 V1 V4 V1 V1 V1  virtual bool Pick(int, int, G998_V3*, int); };
struct G998_O2c { V16 V4 virtual bool Is(); };
struct G998_M40 { V1 V1 V1 virtual void Show(int); virtual void Hide(int); virtual bool IsVis(); V1 V1 virtual void SetXf(G998_Xf*); };
struct G998_T2 {
    V4 V1 V1 virtual void GetSize(int*, int*); V4 virtual bool OnMove(int, int, unsigned);
    virtual void Act(); virtual bool Can(); virtual int GetSel(); virtual int GetDir();
};
struct G998_GH { int a, b; void SetPosition(G998_V3*); void ShowEffect(bool); };
struct G998_Tool {
    V1 V1 V1 V4 V1 virtual void SetRot(int); V4 V1 V1 V1 V4 V1 V4 virtual bool Busy();
    char p0[0x18]; G998_View* m_1c; char p1[0x2c - 0x20]; G998_O2c* m_2c; float m_30; G998_V3 m_pos;
    G998_M40* m_40; G998_GH m_gh; G998_T2* m_4c; int m_50; unsigned char m_54;
    bool OnMouseMove(int x, int y, unsigned flags);
};
#pragma code_seg(".text$00662290")
bool G998_Tool::OnMouseMove(int x, int y, unsigned flags)
{
    bool snapped = false;
    {
        G998_V3 p;
        {
            p = m_pos;
            bool moved;
            if (m_1c->Pick(x, y, &p, 0))
            {
                snapped = true;
                p.x = G998_Snap(p.x, m_30);
                p.z = G998_Snap(p.z, m_30);
            }
            if ((float)fabs(p.x - m_pos.x) < 0.0001f && (float)fabs(p.y - m_pos.y) < 0.0001f && (float)fabs(p.z - m_pos.z) < 0.0001f)
            {
                moved = false;
            }
            else
            {
                moved = true;
            }
            m_pos = p;
            if (snapped && !Busy())
            {
                if (moved)
                {
                    m_gh.SetPosition(&p);
                    m_gh.ShowEffect(!m_2c->Is());
                    if (m_40 != 0)
                    {
                        int cnt, other;
                        G998_Xf xf;
                        m_4c->GetSize(&cnt, &other);
                        if (cnt > 1)
                        {
                            float off = (float)(cnt - 1) * m_30 * 0.5f;
                            p.x -= off;
                            p.z -= off;
                        }
                        xf.SetScale((float)cnt * m_30);
                        xf.SetTranslation(p);
                        G998_Xf* a_329 = &xf;
                        m_40->SetXf(a_329);
                        if (!m_40->IsVis())
                        {
                            m_40->Show(0);
                        }
                    }
                }
            }
            else
            {
                if (m_40)
                {
                    if (m_40->IsVis())
                    {
                        m_40->Hide(0);
                    }
                }
                m_gh.ShowEffect(0);
            }
        }
    }
    G998_T2* t = m_4c;
    bool r = t->OnMove(x, y, flags);
    unsigned char c_78 = m_54;
    if (snapped && c_78)
    {
        int sel = t->GetSel();
        if (!(flags & 0x10))
        {
            if (m_4c && m_4c->Can())
            {
                m_4c->Act();
            }
            return true;
        }
        if (sel)
        {
            int d = t->GetDir();
            if (d >= 0)
            {
                int rot = ((d - m_1c->GetA()->Get()->f10c * 2) & 7) + sel;
                SetRot(rot);
            }
        }
    }
    return r;
}
#pragma code_seg()
// submitted: draft7-b; model claude-opus-5-5
// fixes-bug: best draft passed an uninitialised V3 to SetPosition (must be the picked p) and stored m_pos=p before Pick instead of after the moved test
// improves: 00662290
// submitted: noratheexplora; model Claude Opus 5.5
// improves: 00662290
