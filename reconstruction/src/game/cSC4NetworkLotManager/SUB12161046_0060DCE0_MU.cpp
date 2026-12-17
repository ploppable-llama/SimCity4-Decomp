//@@block 0060DCE0
#include <vector>
#include <hash_map>
#define VP_(a,b) a##b
#define VP(a,b) VP_(a,b)
#define V1 virtual void VP(vslot,__COUNTER__)();
#define V4 V1 V1 V1 V1
#define V16 V4 V4 V4 V4
#define V64 V16 V16 V16 V16
struct Unk_0060DCE0_0060DCE0 { virtual char QI_0060DCE0(unsigned, void*); virtual void AddRef(); virtual void Release(); };
struct Cfg_0060DCE0_0060DCE0 : Unk_0060DCE0_0060DCE0 {};
struct Xf_0060DCE0_0060DCE0 { V4 V4 virtual void GetPos(float *p); };
struct Occ_0060DCE0_0060DCE0 : Unk_0060DCE0_0060DCE0 {
    V16 V4 virtual unsigned GetType();                    // +0x5c
    virtual char GetB();                                            // +0x60
    virtual char GetA();                                            // +0x64
    V16 V4 V1 V1 virtual Xf_0060DCE0_0060DCE0 *GetXf();                     // +0xc0
};
struct City_0060DCE0_0060DCE0 { V64 V16 V4 V4 V4 V1 V1 V1 virtual void WorldToCell(float x, float z, int *cx, int *cz); };
extern City_0060DCE0_0060DCE0 *DAT_00b43cec_0060DCE0_0060DCE0;
struct Rand_0060DCE0_0060DCE0 { unsigned Uniform(unsigned); };
extern Rand_0060DCE0_0060DCE0 g_b44870_0060DCE0_0060DCE0;
void *FUN_005e55e0_0060DCE0_0060DCE0(unsigned);
template <class T> struct Ref_0060DCE0_0060DCE0 {
    T *p;
    __forceinline Ref_0060DCE0_0060DCE0() : p(0) {}
    __forceinline Ref_0060DCE0_0060DCE0 &operator=(T *q) { T *old = p; if (q != old) { if (q) q->AddRef(); p = q; if (old) old->Release(); } return *this; }
    __forceinline Ref_0060DCE0_0060DCE0 &operator=(T &q) { T *old = p; if (&q != old) { q.AddRef(); p = &q; if (old) old->Release(); } return *this; }
    __forceinline void Reset() { if (p) { T *t = p; p = 0; t->Release(); } }
    __forceinline operator T *() const { return p; }
};
struct NetLot_0060DCE0_0060DCE0 : Unk_0060DCE0_0060DCE0 {
    Ref_0060DCE0_0060DCE0<Occ_0060DCE0_0060DCE0> occ;
    Ref_0060DCE0_0060DCE0<Cfg_0060DCE0_0060DCE0> cfg;
    int mc;
    int m10_0060DCE0;
    bool m14;
    static __forceinline void *operator new(unsigned n) { return FUN_005e55e0_0060DCE0_0060DCE0(n); }
    __forceinline NetLot_0060DCE0_0060DCE0() : m10_0060DCE0(0), m14(false) {}
};
struct HNode_0060DCE0_0060DCE0 { HNode_0060DCE0_0060DCE0 *next; unsigned key; std::vector<Cfg_0060DCE0_0060DCE0 *> v; };
struct LotMap_0060DCE0_0060DCE0 { NetLot_0060DCE0_0060DCE0 **FUN_0060da50(unsigned *key); };
struct NLM_0060DCE0_0060DCE0 {
    int vp[3];
    LotMap_0060DCE0_0060DCE0 lots;
    int pad10[4];
    std::hash_map<unsigned, std::vector<Cfg_0060DCE0_0060DCE0 *> > types;
    Ref_0060DCE0_0060DCE0<Cfg_0060DCE0_0060DCE0> next;
    bool FUN_0060cd30_0060DCE0(Cfg_0060DCE0_0060DCE0 *c, int x, int z, int a4, int a5, char a6, char a7);
    void FUN_0060d410_0060DCE0(NetLot_0060DCE0_0060DCE0 *lot);
    void DoNetworkOccupantInserted(Occ_0060DCE0_0060DCE0 *occ, int a2, int a3);
};
#pragma code_seg(".text$0060DCE0")
void NLM_0060DCE0_0060DCE0::DoNetworkOccupantInserted(Occ_0060DCE0_0060DCE0 *occ, int a2, int a3)
{
    unsigned type = occ->GetType();
    std::hash_map<unsigned, std::vector<Cfg_0060DCE0_0060DCE0 *> >::iterator it = types.find(type);
    if (it == types.end() && !next)
        return;
    float pos[3];
    occ->GetXf()->GetPos(pos);
    int cx, cz;
    DAT_00b43cec_0060DCE0_0060DCE0->WorldToCell(pos[0], pos[2], &cx, &cz);
    Cfg_0060DCE0_0060DCE0 *cfg;
    if (!next) {
        int cnt = it->second.size();
        std::vector<Cfg_0060DCE0_0060DCE0 *> ok;
        ok.reserve(cnt);
        for (int i = 0; i < cnt; i++) {
            if (FUN_0060cd30_0060DCE0(it->second[i], cx, cz, a2, a3, occ->GetB(), occ->GetA()))
                ok.push_back(it->second[i]);
        }
        if (ok.size() != 0)
            cfg = ok[g_b44870_0060DCE0_0060DCE0.Uniform(ok.size())];
        else
            return;
    } else {
        cfg = next;
    }
    NetLot_0060DCE0_0060DCE0 *lot = new NetLot_0060DCE0_0060DCE0;
    lot->AddRef();
    lot->cfg = cfg;
    lot->occ = *occ;
    {
        unsigned key = (unsigned char)cx << 8 | cz;
        *lots.FUN_0060da50(&key) = lot;
    }
    FUN_0060d410_0060DCE0(lot);
    if (next) {
        lot->m14 = true;
        next.Reset();
    }
}
#pragma code_seg()
// submitted: noratheexplora
// submitted: ploppable-llama; model claude-opus-5-5
