#include <math.h>
#pragma intrinsic(sqrt, fabs)

extern float gZeroFloat;   // 0xB22898

struct Vec3
{
    float x, y, z;
    Vec3() {}
    Vec3(float ax, float ay, float az) : x(ax), y(ay), z(az) {}
    Vec3 operator-() const { return Vec3(-x, -y, -z); }
    float Dot(const Vec3& o) const { return z * o.z + y * o.y + x * o.x; }
};

class cISC4Occupant
{
public:
    virtual void vfn_0x00(); virtual void vfn_0x04(); virtual void vfn_0x08(); virtual void vfn_0x0c();
    virtual void vfn_0x10(); virtual void vfn_0x14(); virtual void vfn_0x18(); virtual void vfn_0x1c();
    virtual void GetPosition(Vec3* pos);
    virtual void vfn_0x24();
    virtual void GetBoundingBox(Vec3* mn, Vec3* mx);
};

struct OccNode { OccNode* next; OccNode* prev; cISC4Occupant* occupant; };

class cIGZAllocatorService
{
public:
    virtual void vfn_0x00(); virtual void vfn_0x04(); virtual void vfn_0x08();
    virtual void* Allocate(unsigned size);
};

struct AllocatorPtr
{
    cIGZAllocatorService* p;
    void Release();   // 0x411870
};

class cIGZFramework
{
public:
    virtual void vfn_0x00(); virtual void vfn_0x04(); virtual void vfn_0x08(); virtual void vfn_0x0c();
    virtual void vfn_0x10();
    virtual bool GetSystemService(unsigned clsid, unsigned iid, void* out);
};
cIGZFramework* RZGetFramework();

extern cIGZAllocatorService* gOccListAllocator;   // 0xB207E4

struct OccupantList
{
    OccNode* head;
    __forceinline OccupantList()
    {
        head = 0;
        if (!gOccListAllocator)
        {
            AllocatorPtr holder;
            holder.p = 0;
            cIGZFramework* fw = RZGetFramework();
            if (fw)
                fw->GetSystemService(0x3ae4bea3, 0x3ae4beab, &holder);
            gOccListAllocator = holder.p;
            holder.Release();
        }
        OccNode* n = (OccNode*)gOccListAllocator->Allocate(sizeof(OccNode));
        n->next = n;
        n->prev = n;
        head = n;
    }
    ~OccupantList();   // 0x413FE0
    bool empty() const { return head->next == head; }
};

class cISC4OccupantManager
{
public:
    virtual void vfn_0x00(); virtual void vfn_0x04(); virtual void vfn_0x08(); virtual void vfn_0x0c();
    virtual void vfn_0x10(); virtual void vfn_0x14(); virtual void vfn_0x18(); virtual void vfn_0x1c();
    virtual void vfn_0x20(); virtual void vfn_0x24(); virtual void vfn_0x28(); virtual void vfn_0x2c();
    virtual void vfn_0x30(); virtual void vfn_0x34(); virtual void vfn_0x38(); virtual void vfn_0x3c();
    virtual void vfn_0x40(); virtual void vfn_0x44(); virtual void vfn_0x48(); virtual void vfn_0x4c();
    virtual void vfn_0x50(); virtual void vfn_0x54(); virtual void vfn_0x58(); virtual void vfn_0x5c();
    virtual void vfn_0x60(); virtual void vfn_0x64(); virtual void vfn_0x68(); virtual void vfn_0x6c();
    virtual void vfn_0x70(); virtual void vfn_0x74(); virtual void vfn_0x78(); virtual void vfn_0x7c();
    virtual void vfn_0x80(); virtual void vfn_0x84(); virtual void vfn_0x88(); virtual void vfn_0x8c();
    virtual void GetOccupantsByTypeInBox(OccupantList* out, Vec3* mn, Vec3* mx, int type, int flags);
    virtual void GetOccupantsInBox(OccupantList* out, Vec3* mn, Vec3* mx, unsigned type, int flags);
    virtual void vfn_0x98(); virtual void vfn_0x9c();
    virtual void vfn_0xa0(); virtual void vfn_0xa4(); virtual void vfn_0xa8(); virtual void vfn_0xac();
    virtual void vfn_0xb0(); virtual void vfn_0xb4(); virtual void vfn_0xb8(); virtual void vfn_0xbc();
    virtual void ReleaseOccupantList(OccupantList* list);
};

class cISTETerrain
{
public:
    virtual void vfn_0x00(); virtual void vfn_0x04(); virtual void vfn_0x08(); virtual void vfn_0x0c();
    virtual void vfn_0x10(); virtual void vfn_0x14(); virtual void vfn_0x18(); virtual void vfn_0x1c();
    virtual void vfn_0x20(); virtual void vfn_0x24(); virtual void vfn_0x28();
    virtual bool LocationIsInCity(float x, float z);
};

