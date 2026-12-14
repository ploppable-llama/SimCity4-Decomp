extern float DAT_00b22a80;
struct FRef { virtual void s0(); virtual void AddRef(); virtual void Release(); };
struct FAr {
    FRef *p;
    __forceinline FAr &operator=(const FAr &o)
    {
        if (&o != this) {
            FRef *n = o.p;
            FRef *old = p;
            if (n != old) {
                if (n) n->AddRef();
                p = n;
                if (old) old->Release();
            }
        }
        return *this;
    }
};
struct G22Ar { FRef *p; G22Ar &operator=(const G22Ar &o); };
struct FVec { unsigned char *b, *e, *c; void Sub461210(const FVec *src); };
struct Vec3 {
    float x, y, z;
    Vec3() { x = DAT_00b22a80; y = DAT_00b22a80; z = DAT_00b22a80; }
    Vec3(float a, float b, float c) { x = a; y = b; z = c; }
    Vec3 operator*(float s) const { return Vec3(x * s, y * s, z * s); }
    Vec3 &operator+=(const Vec3 &o) { x += o.x; y += o.y; z += o.z; return *this; }
};
struct FerryStruct {
    FAr p;
    FVec route;
    Vec3 pos;
    Vec3 dir;
    char c28;
    int count;
    char c30, active;
    FerryStruct &operator=(const FerryStruct &o);
};
struct FSpeed { virtual void s0(); virtual void s1(); virtual void s2(); virtual void s3(); virtual void s4();
    virtual void s5(); virtual void s6(); virtual void s7(); virtual void s8(); virtual void s9();
    virtual void s10(); virtual void s11(); virtual void s12(); virtual void s13(); virtual void s14();
    virtual void s15(); virtual void s16(); virtual float GetSpeed(); };
