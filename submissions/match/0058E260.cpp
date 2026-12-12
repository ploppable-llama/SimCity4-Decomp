struct cS3DVector3 { float x, y, z; cS3DVector3(float a, float b, float c) : x(a), y(b), z(c) {} };
struct cIGZUnknown { virtual bool QueryInterface(unsigned, void**); virtual unsigned AddRef(); virtual unsigned Release(); };
struct cISCPropertyHolder : cIGZUnknown {
    virtual bool HasProperty(unsigned id);  // 0x0c
};
struct cISC4Occupant : cIGZUnknown {
    virtual void v0c(); virtual void v10(); virtual void v14();
    virtual cISCPropertyHolder* AsPropertyHolder();     // 0x18
    virtual void v1c(); virtual void v20(); virtual void v24();
    virtual void GetBoundingBox(cS3DVector3* mn, cS3DVector3* mx);  // 0x28
    virtual void GetOccupiedRect(int* r);               // 0x2c
};
template <class T> struct cRZAutoRefCount {
    T* p;
    ~cRZAutoRefCount() { if (p) p->Release(); }
};
cRZAutoRefCount<cIGZUnknown>* GetInterface(cRZAutoRefCount<cIGZUnknown>* out, cISC4Occupant* occ, unsigned iid, int);
bool GetPropertyBool(cISCPropertyHolder* p, unsigned id, bool* out);

#pragma code_seg(".text$0058E260")
static bool IsTrackedOccupant(cISC4Occupant* occ)
{
    cISCPropertyHolder* props = occ->AsPropertyHolder();
    if (!props)
        return false;
    if (props->HasProperty(0x29244db))
        return false;
    if (!props->HasProperty(0x27812821) && !props->HasProperty(0x27812820) && !props->HasProperty(0x27812822)
        && !props->HasProperty(0x27812823) && !props->HasProperty(0x27812824))
        return false;
    bool has;
    {
        cRZAutoRefCount<cIGZUnknown> tmp;
        has = GetInterface(&tmp, occ, 0x87dda3a9, 0)->p != 0;
    }
    bool flag;
    if (has || (GetPropertyBool(props, 0x8a5e5db8, &flag) && flag))
        return true;
    return false;
}
#pragma code_seg()

struct cISC4OccupantGrid { virtual void v00(); virtual void v04(); virtual void v08(); virtual void v0c(); virtual void v10();
    virtual void v14(); virtual void v18(); virtual void v1c(); virtual void v20(); virtual void v24();
    virtual void Mark(int a, int* rect, float h, int b); };
struct BBox { cS3DVector3 mn, mx; BBox() : mn(1.0f, 1.0f, 1.0f), mx(0.0f, 0.0f, 0.0f) {} };
struct Rect { int x, y, w, h; };
struct cSC4View {
    char pad0[0x1ae];
    bool m1ae;
    char pad1af[0xd98 - 0x1af];
    cISC4OccupantGrid* md98;
    int md9c;
    float mda0;
    void AddOccupant(cISC4Occupant* occ);
};
#pragma code_seg(".text$0058E720")
void cSC4View::AddOccupant(cISC4Occupant* occ)
{
    if (!md98 || m1ae)
        return;
    if (!IsTrackedOccupant(occ))
        return;
    BBox b;
    occ->GetBoundingBox(&b.mn, &b.mx);
    float h = b.mx.y - b.mn.y;
    int r[4];
    occ->GetOccupiedRect(r);
    r[2]++;
    r[3]++;
    md98->Mark(1, r, h, 2);
    if (b.mx.y > mda0)
        mda0 = b.mx.y;
}
#pragma code_seg()
// submitted: noratheexplora; model claude