struct cSC4Simulator { char pad_0x0[0xa98]; int buildingType; };

class cISC4City
{
public:
    virtual void vfn_0x00(); virtual void vfn_0x04(); virtual void vfn_0x08(); virtual void vfn_0x0c();
    virtual void vfn_0x10(); virtual void vfn_0x14(); virtual void vfn_0x18(); virtual void vfn_0x1c();
    virtual void vfn_0x20(); virtual void vfn_0x24(); virtual void vfn_0x28(); virtual void vfn_0x2c();
    virtual void vfn_0x30(); virtual void vfn_0x34(); virtual void vfn_0x38(); virtual void vfn_0x3c();
    virtual void vfn_0x40(); virtual void vfn_0x44(); virtual void vfn_0x48(); virtual void vfn_0x4c();
    virtual void vfn_0x50(); virtual void vfn_0x54(); virtual void vfn_0x58(); virtual void vfn_0x5c();
    virtual void vfn_0x60(); virtual void vfn_0x64(); virtual void vfn_0x68(); virtual void vfn_0x6c();
    virtual void vfn_0x70(); virtual void vfn_0x74(); virtual void vfn_0x78(); virtual void vfn_0x7c();
    virtual void vfn_0x80(); virtual void vfn_0x84(); virtual void vfn_0x88(); virtual void vfn_0x8c();
    virtual void vfn_0x90(); virtual void vfn_0x94(); virtual void vfn_0x98(); virtual void vfn_0x9c();
    virtual void vfn_0xa0(); virtual void vfn_0xa4(); virtual void vfn_0xa8(); virtual void vfn_0xac();
    virtual void vfn_0xb0();
    virtual cSC4Simulator* GetSimulator();
};

class cISC4AudioSystem
{
public:
    virtual void vfn_0x00(); virtual void vfn_0x04(); virtual void vfn_0x08(); virtual void vfn_0x0c();
    virtual void vfn_0x10();
    virtual void StartSound(int id);
    virtual void StopSound(int id);
};
cISC4AudioSystem* GetAudioSystem();   // 0x602640

class cRZRandom { public: double RandomDoubleRangeUniform(double lo, double hi); };

class cISC4OccupantRegionTable
{
public:
    virtual void vfn_0x00(); virtual void vfn_0x04(); virtual void vfn_0x08(); virtual void vfn_0x0c();
    virtual void vfn_0x10();
    virtual int GetRegion(Vec3* pos);
};

extern cISC4OccupantManager* gOccupantManager;   // 0xB43D0C
extern cISTETerrain* gTerrain;                   // 0xB43CF4
extern cISC4City* gCity;                         // 0xB43CEC
extern cISC4OccupantRegionTable* gRegionTable;   // 0xB43D08
extern cRZRandom gRandom;                        // 0xB21D78

inline const float& MaxF(const float& a, const float& b) { return (a < b) ? b : a; }

struct Motion { char pad_0x0[0x18]; Vec3 pos; };

struct HeliState
{
    int pad_0x0;
    int state;
    char pad_0x8[0x8c];
    Motion* motion;
    char pad_0x98[0x38];
    Vec3 velocity;
    char pad_0xdc[0x20];
    float roll;
    float pad_0x100;
    float pitch;
    float pad_0x108;
    float yaw;
};

struct Component { char pad_0x0[0x2c]; float speed; };

class cSC4HeliBounds
{
public:
    virtual void vfn_0x00(); virtual void vfn_0x04(); virtual void vfn_0x08(); virtual void vfn_0x0c();
    virtual void vfn_0x10(); virtual void vfn_0x14(); virtual void vfn_0x18(); virtual void vfn_0x1c();
    virtual void vfn_0x20(); virtual void vfn_0x24();
    virtual void GetBoundingBox(Vec3* mn, Vec3* mx);
};

