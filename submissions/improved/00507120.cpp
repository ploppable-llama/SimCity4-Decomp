//@@block 00507120
typedef unsigned int uint32_t;
struct V3 {
    float x, y, z;
    V3() {}
    V3(float a, float b, float c) : x(a), y(b), z(c) {}
    __forceinline V3& operator=(const V3& o) { x = o.x; y = o.y; z = o.z; return *this; }
    __forceinline V3 operator-(const V3& o) const { return V3(x - o.x, y - o.y, z - o.z); }
    __forceinline V3 operator+(const V3& o) const { return V3(x + o.x, y + o.y, z + o.z); }
    __forceinline V3 operator*(float s) const { return V3(x * s, y * s, z * s); }
};
struct IDispatchTarget {
    virtual void s0(); virtual void s1(); virtual void s2(); virtual void s3();
    virtual void s4(); virtual void s5(); virtual void s6(); virtual void s7();
    virtual void GetPosition(V3* out);
};
struct ICity {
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
    virtual void s60(); virtual void s61(); virtual void s62(); virtual void s63(); virtual void s64();
    virtual void s65(); virtual void s66(); virtual void s67(); virtual void s68(); virtual void s69();
    virtual void s70(); virtual void s71(); virtual void s72(); virtual void s73(); virtual void s74();
    virtual void s75(); virtual void s76(); virtual void s77(); virtual void s78(); virtual void s79();
    virtual void s80(); virtual void s81(); virtual void s82(); virtual void s83(); virtual void s84();
    virtual void s85(); virtual void s86(); virtual void s87(); virtual void s88(); virtual void s89();
    virtual void s90(); virtual void s91(); virtual void s92(); virtual void s93(); virtual void s94();
    virtual void s95(); virtual void s96();
    virtual void CellCenterToPosition(int x, int z, float* px, float* pz);
};
struct ITerrain {
    virtual void s0(); virtual void s1(); virtual void s2(); virtual void s3(); virtual void s4();
    virtual void s5(); virtual void s6(); virtual void s7(); virtual void s8(); virtual void s9();
    virtual void s10(); virtual void s11(); virtual void s12(); virtual void s13(); virtual void s14();
    virtual void s15(); virtual void s16(); virtual void s17();
    virtual float GetAltitude(float x, float z);
};
struct DispatchLocation {
    int type;
    union {
        IDispatchTarget* target;
        struct { float x, y, z; } pos;
        struct { int x, z; } cell;
        struct { int x1, z1, x2, z2; } cells;
    };
};
extern ICity* g_city;
extern float g_zero507;
extern float g_frac507;
struct cSC4AutomataManager {
    char p0[0xa7c];
    ITerrain* terrain;   // 0xa7c
    bool TranslateDispatchLocation(const DispatchLocation* loc, V3* out);
};
#pragma code_seg(".text$00507120")
bool cSC4AutomataManager::TranslateDispatchLocation(const DispatchLocation* loc, V3* out)
{
    bool ok = true;
    switch (loc->type) {
    case 0:
        if (loc->target)
            loc->target->GetPosition(out);
        else
            ok = false;
        break;
    case 1:
        out->x = loc->pos.x;
        out->y = loc->pos.y;
        out->z = loc->pos.z;
        break;
    case 2:
        g_city->CellCenterToPosition(loc->cell.x, loc->cell.z, &out->x, &out->z);
        out->y = terrain->GetAltitude(out->x, out->z);
        break;
    case 3: {
        V3 a(g_zero507, g_zero507, g_zero507);
        V3 b(g_zero507, g_zero507, g_zero507);
        g_city->CellCenterToPosition(loc->cells.x1, loc->cells.z1, &a.x, &a.z);
        g_city->CellCenterToPosition(loc->cells.x2, loc->cells.z2, &b.x, &b.z);
        V3 d = b - a;
        float k = g_frac507 * 0.5f;
        V3 dk = d * k;
        V3 m = a + dk;
        *out = m;
        out->y = terrain->GetAltitude(out->x, out->z);
        break;
    }
    default:
        ok = false;
    }
    return ok;
}
#pragma code_seg()
// submitted: noratheexplora
// fixes-bug: cSC4AutomataManager::TranslateDispatchLocation rewritten: best draft reads uninitialised EBP/ESI/EDI (unaff_*) for the terrain object and the midpoint, calls slot 97 with no args in case 3 and drops the second cell lookup; now 4-case switch with one bool result, midpoint a + (b-a)*(k*0.5f) then terrain altitude
// improves: 00507120
