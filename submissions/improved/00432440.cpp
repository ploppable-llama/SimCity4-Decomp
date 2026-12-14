//@@block 00432440
#include <deque>
#include <map>

struct cIGZOStream {
    virtual void v0(); virtual void v1(); virtual void v2(); virtual void v3(); virtual void v4();
    virtual bool SetUint8(unsigned char v);          // 5
    virtual void v6(); virtual void v7();
    virtual bool SetUint32(unsigned int v);          // 8
    virtual void v9(); virtual void v10(); virtual void v11(); virtual void v12(); virtual void v13();
    virtual void v14();
    virtual bool SetGZStr(const void *s);            // 15
    virtual void v16(); virtual void v17();
    virtual bool GetError();                         // 18
};

struct cISC4Occupant;
struct cISC4Base;
cIGZOStream *WriteBool(cIGZOStream *s, unsigned char v);         // 0x5D9FD0
cIGZOStream *WriteObjRef(cIGZOStream *s, const void *p);         // 0x5D99A0

struct SC4Triple { unsigned a, b, c; };
cIGZOStream *WriteTriple(cIGZOStream *s, const SC4Triple *v);     // 0x5DA0A0

struct SwitchSeg {
    unsigned a0, a4, a8, ac, a10, a14, a18;
    unsigned char b1c, b1d;
    unsigned a20, a24;
    bool Write(cIGZOStream *s);                      // 0x4314F0
};

struct RGBCell { unsigned char r, g, b; };

struct DispatchEntry {
    SC4Triple pos;
    unsigned n;
};

struct cSC4MySimDispatch {
    void *vt;
    bool active;                       // 04
    unsigned v[18];                    // 08..4c
    SwitchSeg seg[4];                  // 50
    void *refF0;                       // f0
    unsigned uF4;                      // f4
    char strF8[0x14];                  // f8
    void *ref10C;                      // 10c
    struct Holder { char pad[0xb8]; char base[4]; } *ref110;   // 110
    void *ref114;                      // 114
    unsigned u118;
    std::deque<RGBCell> cells;         // 11c
    std::map<unsigned, DispatchEntry> entries;  // 144
    unsigned u150;                     // 150
    std::deque<SwitchSeg> segs;        // 154

    bool Write(cIGZOStream *s);
};

#pragma code_seg(".text$00432440")
bool cSC4MySimDispatch::Write(cIGZOStream *s)
{
    s->SetUint32(1);
    WriteBool(s, active);
    s->SetUint32(v[0]);
    s->SetUint32(v[1]);
    s->SetUint32(v[2]);
    s->SetUint32(v[3]);
    s->SetUint32(v[4]);
    s->SetUint32(v[5]);
    s->SetUint32(v[6]);
    s->SetUint32(v[7]);
    s->SetUint32(v[8]);
    s->SetUint32(v[9]);
    s->SetUint32(v[10]);
    s->SetUint32(v[11]);
    s->SetUint32(v[12]);
    s->SetUint32(v[13]);
    s->SetUint32(v[14]);
    s->SetUint32(v[15]);
    s->SetUint32(v[16]);
    s->SetUint32(v[17]);
    seg[0].Write(s);
    seg[1].Write(s);
    seg[2].Write(s);
    seg[3].Write(s);
    WriteObjRef(s, refF0);
    s->SetUint32(uF4);
    s->SetGZStr(strF8);
    WriteObjRef(s, ref10C);
    WriteObjRef(s, ref110 ? ref110->base : 0);
    WriteObjRef(s, ref114);

    std::deque<RGBCell>::iterator it = cells.begin();
    std::deque<RGBCell>::iterator itEnd = cells.end();
    s->SetUint32(cells.size());
    while (it != itEnd)
    {
        const RGBCell &c = *it++;
        s->SetUint8(c.r);
        s->SetUint8(c.g);
        s->SetUint8(c.b);
    }

    std::map<unsigned, DispatchEntry>::iterator mi = entries.begin();
    std::map<unsigned, DispatchEntry>::iterator miEnd = entries.end();
    s->SetUint32(entries.size());
    while (mi != miEnd)
    {
        const std::pair<const unsigned, DispatchEntry> &e = *mi++;
        s->SetUint32(e.first);
        WriteTriple(s, &e.second.pos);
        s->SetUint32(e.second.n);
    }

    s->SetUint32(u150);
    std::deque<SwitchSeg>::iterator si = segs.begin();
    std::deque<SwitchSeg>::iterator siEnd = segs.end();
    s->SetUint32(segs.size());
    while (si != siEnd)
        (*si++).Write(s);

    return !s->GetError();
}
#pragma code_seg()
// submitted: noratheexplora
// fixes-bug: clean rewrite with std::deque<RGBCell>, std::map<unsigned,Entry> and std::deque<SwitchSeg>; begin/end iterators cached before size(), post-increment loops. The draft read an uninitialised puVar5, wrote the RGB bytes in the wrong order (2,1 instead of 0,1,2), and walked the map/segment deque with stale variables (iVar8/iVar7)
// improves: 00432440
