//@@block 007E82E0
typedef unsigned int uint32_t;
typedef int int32_t;
struct V3 { float x, y, z; V3() {} V3(float a, float b, float c) : x(a), y(b), z(c) {} };
struct Box {
    V3 mn, mx;
    Box() : mn(1.0f, 1.0f, 1.0f), mx(0.0f, 0.0f, 0.0f) {}
    V3 Center();
};
struct IOcc {
    virtual bool QueryInterface(uint32_t, void**);
    virtual uint32_t AddRef();
    virtual uint32_t Release();
    virtual void s3(); virtual void s4(); virtual void s5(); virtual void s6(); virtual void s7();
    virtual bool GetBoundingBox(Box* b);
};
struct IHandler {
    virtual bool QueryInterface(uint32_t, void**);
    virtual uint32_t AddRef();
    virtual uint32_t Release();
    virtual void s3(); virtual void s4(); virtual void s5(); virtual void s6(); virtual void s7();
    virtual void s8(); virtual void s9(); virtual void s10(); virtual void s11(); virtual void s12();
    virtual void s13(); virtual void s14(); virtual void s15(); virtual void s16(); virtual void s17();
    virtual void s18();
    virtual bool OnMouseUpR(int32_t x, int32_t z, uint32_t flags);
};
struct ITerrain {
    virtual void s0(); virtual void s1(); virtual void s2(); virtual void s3(); virtual void s4();
    virtual void s5(); virtual void s6(); virtual void s7(); virtual void s8(); virtual void s9();
    virtual void s10(); virtual void s11(); virtual void s12();
    virtual float GetAltitude(float x, float z);
    virtual void s14(); virtual void s15(); virtual void s16(); virtual void s17(); virtual void s18();
    virtual void s19(); virtual void s20(); virtual void s21(); virtual void s22(); virtual void s23();
    virtual void s24(); virtual void s25(); virtual void s26(); virtual void s27(); virtual void s28();
    virtual void s29();
    virtual float GetNormalAltitude(float x, float z);
};
struct IView {
    virtual void s0(); virtual void s1(); virtual void s2(); virtual void s3(); virtual void s4();
    virtual void s5(); virtual void s6(); virtual void s7(); virtual void s8(); virtual void s9();
    virtual void s10(); virtual void s11(); virtual void s12(); virtual void s13(); virtual void s14();
    virtual void s15(); virtual void s16(); virtual void s17(); virtual void s18(); virtual void s19();
    virtual void s20(); virtual void s21(); virtual void s22(); virtual void s23(); virtual void s24();
    virtual void s25(); virtual void s26(); virtual void s27(); virtual void s28(); virtual void s29();
    virtual void s30(); virtual void s31(); virtual void s32(); virtual void s33(); virtual void s34();
    virtual void s35(); virtual void s36(); virtual void s37(); virtual void s38(); virtual void s39();
    virtual void s40(); virtual void s41(); virtual void s42(); virtual void s43(); virtual void s44();
    virtual void s45(); virtual void s46(); virtual void s47(); virtual void s48(); virtual void s49();
    virtual void s50(); virtual void s51(); virtual void s52(); virtual void s53(); virtual void s54();
    virtual void s55(); virtual void s56(); virtual void s57(); virtual void s58(); virtual void s59();
    virtual bool PickTerrain(int32_t x, int32_t z, V3* pos, int a, int b);
    virtual void s61(); virtual void s62(); virtual void s63(); virtual void s64();
    virtual bool PickOccupant(int32_t x, int32_t z, int a, IOcc** occ);
};
struct Cursor { void SetPos(const V3& p); };
struct HVec { IHandler** first; IHandler** last; IHandler** end;
    __forceinline uint32_t size() const { return last - first; } };
extern ITerrain* g_terrain;
extern float g_zero;
struct View3DWin {
    bool WinMgrCall28();
    bool WinMgrCall30();
    char p0[0xe4];
    Cursor* cursor;     // 0xe4
    IView* view;        // 0xe8
    char pec[0x110 - 0xec];
    uint32_t mouseFlags; // 0x110
    char p114[0x128 - 0x114];
    HVec h128;
    HVec h134;
    char p140[0x354 - 0x140];
    bool busy;          // 0x354
    bool GZOnMouseUpR(int32_t x, int32_t z, uint32_t flags);
};
#pragma code_seg(".text$007E82E0")
bool View3DWin::GZOnMouseUpR(int32_t x, int32_t z, uint32_t flags)
{
    mouseFlags = flags;
    if (WinMgrCall28())
        WinMgrCall30();
    if (!busy && !(flags & 7)) {
        V3 pos(g_zero, g_zero, g_zero);
        IOcc* occ = 0;
        if (view->PickOccupant(x, z, 0, &occ)) {
            Box box;
            occ->GetBoundingBox(&box);
            V3 c = box.Center();
            g_terrain->GetAltitude(c.x, c.z);
            g_terrain->GetNormalAltitude(c.x, c.z);
            cursor->SetPos(box.Center());
        } else if (view->PickTerrain(x, z, &pos, 0, 1)) {
            cursor->SetPos(pos);
        }
        if (occ)
            occ->Release();
    }
    for (int i = h134.size() - 1; i >= 0 && (uint32_t)i < h134.size(); --i) {
        IHandler* h = h134.first[i];
        if (h) h->AddRef();
        if (h->OnMouseUpR(x, z, flags)) {
            if (h) h->Release();
            return true;
        }
        h->Release();
    }
    for (int j = h128.size() - 1; j >= 0 && (uint32_t)j < h128.size(); --j) {
        IHandler* h = h128.first[j];
        if (h) h->AddRef();
        if (h->OnMouseUpR(x, z, flags)) {
            if (h) h->Release();
            return true;
        }
        h->Release();
    }
    return true;
}
#pragma code_seg()
// submitted: noratheexplora
// fixes-bug: full rewrite of cSC4View3DWin::GZOnMouseUpR: best draft is wrong code (uses uninitialised EDI/EBX as call targets/args, loops over the wrong vectors with dead code after return, volatile); now pick occupant/terrain + both handler vectors iterated backwards with AddRef/Release, always returns true
// improves: 007E82E0
