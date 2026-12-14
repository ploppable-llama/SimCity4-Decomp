//@@block 006A1A40
#include <vector>
#include "cRZString.h"

inline cRZString::cRZString() : refCount(0) {}

struct RZUnk {
    virtual bool QueryInterface(uint32_t riid, void **ppv);
    virtual uint32_t AddRef();
    virtual uint32_t Release();
};

struct cISC4Lot;

struct CrimeType {
    uint32_t id;            // 00
    cRZString name;         // 04
    uint32_t mask[4];       // 18
    uint32_t a, b, c;       // 28
    bool result;            // 34
    bool notify;            // 35
    char pad36[2];
    float weight;           // 38
};

struct CrimeEvent {
    cISC4Lot *lot;          // 00
    uint32_t type;          // 04
    cRZString name;         // 08
    uint32_t a, b, c;       // 1c
    bool done;              // 28
    CrimeEvent() : lot(0), a(0), b(0), c(0) {}
};

struct cISC4Occupant : RZUnk {
    virtual uint32_t GetValue();                 // 3
};

struct cISC4Lot : RZUnk {
    virtual void v3(); virtual void v4(); virtual void v5(); virtual void v6(); virtual void v7();
    virtual void v8(); virtual void v9(); virtual void v10(); virtual void v11(); virtual void v12();
    virtual void v13(); virtual void v14(); virtual void v15(); virtual void v16(); virtual void v17();
    virtual void v18(); virtual void v19(); virtual void v20(); virtual void v21(); virtual void v22();
    virtual void v23(); virtual void v24(); virtual void v25(); virtual void v26(); virtual void v27();
    virtual void v28(); virtual void v29(); virtual void v30(); virtual void v31(); virtual void v32();
    virtual void v33(); virtual void v34(); virtual void v35(); virtual void v36(); virtual void v37();
    virtual void v38(); virtual void v39(); virtual void v40(); virtual void v41(); virtual void v42();
    virtual void v43(); virtual void v44(); virtual void v45(); virtual void v46(); virtual void v47();
    virtual cISC4Occupant *GetBuilding();        // 48
};

struct cISC4Effect : RZUnk {
    virtual void v3();
    virtual void SetTarget(uint32_t v);          // 4
    virtual void v5(); virtual void v6(); virtual void v7(); virtual void v8();
    virtual void Start(int mode);                // 9
};

struct cISC4EffectFactory {
    virtual bool QueryInterface(uint32_t riid, void **ppv);
};

struct cISC4EffectMgr {
    virtual void v0(); virtual void v1(); virtual void v2(); virtual void v3();
    virtual void v4(); virtual void v5(); virtual void v6();
    virtual cISC4EffectFactory *GetFactory(uint32_t id);   // 7
};

struct cISC4World {
    virtual void v0(); virtual void v1(); virtual void v2(); virtual void v3(); virtual void v4();
    virtual void v5(); virtual void v6(); virtual void v7(); virtual void v8(); virtual void v9();
    virtual void v10(); virtual void v11(); virtual void v12(); virtual void v13(); virtual void v14();
    virtual void v15(); virtual void v16(); virtual void v17(); virtual void v18(); virtual void v19();
    virtual void v20(); virtual void v21(); virtual void v22(); virtual void v23(); virtual void v24();
    virtual void v25(); virtual void v26(); virtual void v27(); virtual void v28(); virtual void v29();
    virtual void v30(); virtual void v31(); virtual void v32(); virtual void v33(); virtual void v34();
    virtual void v35(); virtual void v36(); virtual void v37(); virtual void v38(); virtual void v39();
    virtual void v40(); virtual void v41(); virtual void v42(); virtual void v43(); virtual void v44();
    virtual void v45(); virtual void v46(); virtual void v47(); virtual void v48(); virtual void v49();
    virtual void v50(); virtual void v51(); virtual void v52(); virtual void v53(); virtual void v54();
    virtual void v55(); virtual void v56(); virtual void v57(); virtual void v58(); virtual void v59();
    virtual void v60(); virtual void v61(); virtual void v62(); virtual void v63(); virtual void v64();
    virtual void v65(); virtual void v66(); virtual void v67(); virtual void v68(); virtual void v69();
    virtual void v70(); virtual void v71();
    virtual cISC4EffectMgr *GetEffectMgr();      // 72
};
extern cISC4World *g_World;   // 0xB43CEC

