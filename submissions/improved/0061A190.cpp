#include <vector>
struct cIGZOStream_61A {
    virtual void v0(); virtual void v1(); virtual void v2(); virtual void v3(); virtual void v4();
    virtual void SetUint8(unsigned char v);
    virtual void v6();
    virtual void SetUint16(unsigned short v);
    virtual void v8();
    virtual void SetUint32(unsigned long v);
    virtual void SetUint64(unsigned __int64 v);
    virtual void v11();
    virtual void SetFloat32(float v);
    virtual void v13(); virtual void v14(); virtual void v15(); virtual void v16(); virtual void v17();
    virtual bool GetError();
};
struct Rec_61A {
    float a, b, c;
    unsigned char c0, c1, c2, c3;
    float e, f;
};
struct Entry_61A {
    unsigned long id;
    Rec_61A rec[3];
};
struct Name_61A { unsigned char b; };
struct cSC4EdgeConnectionStore_61A { bool Write(cIGZOStream_61A *s); };
struct cSC4Occupant_61A { bool Write(cIGZOStream_61A *s); };
cIGZOStream_61A &operator<<(cIGZOStream_61A &s, const Name_61A &n);
bool WriteRef_61A(cIGZOStream_61A *s, int r);
struct cSC4NetworkOccupant_61A : cSC4Occupant_61A {
    char pad_0x0[0x5c];  // TODO(layout): offsets relative to the subobject at +8 (slot 3 gets the adjusted this)
    Name_61A name;
    char pad_0x5d[0x94 - 0x5d];
    Rec_61A rec[4];
    unsigned long uf4;
    unsigned long uf8;
    unsigned char bfc;
    unsigned char bfd;
    char pad_0xfe[2];
    cSC4EdgeConnectionStore_61A store;
    char pad_0x104[0x110 - 0x104];
    std::vector<Entry_61A> entries;
    float a11c[3];
    float a128[3];
    unsigned long u134;
    int r138;
    char pad_0x13c[0x15c - 0x13c];
    unsigned long u15c;
    char pad_0x160[0x168 - 0x160];
    unsigned __int64 u168;
    bool Write(cIGZOStream_61A *s);
};
#pragma code_seg(".text$0061A190")
bool cSC4NetworkOccupant_61A::Write(cIGZOStream_61A *s)
{
    s->SetUint16(8);
    if (cSC4Occupant_61A::Write(s))
    {
        *s << name;
        for (int i = 0; i < 4; i++)
        {
            s->SetFloat32(rec[i].a);
            s->SetFloat32(rec[i].b);
            s->SetFloat32(rec[i].c);
            s->SetFloat32(rec[i].e);
            s->SetFloat32(rec[i].f);
            s->SetUint8(rec[i].c2);
            s->SetUint8(rec[i].c1);
            s->SetUint8(rec[i].c0);
            s->SetUint8(rec[i].c3);
        }
        s->SetUint32(uf4);
        s->SetUint8(bfd);
        s->SetUint32(uf8);
        s->SetUint8(bfc);
        store.Write(s);
        unsigned long n = entries.size();
        s->SetUint32(n);
        for (unsigned long k = 0; k < n; k++)
        {
            s->SetUint32(entries[k].id);
            for (unsigned j = 0; j < 3; j++)
            {
                s->SetFloat32(entries[k].rec[j].a);
                s->SetFloat32(entries[k].rec[j].b);
                s->SetFloat32(entries[k].rec[j].c);
                s->SetFloat32(entries[k].rec[j].e);
                s->SetFloat32(entries[k].rec[j].f);
                s->SetUint8(entries[k].rec[j].c2);
                s->SetUint8(entries[k].rec[j].c1);
                s->SetUint8(entries[k].rec[j].c0);
                s->SetUint8(entries[k].rec[j].c3);
            }
        }
        for (int m = 0; m < 3; m++)
        {
            s->SetFloat32(a11c[m]);
            s->SetFloat32(a128[m]);
        }
        s->SetUint32(u134);
        s->SetUint32(u15c);
        WriteRef_61A(s, r138);
        s->SetUint64(u168);
    }
    return !s->GetError();
}
#pragma code_seg()
// submitted: noratheexplora; model Claude Opus 5.5
// improves: 0061A190
// cleaner: clean replacement of a volatile draft
