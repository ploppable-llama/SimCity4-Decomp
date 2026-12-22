//@@block 007E82E0
#include <vector>
typedef unsigned int uint32_t;
typedef int int32_t;
template <class T> struct cRZAutoRefCount {
    T *object;
    cRZAutoRefCount() : object(0) {}
    cRZAutoRefCount(T *other) : object(other) { if (object) object->AddRef(); }
    cRZAutoRefCount(const cRZAutoRefCount &other) : object(other.object) { if (object) object->AddRef(); }
    ~cRZAutoRefCount() { if (object) object->Release(); }
    T *operator->() const { return object; }
};
struct V3 { float x, y, z; V3() {} V3(float a, float b, float c) : x(a), y(b), z(c) {} };
struct Box {
    V3 mn, mx;
    Box() : mn(1.0f, 1.0f, 1.0f), mx(0.0f, 0.0f, 0.0f) {}
    // codegen-only: noinline body visible so cl knows the box and the result do not escape
    __declspec(noinline) V3 Center() const              // 0x46FFC0, as integrated
    {
        V3 sum(mx.x + mn.x, mx.y + mn.y, mx.z + mn.z);
        return V3(sum.x * 0.5f, sum.y * 0.5f, sum.z * 0.5f);
    }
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
    std::vector<cRZAutoRefCount<IHandler> > persistentControls;   // +0x128
    std::vector<cRZAutoRefCount<IHandler> > controls;             // +0x134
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
        V3 position(g_zero, g_zero, g_zero);
        cRZAutoRefCount<IOcc> occupant;
        if (view->PickOccupant(x, z, 0, &occupant.object)) {
            Box box;
            occupant->GetBoundingBox(&box);
            {
                V3 center = box.Center();
                ITerrain *terrain = g_terrain;
                terrain->GetAltitude(center.x, center.z);
                terrain->GetNormalAltitude(center.x, center.z);
            }
            cursor->SetPos(box.Center());
        } else if (view->PickTerrain(x, z, &position, 0, 1)) {
            cursor->SetPos(position);
        }
    }
    for (int i = (int)controls.size() - 1; i >= 0 && i < controls.size(); --i) {
        cRZAutoRefCount<IHandler> control(controls[i]);
        if (control->OnMouseUpR(x, z, flags))
            return true;
    }
    for (int i = (int)persistentControls.size() - 1; i >= 0 && i < persistentControls.size(); --i) {
        cRZAutoRefCount<IHandler> control(persistentControls[i]);
        if (control->OnMouseUpR(x, z, flags))
            return true;
    }
    return true;
}
#pragma code_seg()
// submitted: noratheexplora; model Claude Opus 5.6