struct cIGZMessage2Standard : RZUnk {
    virtual void v3(); virtual void v4();
    virtual void SetType(uint32_t t);            // 5
    virtual void v6(); virtual void v7(); virtual void v8(); virtual void v9(); virtual void v10();
    virtual void SetData1(uint32_t v);           // 11
    virtual void v12(); virtual void v13(); virtual void v14(); virtual void v15(); virtual void v16();
    virtual void v17(); virtual void v18(); virtual void v19(); virtual void v20(); virtual void v21();
    virtual void v22(); virtual void v23(); virtual void v24(); virtual void v25(); virtual void v26();
    virtual void v27(); virtual void v28(); virtual void v29();
    virtual void SetVoid1(void *p);              // 30
    virtual void v31(); virtual void v32();
    virtual void SetVoid2(void *p);              // 33
};

struct cRZMessage2Standard : cIGZMessage2Standard {
    static void *operator new(size_t n);
    cRZMessage2Standard();
    char body[0x28];
};

struct cIGZMessageServer2 {
    virtual void v0(); virtual void v1(); virtual void v2(); virtual void v3();
    virtual void MessageSend(cIGZMessage2Standard *msg, bool sync);   // 4
};

struct cRZRandom {
    double RandomDouble(double lo, double hi);
};
extern cRZRandom g_CrimeRandom;                  // 0xB48630
extern std::vector<CrimeType *> g_CrimeTypes;    // 0xB48620

char __stdcall GetLotBits(cISC4Lot *lot, uint32_t *a, uint32_t *b, uint32_t *c, uint32_t *d);

struct cSC4CrimeSimulator {
    char pad0[0x4c];
    cIGZMessageServer2 *msgServer;               // 4c
    char pad50[0x70 - 0x50];
    std::vector<CrimeEvent *> events;            // 70

    char AddCrimeEvent(cISC4Lot *lot);
};

#pragma code_seg(".text$006A1A40")
char cSC4CrimeSimulator::AddCrimeEvent(cISC4Lot *lot)
{
    uint32_t m0, m1, m2, m3;
    GetLotBits(lot, &m0, &m1, &m2, &m3);
    std::vector<uint32_t> matches;
    float total = 0.0f;
    CrimeType *type;
    for (uint32_t i = 0; i < g_CrimeTypes.size(); ++i)
    {
        type = g_CrimeTypes[i];
        if ((type->mask[0] & m0) && (type->mask[1] & m1) &&
            (type->mask[2] & m2) && (type->mask[3] & m3))
        {
            total += type->weight;
            matches.push_back(i);
        }
    }
    if (matches.empty())
        return 0;

    float r = (float)g_CrimeRandom.RandomDouble(0.0, total);
    for (uint32_t j = 0; r >= 0.0f && j < matches.size(); ++j)
    {
        type = g_CrimeTypes[matches[j]];
        r -= type->weight;
    }

    CrimeEvent *ev = new CrimeEvent;
    if (ev->lot != lot)
    {
        if (lot)
            lot->AddRef();
        cISC4Lot *old = ev->lot;
        ev->lot = lot;
        if (old)
            old->Release();
    }
    ev->type = type->id;
    ev->name = type->name;
    ev->a = type->a;
    ev->b = type->b;
    ev->c = type->c;
    ev->done = false;
    events.push_back(ev);

    if (type->notify)
    {
        cISC4Occupant *bld = lot->GetBuilding();
        if (bld)
        {
            cISC4EffectMgr *mgr = g_World->GetEffectMgr();
            if (mgr)
            {
                cISC4Effect *raw = 0;
                mgr->GetFactory(0x621cda33)->QueryInterface(0x49b43f57, (void **)&raw);
                cISC4Effect *eff = raw;
                if (eff)
                {
                    eff->AddRef();
                    if (raw)
                        raw->Release();
                }
                eff->SetTarget(bld->GetValue());
                eff->Start(2);
                eff->Release();
            }
        }
    }

    cRZMessage2Standard *msg = new cRZMessage2Standard;
    msg->AddRef();
    msg->SetType(0x0a159d95);
    msg->SetData1(ev->type);
    msg->SetVoid2(ev->lot);
    msg->SetVoid1(new cRZString(ev->name));
    msgServer->MessageSend(msg, false);
    msg->Release();
    return type->result;
}
#pragma code_seg()
// submitted: noratheexplora
// fixes-bug: full rewrite with real types (cRZString, std::vector, CrimeType/CrimeEvent structs). The draft's roulette loop read an uninitialised fVar12 instead of rand(0,total), never summed the weights, freed the index vector before using it, passed uninitialised piVar3/local_24, and dropped the GetBuilding/effect calls. Remaining: our build inlines the cRZString substring ctor (4089b0) and the events vector _M_insert_overflow, which the original calls
// improves: 006A1A40