class cSC4Helicopter
{
public:
    virtual void vfn_0x00(); virtual void vfn_0x04(); virtual void vfn_0x08(); virtual void vfn_0x0c();
    virtual void vfn_0x10(); virtual void vfn_0x14(); virtual void vfn_0x18(); virtual void vfn_0x1c();
    virtual void vfn_0x20(); virtual void vfn_0x24(); virtual void vfn_0x28(); virtual void vfn_0x2c();
    virtual void vfn_0x30(); virtual void vfn_0x34(); virtual void vfn_0x38(); virtual void vfn_0x3c();
    virtual void vfn_0x40(); virtual void vfn_0x44(); virtual void vfn_0x48(); virtual void vfn_0x4c();
    virtual void vfn_0x50(); virtual void vfn_0x54(); virtual void vfn_0x58(); virtual void vfn_0x5c();
    virtual void vfn_0x60(); virtual void vfn_0x64(); virtual void vfn_0x68(); virtual void vfn_0x6c();
    virtual void vfn_0x70(); virtual void vfn_0x74(); virtual void vfn_0x78(); virtual void vfn_0x7c();
    virtual void vfn_0x80(); virtual void vfn_0x84(); virtual void vfn_0x88(); virtual void vfn_0x8c();
    virtual void vfn_0x90(); virtual void vfn_0x94(); virtual void vfn_0x98(); virtual void vfn_0x9c();
    virtual void vfn_0xa0(); virtual void vfn_0xa4(); virtual void vfn_0xa8(); virtual void vfn_0xac();
    virtual void vfn_0xb0(); virtual void vfn_0xb4(); virtual void vfn_0xb8(); virtual void vfn_0xbc();
    virtual void vfn_0xc0(); virtual void vfn_0xc4(); virtual void vfn_0xc8(); virtual void vfn_0xcc();
    virtual void vfn_0xd0(); virtual void vfn_0xd4(); virtual void vfn_0xd8(); virtual void vfn_0xdc();
    virtual void vfn_0xe0();
    virtual Component* FindComponent(int id);

    cSC4HeliBounds bounds;
    char pad_0x8[0x38];
    Vec3 position;
    char pad_0x4c[0x19c];
    bool soundEnabled;
    char pad_0x1e9[7];
    Vec3 home;
    char pad_0x1fc[0x58];
    HeliState* heli;

    float GetAltitude(const Vec3* pos);   // 0x4FB0B0
    void SetState(int s);                 // 0x533DC0
    void DetectCollisions();
};