struct FTrip {
    FSpeed *veh;
    FAr p4;
    G22Ar p8;
    int pad[3];
    char direct;
    int f1c;
    FVec v20;
    FVec route;
};
struct FStation { char pad[0x1c]; int id; };
struct RouteReader {
    void *v; unsigned char *p; unsigned char f8, f9, fa, fb; unsigned short c, e; unsigned char g10, g11, g12, g13;
    void M(FVec *x);
    bool Next(short *cell);
};
struct FStations { void Find(FStation **out, G22Ar *key); };
struct IWorld { virtual void w0(); virtual void w1(); virtual void w2(); virtual void w3(); virtual void w4(); virtual void w5(); virtual void w6(); virtual void w7(); virtual void w8(); virtual void w9(); virtual void w10(); virtual void w11(); virtual void w12(); virtual void w13(); virtual void w14(); virtual void w15(); virtual void w16(); virtual void w17(); virtual void w18(); virtual void w19(); virtual void w20(); virtual void w21(); virtual void w22(); virtual void w23(); virtual void w24(); virtual void w25(); virtual void w26(); virtual void w27(); virtual void w28(); virtual void w29(); virtual void w30(); virtual void w31(); virtual void w32(); virtual void w33(); virtual void w34(); virtual void w35(); virtual void w36(); virtual void w37(); virtual void w38(); virtual void w39(); virtual void w40(); virtual void w41(); virtual void w42(); virtual void w43(); virtual void w44(); virtual void w45(); virtual void w46(); virtual void w47(); virtual void w48(); virtual void w49(); virtual void w50(); virtual void w51(); virtual void w52(); virtual void w53(); virtual void w54(); virtual void w55(); virtual void w56(); virtual void w57(); virtual void w58(); virtual void w59(); virtual void w60(); virtual void w61(); virtual void w62(); virtual void w63(); virtual void w64(); virtual void w65(); virtual void w66(); virtual void w67(); virtual void w68(); virtual void w69(); virtual void w70(); virtual void w71(); virtual void w72(); virtual void w73(); virtual void w74(); virtual void w75(); virtual void w76(); virtual void w77(); virtual void w78(); virtual void w79(); virtual void w80(); virtual void w81(); virtual void w82(); virtual void w83(); virtual void w84(); virtual void w85(); virtual void w86(); virtual void w87(); virtual void w88(); virtual void w89(); virtual void w90(); virtual void w91(); virtual void w92(); virtual void w93(); virtual void w94(); virtual void w95(); virtual void w96(); virtual void CellCenter(int, int, float *, float *); };
struct ITerr { virtual void t0(); virtual void t1(); virtual void t2(); virtual void t3(); virtual void t4(); virtual void t5(); virtual void t6(); virtual void t7(); virtual void t8(); virtual void t9(); virtual void t10(); virtual void t11(); virtual void t12(); virtual void t13(); virtual void t14(); virtual void t15(); virtual void t16(); virtual void t17(); virtual void t18(); virtual void t19(); virtual void t20(); virtual void t21(); virtual void t22(); virtual void t23(); virtual void t24(); virtual void t25(); virtual void t26(); virtual void t27(); virtual void t28(); virtual float Level(); };
extern IWorld *DAT_00b43cec;
extern ITerr *DAT_00b43cf4;
struct WatercraftManager {
    char pad[0xa8c];
    FStations stations;
    void GetDock(int id, Vec3 *pos, Vec3 *dir, int flag);
    bool ClearToLaunchBoat(int x, int z, int n);
    void CreateFerryStruct(FStation *st, int unused, FTrip *trip, FerryStruct *out, FerryStruct *ret);
};
#pragma code_seg(".text$0056FD60")
void WatercraftManager::CreateFerryStruct(FStation *st, int unused, FTrip *trip, FerryStruct *out, FerryStruct *ret)
{
    float speed;
    if (!trip->veh)
        speed = 1.0f;
    else
        speed = trip->veh->GetSpeed();
    Vec3 pos, dir;
    GetDock(st->id, &pos, &dir, 0);
    out->active = 1;
    pos += dir * speed;
    out->p = trip->p4;
    out->route.Sub461210(&trip->v20);
    out->dir = dir;
    out->pos = pos;
    out->c28 = 0;
    out->c30 = 0;
    out->count = 0;
    ret->active = 0;
    if (!trip->direct) {
        stations.Find(&st, &trip->p8);
        if (!st) {
            *ret = *out;
            return;
        }
        Vec3 p2, d2;
        GetDock(st->id, &p2, &d2, 0);
        ret->active = 1;
        p2 += d2 * speed;
        (G22Ar &)ret->p = trip->p8;
        ret->route.Sub461210(&trip->route);
        ret->dir = d2;
        ret->pos = p2;
        ret->count = 0;
        ret->c28 = 0;
        ret->c30 = 0;
        return;
    }
    RouteReader rd;
    short cell[2];
    int n = 0;
    rd.M(&trip->route);
    if (!rd.Next(cell))
        return;
    for (;;) {
        ++n;
        if (ClearToLaunchBoat(cell[0], cell[1], 2))
            break;
        if (!rd.Next(cell))
            return;
    }
    short cell2[2];
    if (!rd.Next(cell2))
        return;
    Vec3 a, b;
    ++n;
    DAT_00b43cec->CellCenter(cell[0], cell[1], &a.x, &a.z);
    DAT_00b43cec->CellCenter(cell2[0], cell2[1], &b.x, &b.z);
    Vec3 d;
    d.x = b.x - a.x;
    d.y = b.y - a.y;
    d.z = b.z - a.z;
    a.y = DAT_00b43cf4->Level();
    b.y = DAT_00b43cf4->Level();
    ret->active = 1;
    if (FRef *r = ret->p.p) {
        ret->p.p = 0;
        r->Release();
    }
    ret->route.Sub461210(&trip->route);
    ret->dir = d;
    ret->pos = a;
    ret->count = n;
    ret->c28 = 0;
    ret->c30 = 0;
}
#pragma code_seg()
// submitted: noratheexplora
// improves: 0056FD60
