extern "C" double sqrt(double);
#pragma intrinsic(sqrt)
#define VP_(a,b) a##b
#define VP(a,b) VP_(a,b)
#define V1 virtual void VP(vslot,__COUNTER__)();
#define V4 V1 V1 V1 V1
#define V16 V4 V4 V4 V4
struct cS3DVector3 {
    float x, y, z;
    __forceinline cS3DVector3() {}
    __forceinline cS3DVector3(float a, float b, float c) : x(a), y(b), z(c) {}
    __forceinline cS3DVector3 operator*(float s) const { return cS3DVector3(x * s, y * s, z * s); }
    __forceinline void operator+=(const cS3DVector3 &o) { x += o.x; y += o.y; z += o.z; }
};
struct cISC4Occupant { V1 virtual void AddRef(); virtual void Release(); };
struct cISC4OccupantManager { V4 V1 virtual cISC4Occupant *GetOccupantAt(const cS3DVector3 &pos); };
struct cISC4City {
    V16 V16 V1
    virtual cISC4OccupantManager *GetOccupantManager();
    V16 V16 V16 V4 V4 V1
    virtual float CellSize();
    V1
    virtual int CellCountX();
    virtual int CellCountZ();
    virtual void PositionToCell(float x, float z, int &cx, int &cz);
    V1
    virtual void CellCenterToPosition(int x, int z, float &px, float &pz);
    virtual bool PositionInBounds(float x, float z);
    virtual bool CellInBounds(int x, int z);
};
struct cISTEWaterBodies { V4 V1 V1 V1 virtual unsigned short GetWaterBody(int x, int z); };
struct cISTETerrain { V16 V4 V4 V4 V1 virtual float GetSeaLevel(); };
struct cISC4TerrainSim { V4 V4 V1 virtual cISTEWaterBodies *GetWaterBodies(); };
extern cISC4City *g_City;
extern cISC4TerrainSim *g_TerrainSim;
extern cISTETerrain *g_Terrain;
extern float g_FloatInit;
struct NodeA { NodeA *next; cISC4Occupant *key; int p[5]; int prop; };
struct NodeB { NodeB *next; cISC4Occupant *key; int prop; };
template <class N> struct HIter { N *node; void *table; };
template <class N> struct HMap { int pad[5]; void find(HIter<N> *out, cISC4Occupant *const *key); };
struct SpiralIterator {
    int st[4];
    int minx, minz, maxx, maxz;
    bool first;
    int p[2];
    int steps;
    void Reset(int x, int z);
    bool GetNext(int &x, int &z);
};
struct cSC4WatercraftManager {
    V16 V4 V4 V4 V1 V1
    virtual bool CanCreateGroup(unsigned long type);
    char pad[0xa88];
    HMap<NodeA> mapA;
    HMap<NodeB> mapB;
    bool GetDockPoint(int prop, cS3DVector3 *pos, cS3DVector3 *dir, int z);
    unsigned short GetWaterBodyFor(cISC4Occupant *o);
    bool ClearToLaunchBoat(int x, int z, int k);
    bool GetRandomCreationPoint(unsigned long type, const cS3DVector3 &pos, float rmin, float rmax, cS3DVector3 &out, unsigned long flags, cS3DVector3 *outDir);
};
#pragma code_seg(".text$0056C990")
bool cSC4WatercraftManager::GetRandomCreationPoint(unsigned long type, const cS3DVector3 &pos, float rmin, float rmax, cS3DVector3 &out, unsigned long flags, cS3DVector3 *outDir)
{
    if (!CanCreateGroup(type))
        return false;
    unsigned short water = 0;
    cISTEWaterBodies *wb = g_TerrainSim->GetWaterBodies();
    cISC4Occupant *occ = g_City->GetOccupantManager()->GetOccupantAt(pos);
    if (occ != 0) {
        cS3DVector3 P(g_FloatInit, g_FloatInit, g_FloatInit);
        cS3DVector3 D(g_FloatInit, g_FloatInit, g_FloatInit);
        cISC4Occupant *id;
        NodeA *na;
        {
            cISC4Occupant *key = occ;
            occ->AddRef();
            HIter<NodeA> ia;
            mapA.find(&ia, &key);
            occ->Release();
            na = ia.node;
        }
        if (na != 0) {
            GetDockPoint(na->prop, &P, &D, 0);
            cS3DVector3 t(D.x + D.x, D.y + D.y, D.z + D.z);
            float s = g_City->CellSize();
            P += t * s;
            id = na->key;
        } else {
            NodeB *nb;
            {
                cISC4Occupant *key = occ;
                occ->AddRef();
                HIter<NodeB> ib;
                mapB.find(&ib, &key);
                occ->Release();
                nb = ib.node;
            }
            if (nb == 0)
                goto fallback;
            GetDockPoint(nb->prop, &P, &D, 0);
            cS3DVector3 t(D.x + D.x, D.y + D.y, D.z + D.z);
            float s = g_City->CellSize();
            P += t * s;
            id = nb->key;
        }
        water = GetWaterBodyFor(id);
        int cx, cz;
        g_City->PositionToCell(P.x, P.z, cx, cz);
        if (ClearToLaunchBoat(cx, cz, 2)) {
            g_City->CellCenterToPosition(cx, cz, out.x, out.z);
            out.y = g_Terrain->GetSeaLevel();
            if (outDir != 0)
                *outDir = D;
            return true;
        }
    }
fallback:
    {
        int fbx = -1, fbz = -1;
        int x, z;
        int sx, sz;
        g_City->PositionToCell(pos.x, pos.z, sx, sz);
        SpiralIterator it;
        it.minx = 0x80000000;
        it.minz = 0x80000000;
        it.maxx = 0x7fffffff;
        it.maxz = 0x7fffffff;
        it.first = true;
        it.steps = 0;
        it.Reset(0, 0);
        x = sx;
        z = sz;
        it.Reset(sx, sz);
        cISC4City *c = g_City;
        int h = c->CellCountZ();
        int w = c->CellCountX();
        it.minx = 0;
        it.minz = 0;
        it.maxx = w;
        it.maxz = h;
        if (w < 0) it.maxx = 0;
        if (h < 0) it.maxz = 0;
        if (!it.GetNext(x, z))
            return false;
        do {
            int cx = x, cz = z;
            cS3DVector3 Q(g_FloatInit, g_FloatInit, g_FloatInit);
            g_City->CellCenterToPosition(cx, cz, Q.x, Q.z);
            if (occ == 0) {
                float dx = Q.x - pos.x;
                float dy = Q.y - pos.y;
                float dz = Q.z - pos.z;
                if ((float)sqrt(dx * dx + dy * dy + dz * dz) < rmin)
                    continue;
            }
            if (!g_City->CellInBounds(cx, cz))
                continue;
            if (water == 0) {
                if (wb->GetWaterBody(cx, cz) != 0)
                    water = wb->GetWaterBody(cx, cz);
            }
            if (!ClearToLaunchBoat(cx, cz, 2))
                continue;
            if (water == wb->GetWaterBody(cx, cz))
                goto found;
            if (fbx == -1) {
                fbx = cx;
                fbz = cz;
            }
        } while (it.GetNext(x, z));
        if (fbx == -1)
            return false;
        x = fbx;
        z = fbz;
    found:
        if (!g_City->PositionInBounds((float)x, (float)z))
            return false;
        float fx, fz;
        g_City->CellCenterToPosition(x, z, fx, fz);
        out.x = fx;
        out.y = g_Terrain->GetSeaLevel();
        out.z = fz;
        return true;
    }
}
#pragma code_seg()
// submitted: noratheexplora
// fixes-bug: best draft calls vtable +0x88 instead of CanCreateGroup at +0x78, reads an uninitialised nb->id, and uses volatile
// improves: 0056C990
