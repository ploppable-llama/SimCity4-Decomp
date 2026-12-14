//@@block 0048B3B0
#include <vector>
#include <math.h>
struct LcV2 {
    float x, y;
    __forceinline LcV2() {}
    __forceinline LcV2(float a, float b) { x = a; y = b; }
    __forceinline LcV2& operator=(const LcV2& o) { x = o.x; y = o.y; return *this; }
    __forceinline LcV2 operator-() const { LcV2 r; r.x = -x; r.y = -y; return r; }
    __forceinline LcV2 operator+(LcV2 o) const { LcV2 r; r.x = x + o.x; r.y = y + o.y; return r; }
    __forceinline LcV2 operator-(const LcV2& o) const { return *this + -o; }
    __forceinline LcV2 operator-(float f) const { return LcV2(x - f, y - f); }
};
struct LcObj {
    unsigned char type;
    char pad1;
    char rot;
    char pad3;
    float cx;
    float cy;
    float cz;
    LcV2 mx;
    LcV2 mn;
    __forceinline void SetBounds(float z1, float x1, float z0, float x0) { mn.x = x0; mn.y = z0; mx.x = x1; mx.y = z1; }
    int u20;
    int u24;
    std::vector<unsigned long> ids;
};
struct LcSize { float x, y, a, b; };
struct LcProps { int a, b, c; int _pad_prm[2]; };
class LcCfg {
public:
    virtual int v00(); virtual int v04(); virtual int v08(); virtual int v0c(); virtual int v10();
    virtual int v14(); virtual int v18();
    virtual void GetSize(unsigned long* x, unsigned long* z);   // +0x1c
    virtual int v20(); virtual int v24(); virtual int v28(); virtual int v2c(); virtual int v30();
    virtual int v34(); virtual int v38(); virtual int v3c(); virtual int v40(); virtual int v44();
    virtual int v48(); virtual int v4c(); virtual int v50(); virtual int v54(); virtual int v58();
    virtual std::vector<LcObj>* GetObjects();   // +0x5c
    virtual int v60(); virtual int v64(); virtual int v68(); virtual int v6c();
    virtual std::vector<unsigned long>* GetProps();   // +0x70
};
class LcBldMgr {
public:
    virtual int v00(); virtual int v04(); virtual int v08(); virtual int v0c(); virtual int v10();
    virtual int v14(); virtual int v18(); virtual int v1c(); virtual int v20(); virtual int v24();
    virtual int v28(); virtual int v2c(); virtual int v30(); virtual int v34(); virtual int v38();
    virtual int v3c();
    virtual bool HasBuilding(unsigned long id);   // +0x40
    virtual int v44(); virtual int v48(); virtual int v4c(); virtual int v50(); virtual int v54();
    virtual int v58(); virtual int v5c(); virtual int v60(); virtual int v64(); virtual int v68();
    virtual int v6c();
    virtual bool GetProps(unsigned long id, LcProps* p);   // +0x70
};
class LcPropMgr {
public:
    virtual int v00(); virtual int v04(); virtual int v08(); virtual int v0c(); virtual int v10();
    virtual int v14(); virtual int v18(); virtual int v1c(); virtual int v20(); virtual int v24();
    virtual int v28(); virtual int v2c();
    virtual bool HasProp(unsigned long id);   // +0x30
};
class LcFloraMgr {
public:
    virtual int v00(); virtual int v04(); virtual int v08(); virtual int v0c(); virtual int v10();
    virtual int v14(); virtual int v18(); virtual int v1c(); virtual int v20(); virtual int v24();
    virtual int v28();
    virtual bool HasFlora(unsigned long id);   // +0x2c
};
class LcMgr {
public:
    virtual int v00(); virtual int v04(); virtual int v08(); virtual int v0c(); virtual int v10();
    virtual int v14(); virtual int v18(); virtual int v1c(); virtual int v20(); virtual int v24();
    virtual int v28(); virtual int v2c(); virtual int v30(); virtual int v34(); virtual int v38();
    virtual int v3c(); virtual int v40(); virtual int v44(); virtual int v48(); virtual int v4c();
    virtual int v50(); virtual int v54(); virtual int v58(); virtual int v5c();
    virtual void GetBuildingSize(std::vector<unsigned long>* ids, LcSize* s);   // +0x60
    virtual void GetPropSize(std::vector<unsigned long>* ids, LcSize* s);   // +0x64
    virtual void GetFloraSize(std::vector<unsigned long>* ids, LcSize* s);   // +0x68
    int pad4[4];
    LcBldMgr* bld;     // +0x14
    LcPropMgr* prop;   // +0x18
    LcFloraMgr* flora; // +0x1c
    int ValidateLotConfiguration(LcCfg* cfg);
};
#pragma code_seg(".text$0048B3B0")
int LcMgr::ValidateLotConfiguration(LcCfg* cfg)
{
    int result = 0;
    unsigned long sx, sz;
    cfg->GetSize(&sx, &sz);
    LcV2 dims((float)(sx << 4), (float)(sz << 4));
    std::vector<LcObj>* objs = cfg->GetObjects();
    for (unsigned int i = 0; i < objs->size(); ++i)
    {
        LcObj* o = &(*objs)[i];
        if (o->type == 0 || o->type == 4 || o->type == 1)
        {
            std::vector<unsigned long>& ids = o->ids;
            for (unsigned int j = 0; j < ids.size(); j++)
            {
                unsigned long id = ids[j];
                bool ok;
                switch (o->type)
                {
                    case 0:
                    ok = bld->HasBuilding(id);
                    break;
                    case 1:
                    ok = flora->HasFlora(id);
                    break;
                    case 4:
                    ok = prop->HasProp(id);
                    break;
                    default:
                    continue;
                }
                if (!ok)
                {
                    ids.erase(ids.begin() + j);
                    j--;
                    if (result == 0)
                    {
                        result = 1;
                    }
                }
            }
            if (ids.begin() == ids.end())
            {
                objs->erase(objs->begin() + i);
                i--;
                if (result == 0)
                {
                    result = 2;
                }
            }
            else
            {
                {
                    LcSize s;
                    s.a = 0;
                    s.b = 0;
                    s.x = 1.0f;
                    s.y = 1.0f;
                    LcV2 c_152 = o->mx;
                    LcV2 cs = -o->mn + c_152;
                    switch (o->type)
                    {
                        case 0:
                        GetBuildingSize(&ids, &s);
                        break;
                        case 1:
                        GetFloraSize(&ids, &s);
                        break;
                        case 4:
                        GetPropSize(&ids, &s);
                        break;
                    }
                    if (o->rot == 1 || o->rot == 3)
                    {
                        float t = s.x;
                        s.x = s.y;
                        s.y = t;
                    }
                    LcV2 e((float)fabs(cs.x - s.x), (float)fabs(cs.y - s.y));
                    if (e.x > 0.0f || e.y > 0.0f)
                    {
                        LcV2 hi, lo;
                        hi.y = s.y * 0.5f + o->cz;
                        hi.x = s.x * 0.5f + o->cx;
                        lo.y = o->cz - s.y * 0.5f;
                        lo.x = o->cx - s.x * 0.5f;
                        o->mn = lo;
                        o->mx = hi;
                        if (result == 0)
                        {
                            result = 3;
                        }
                    }
                }
                LcV2 lim = dims - 0.05f;
                if ((o->mn.x < 0.049f || o->mn.y < 0.049f || lim.x + 0.001f < o->mx.x || lim.y + 0.001f < o->mx.y) && result == 0)
                {
                    result = 4;
                }
                if (o->cx < o->mn.x || o->cx > o->mx.x || o->cz < o->mn.y || o->cz > o->mx.y)
                {
                    o->cx = (o->mx.x + o->mn.x) * 0.5f;
                    o->cz = (o->mn.y + o->mx.y) * 0.5f;
                    if (result == 0)
                    {
                        result = 5;
                    }
                }
            }
        }
    }
    std::vector<unsigned long>* props = cfg->GetProps();
    if (props != 0)
    {
        LcProps p;
        p.a = 0;
        p.b = 0;
        for (unsigned int j = 0; j < props->size(); j++)
        {
            unsigned long a_140 = (*props)[j];
            if (!bld->GetProps(a_140, &p))
            {
                props->erase(props->begin() + j);
                return result != 0 ? result : 6;
            }
        }
        p.c = 0;
    }
    return result;
}
#pragma code_seg()
// submitted: noratheexplora
// fixes-bug: best draft initialises LcSize s {1,1,0,0} but passes a second, uninitialised LcSize s_s1 to Get{Building,Flora,Prop}Size (orig passes the initialised one at esp+0x54), and its rot 1/3 swap is x = y; y = x (y unchanged) instead of a real swap
// improves: 0048B3B0
