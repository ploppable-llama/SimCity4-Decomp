extern float DAT_00b21af8;
struct Vec3 {
    float x, y, z;
    __forceinline Vec3() { x = DAT_00b21af8; y = DAT_00b21af8; z = DAT_00b21af8; }
    __forceinline Vec3(float a, float b, float c) { x = a; y = b; z = c; }
};
struct Pt { float x, y, z; };
struct PropHolder;
bool GetPropByte(PropHolder *h, unsigned id, unsigned char *out);
struct cIGZUnknown {
    virtual bool QueryInterface(unsigned iid, void **out);
    virtual int AddRef();
    virtual int Release();
};
struct cISC4Orientable : cIGZUnknown {
    virtual void s3(); virtual void s4(); virtual void s5(); virtual void s6(); virtual void s7(); virtual void s8();
    virtual int GetOrientation();
};
struct cISC4Occupant : cIGZUnknown {
    virtual void s3(); virtual void s4(); virtual void s5();
    virtual PropHolder *GetPropertyHolder();
    virtual void s7();
    virtual void GetPosition(Vec3 *p);
    virtual void s9();
    virtual void GetBoundingBox(Pt *mn, Pt *mx);
};
struct cISC4Aircraft : cIGZUnknown {
virtual void a0(); virtual void a1(); virtual void a2(); virtual void a3(); virtual void a4(); virtual void a5(); virtual void a6(); virtual void a7(); virtual void a8(); virtual void a9(); virtual void a10(); virtual void a11(); virtual void a12(); virtual void a13(); virtual void a14(); virtual void a15(); virtual void a16(); virtual void a17(); virtual void a18(); virtual void a19(); virtual void a20(); virtual void a21(); virtual void a22(); virtual void a23(); virtual void a24(); virtual void a25(); virtual void a26(); virtual void a27(); virtual void a28(); virtual void a29(); virtual void a30(); virtual void a31(); virtual void a32(); virtual void a33(); virtual void a34(); virtual void a35(); virtual void a36(); virtual void a37(); virtual void a38(); virtual void a39(); virtual void a40(); virtual void a41(); virtual void a42(); virtual void a43(); virtual void a44(); virtual void a45(); virtual void a46(); virtual void a47(); virtual void a48();
    virtual void SetCallsign(int code, int a, float b, int c, int d, int e, int f);
};
struct PadEntry { Vec3 pos; unsigned char kind; __forceinline PadEntry() {} };
struct AircraftNode { AircraftNode *next, *prev; Vec3 pos; unsigned char kind; };
void *RZSTLAlloc(unsigned n);
struct OccMap { cISC4Aircraft *&operator[](cISC4Occupant *const &k); };
struct Exemplar { char pad[0x10]; int data; };
struct cSC4AircraftManager {
    virtual void s0(); virtual void s1(); virtual void s2(); virtual void s3(); virtual void s4();
    virtual void s5(); virtual void s6(); virtual void s7(); virtual void s8(); virtual void s9();
    virtual void s10(); virtual void s11(); virtual void s12(); virtual void s13(); virtual void s14();
    virtual cISC4Aircraft *CreateAircraft(unsigned type, Vec3 *pos, unsigned flags, int *data, int a, int b, Pt *dir);
    virtual void s16(); virtual void s17(); virtual void s18(); virtual void s19(); virtual void s20();
    virtual void s21(); virtual void s22(); virtual void s23(); virtual void s24();
    virtual Exemplar *GetExemplar(unsigned type, int orient, int a, int b);
    char pad[0xa88 - 4];
    OccMap aircraft;
    char pad2[0xa94 - 0xa88 - sizeof(OccMap)];
    AircraftNode *pads;
    void HandleOccupantInserted(cISC4Occupant *occ);
};
#pragma code_seg(".text$004FBFE0")
void cSC4AircraftManager::HandleOccupantInserted(cISC4Occupant *occArg)
{
    cISC4Occupant *occ = occArg;
    Pt dirs[4] = { { 0.0f, 0.0f, 1.0f }, { -1.0f, 0.0f, 0.0f }, { 0.0f, 0.0f, -1.0f }, { 1.0f, 0.0f, 0.0f } };
    unsigned char airport = 0;
    GetPropByte(occ->GetPropertyHolder(), 0xabb90e58, &airport);
    if (airport > 0 && airport < 6) {
        int orient = 0;
        int code = 0;
        unsigned type;
        switch (airport) {
        case 1: type = 0x4301; code = 0x36; break;
        case 2: type = 0x4305; code = 0x38; break;
        case 3: type = 0x4304; code = 0x37; break;
        case 4: type = 0x4307; break;
        case 5: type = 0x4308; break;
        default: type = 0x4300; break;
        }
        Exemplar *ex = GetExemplar(type, orient, -1, -1);
        Vec3 pos;
        occ->GetPosition(&pos);
        Pt mn, mx;
        occ->GetBoundingBox(&mn, &mx);
        pos.y = mn.y;
        cISC4Orientable *raw = 0;
        occ->QueryInterface(0xe9793a65, (void **)&raw);
        cISC4Orientable *o = raw;
        if (o) o->AddRef();
        if (raw) raw->Release();
        if (o) orient = o->GetOrientation();
        Pt *d = &dirs[orient];
        Pt dir;
        dir.x = d->x;
        dir.y = d->y;
        dir.z = d->z;
        cISC4Aircraft *a = CreateAircraft(0x4300, &pos, 0x10002, &ex->data, 0, 0, &dir);
        if (a) {
            occ->AddRef();
            a->AddRef();
            aircraft[occArg] = a;
            if (code)
                a->SetCallsign(code, 0, -1.0f, 0, 0, 0, 0);
        }
        if (o) o->Release();
    }
    unsigned char heli = 0;
    GetPropByte(occ->GetPropertyHolder(), 0xbfa15a5, &heli);
    if (heli > 0 && heli < 6) {
        unsigned type;
        switch (heli) {
        case 1: type = 0x4306; break;
        case 2: type = 0x4303; break;
        case 3: type = 0x4311; break;
        case 4: type = 0x4312; break;
        case 5: type = 0x4313; break;
        default: type = 0x4302; break;
        }
        Exemplar *ex = GetExemplar(type, 0, -1, -1);
        Vec3 pos;
        occ->GetPosition(&pos);
        Pt mn, mx;
        occ->GetBoundingBox(&mn, &mx);
        pos.y = mn.y;
        int orient = 0;
        cISC4Orientable *raw = 0;
        occ->QueryInterface(0xe9793a65, (void **)&raw);
        cISC4Orientable *o = raw;
        if (o) o->AddRef();
        if (raw) raw->Release();
        if (o) orient = o->GetOrientation();
        Pt *d = &dirs[orient];
        Pt dir;
        dir.x = d->x;
        dir.y = d->y;
        dir.z = d->z;
        cISC4Aircraft *a = CreateAircraft(0x4302, &pos, 0x10002, &ex->data, 0, 0, &dir);
        if (a) {
            occ->AddRef();
            a->AddRef();
            aircraft[occArg] = a;
        }
        if (o) o->Release();
    }
    unsigned char pad = 0;
    GetPropByte(occ->GetPropertyHolder(), 0x8bfb1072, &pad);
    if (pad > 0) {
        PadEntry e;
        occ->GetPosition(&e.pos);
        e.kind = pad;
        AircraftNode *head = pads;
        AircraftNode *n = (AircraftNode *)RZSTLAlloc(sizeof(AircraftNode));
        if (&n->pos) {
            n->pos = e.pos;
            n->kind = e.kind;
        }
        n->next = head;
        n->prev = head->prev;
        head->prev->next = n;
        head->prev = n;
    }
}
#pragma code_seg()
// submitted: noratheexplora
// fixes-bug: typed rewrite of cSC4AircraftManager::HandleOccupantInserted (near grade); best was raw Ghidra that jumped through the switch tables and returned, never called the orientation getter (slot 9, +0x24) on the QueryInterface result, and read uninitialised piVar6 instead of the QI out pointer
// improves: 004FBFE0