#pragma code_seg(".text$0053AC50")
void cSC4Helicopter::DetectCollisions()
{
    if (heli->state == 0)
        return;

    Vec3* pos = &position;
    bool inCity = gTerrain->LocationIsInCity(position.x, position.z);
    if (inCity)
    {
        Vec3 mn, mx;
        bounds.GetBoundingBox(&mn, &mx);
        OccupantList list;
        gOccupantManager->GetOccupantsInBox(&list, &mn, &mx, 0x278128a0, -1);
        if (list.empty())
        {
            int type = gCity->GetSimulator()->buildingType;
            gOccupantManager->GetOccupantsByTypeInBox(&list, &mn, &mx, type, -1);
            if (list.empty())
            {
                gOccupantManager->GetOccupantsInBox(&list, &mn, &mx, 0xc772bf98, -1);
                if (list.empty())
                    goto done;
            }
        }
        {
            if (soundEnabled && heli->state == 1)
            {
                cISC4AudioSystem* audio = GetAudioSystem();
                audio->StopSound(7);
                audio->StartSound(7);
            }
            cISC4Occupant* occ = list.head->next->occupant;
            Vec3 center(gZeroFloat, gZeroFloat, gZeroFloat);
            occ->GetPosition(&center);
            Vec3 bmn, bmx;
            occ->GetBoundingBox(&bmn, &bmx);

            // push the helicopter out of the box: hit = center + d, d clipped to the box
            Vec3 hit;
            hit.x = pos->x - center.x;
            hit.y = pos->y - center.y;
            hit.z = pos->z - center.z;
            hit.x = hit.x * 100.0f;
            hit.y = hit.y * 100.0f;
            hit.z = hit.z * 100.0f;
            float s;
            if (hit.x > 0.0f && hit.x + center.x > bmx.x)
            {
                s = (bmx.x - center.x) / hit.x;
                hit.y = hit.y * s;
                hit.x = hit.x * s;
                hit.z = hit.z * s;
            }
            if (hit.x < 0.0f && hit.x + center.x < bmn.x)
            {
                s = (bmn.x - center.x) / hit.x;
                hit.y = hit.y * s;
                hit.z = hit.z * s;
                hit.x = hit.x * s;
            }
            if (hit.y > 0.0f && center.y + hit.y > bmx.y)
            {
                s = (bmx.y - center.y) / hit.y;
                hit.y = hit.y * s;
                hit.x = hit.x * s;
                hit.z = hit.z * s;
            }
            if (hit.z > 0.0f && hit.z + center.z > bmx.z)
            {
                s = (bmx.z - center.z) / hit.z;
                hit.x = hit.x * s;
                hit.y = hit.y * s;
                hit.z = hit.z * s;
            }
            if (hit.z < 0.0f && hit.z + center.z < bmn.z)
            {
                s = (bmn.z - center.z) / hit.z;
                hit.y = hit.y * s;
                hit.x = hit.x * s;
                hit.z = hit.z * s;
            }
            hit.x = hit.x + center.x;
            hit.y = hit.y + center.y;
            hit.z = hit.z + center.z;

            // normal of the box face nearest to the hit point
            Vec3 normal(gZeroFloat, gZeroFloat, gZeroFloat);
            float best = 3.4028235e38f;
            float e = (float)fabs(hit.x - bmn.x);
            if (e < best)
            {
                best = e;
                normal.x = -1.0f; normal.y = 0.0f; normal.z = 0.0f;
            }
            e = (float)fabs(hit.x - bmx.x);
            if (e < best)
            {
                best = e;
                normal.x = 1.0f; normal.y = 0.0f; normal.z = 0.0f;
            }
            e = (float)fabs(hit.y - bmx.y);
            if (e < best)
            {
                best = e;
                normal.x = 0.0f; normal.y = 1.0f; normal.z = 0.0f;
            }
            e = (float)fabs(hit.z - bmn.z);
            if (e < best)
            {
                best = e;
                normal.x = 0.0f; normal.y = 0.0f; normal.z = -1.0f;
            }
            if ((float)fabs(hit.z - bmx.z) < best)
            {
                normal.x = 0.0f; normal.y = 0.0f; normal.z = 1.0f;
            }

            HeliState* h = heli;
            float impact = (-normal).Dot(h->velocity);
            impact = MaxF(0.1f, impact);

            if (normal.y == 0.0f)
            {
                if ((float)fabs(hit.x - center.x) > (float)fabs(position.x - center.x))
                    h->motion->pos.x = hit.x * 3.3333333f;
                if ((float)fabs(hit.z - center.z) > (float)fabs(position.z - center.z))
                    heli->motion->pos.z = hit.z * 3.3333333f;
                bool left = true;
                Vec3& v = heli->velocity;
                if (!(normal.x * v.z - normal.z * v.x > 0.0f))
                    left = false;
                float r = (float)(gRandom.RandomDoubleRangeUniform(0.0, impact) * 3.0);
                if (!(heli->yaw > 0.0f))
                    r = -r;
                heli->yaw += r;
                r = (float)(gRandom.RandomDoubleRangeUniform(0.0, impact) * 3.0);
                if (!left)
                    r = -r;
                heli->pitch += r;
                r = (float)(gRandom.RandomDoubleRangeUniform(0.0, impact) * 3.0);
                if (left)
                    r = -r;
                heli->roll += r;
                Vec3* vel = &heli->velocity;
                Vec3 push;
                push.x = normal.x * (impact * 0.03f);
                push.y = normal.y * (impact * 0.03f);
                push.z = normal.z * (impact * 0.03f);
                vel->x = push.x + vel->x;
                vel->y = push.y + vel->y;
                vel->z = push.z + vel->z;
                if (heli->velocity.y > 0.0f)
                    heli->velocity.y = 0.0f;
            }
            else
            {
                if ((float)fabs(hit.y - center.y) > (float)fabs(position.y - center.y))
                    h->motion->pos.y = hit.y * 3.3333333f;
                heli->velocity.y = 0.0f;
                int state = heli->state;
                bool returning = (state == 1);
                if (state == 4)
                {
                    Component* c = FindComponent(0x10);
                    if (c && c->speed < 0.0f)
                    {
                        c->speed = 0.0f;
                        goto checkHome;
                    }
                }
                if (returning)
                {
                checkHome:
                    float dx = pos->x - home.x;
                    float dy = pos->y - home.y;
                    float dz = pos->z - home.z;
                    if (sqrt(dz * dz + dy * dy + dx * dx) < 8.0f)
                        SetState(0);
                }
            }
            Vec3* mp = &heli->motion->pos;
            Vec3 np;
            np.x = mp->x * 0.3f;
            np.y = mp->y * 0.3f;
            np.z = mp->z * 0.3f;
            pos->x = np.x;
            pos->y = np.y;
            pos->z = np.z;
            gOccupantManager->ReleaseOccupantList(&list);
        }
    done:;
    }
    float alt = GetAltitude(pos);
    float limit = alt + 30.0f;
    if (position.y < limit)
    {
        cISC4OccupantRegionTable* table = gRegionTable;
        int region = inCity ? table->GetRegion(pos) : 0;
        if (region != table->GetRegion(&home) || (limit = alt + 2.0f, position.y < limit))
        {
            position.y = limit;
            heli->motion->pos.y = limit * 3.3333333f;
        }
    }
}
#pragma code_seg()
// submitted: ploppable-llama; model claude-opus-5-5
// fixes-bug: best draft read the clip scale factors s_s1/s_s2 before setting them, added t.x to velocity before computing it, and left the -1 normal's y/z unset; rewritten with real types, rel 0.177 -> 0.066
// improves: 0053AC50
