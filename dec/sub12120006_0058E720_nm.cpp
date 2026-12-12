// 0058E720 (occupant inserted: mark the building's footprint and track
// the tallest height) and the file-static custom-convention helper
// 0058E260 (occupant arrives in edi), which only compiles that way next
// to its callers, so both live in this file.
#define VP_(a,b) a##b
#define VP(a,b) VP_(a,b)
#define V1 virtual void VP(vslot,__COUNTER__)();
#define V4 V1 V1 V1 V1
struct Unk58E { virtual void v0(); virtual void AddRef(); virtual void Release(); };
struct RefPtr58E {
    Unk58E *p;
    ~RefPtr58E() { if (p) p->Release(); }
};
struct PH58E { V1 V1 V1 virtual bool HasProperty(unsigned id); };
struct V3_58E { float x, y, z; V3_58E(float a, float b, float c) : x(a), y(b), z(c) {} };
struct Box58E { V3_58E mn, mx; Box58E() : mn(1.0f, 1.0f, 1.0f), mx(0.0f, 0.0f, 0.0f) {} };
struct R58E { int x0, y0, x1, y1; };
struct Occ58E {
    V4 V1 V1 virtual PH58E *AsPropertyHolder();
    V1 V1 V1 virtual void GetBBox(V3_58E &mn, V3_58E &mx);
    virtual void GetRect(R58E &r);
};
RefPtr58E __cdecl FUN_0048ff50(Occ58E *o, unsigned iid, int n);
bool __cdecl FUN_005fd390(PH58E *ph, unsigned id, bool *out);
struct Map58E { V4 V4 V1 V1 virtual void Mark(int a, int *r, float h, int f); };
struct Mgr58E {
    char pad0[0x1ae]; bool m1ae; char pad1[0xd98 - 0x1af];
    Map58E *map; int pad2; float maxHeight;
    void OnOccupantInserted(Occ58E *o);
};

#pragma code_seg(".text$0058E260")
static __declspec(noinline) bool IsStaticBuilding(Occ58E *o)
{
    PH58E *ph = o->AsPropertyHolder();
    if (ph && !ph->HasProperty(0x29244db)) {
        if (ph->HasProperty(0x27812821) || ph->HasProperty(0x27812820) || ph->HasProperty(0x27812822) ||
            ph->HasProperty(0x27812823) || ph->HasProperty(0x27812824)) {
            bool has = FUN_0048ff50(o, 0x87dda3a9, 0).p != 0;
            if (has)
                return true;
            bool v;
            if (FUN_005fd390(ph, 0x8a5e5db8, &v) && v)
                return true;
        }
    }
    return false;
}
#pragma code_seg()

#pragma code_seg(".text$0058E720")
void Mgr58E::OnOccupantInserted(Occ58E *o)
{
    if (map && !m1ae) {
        if (IsStaticBuilding(o)) {
            Box58E b;
            o->GetBBox(b.mn, b.mx);
            float h = b.mx.y - b.mn.y;
            R58E r;
            o->GetRect(r);
            r.x1++;
            r.y1++;
            map->Mark(1, &r.x0, h, 2);
            if (b.mx.y > maxHeight)
                maxHeight = b.mx.y;
        }
    }
}
#pragma code_seg()

// submitted: noratheexplora
// improves: 0058E720 0058E260
