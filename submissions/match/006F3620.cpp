//@@block 006F3620
#include <vector>
#include <list>
#include <hash_map>
struct St_6F3620 {
    virtual void v00(); virtual void v01(); virtual void v02(); virtual void v03();
    virtual bool ReadUint8(unsigned char *);   // 0x10
    virtual bool ReadSint32(long *);           // 0x14
    virtual void v06();
    virtual bool ReadUint16(unsigned short *); // 0x1c
    virtual void v08();
    virtual bool ReadUint32(unsigned long *);  // 0x24
    virtual void v0a(); virtual void v0b(); virtual void v0c(); virtual void v0d();
    virtual void v0e(); virtual void v0f(); virtual void v10(); virtual void v11();
    virtual bool GetError();                   // 0x48
};
struct Obj_6F3620;
struct IntVec_6F3620 {
    int *b, *e, *c;
    void resize(unsigned n, const int &v);
    int &operator[](unsigned i) { return b[i]; }
};
struct Blob_6F3620 { char d[0x9e8]; };
St_6F3620 &operator>>(St_6F3620 &s, Blob_6F3620 &b);
St_6F3620 *__cdecl ReadBool_6F3620(St_6F3620 *s, bool *b);
bool __cdecl ReadObject_6F3620(St_6F3620 *s, unsigned long iid, void *pp, int flags);
typedef std::list<Obj_6F3620 *> ObjList_6F3620;
typedef std::hash_map<unsigned long, ObjList_6F3620> ObjMap_6F3620;
struct PDv_6F3620 {
    char p0[0xc];
    unsigned char m0c;
    char p0d[3];
    Blob_6F3620 m10;
    long m9f8;
    IntVec_6F3620 m9fc;
    long ma08;
    long ma0c;
    long ma10;
    long ma14;
    std::vector<Obj_6F3620 *> ma18;
    unsigned long ma24, ma28, ma2c, ma30;
    bool ma34;
    char pa35[0xa40 - 0xa35];
    ObjMap_6F3620 ma40;
    ObjList_6F3620 ma54;
    ObjList_6F3620 ma58;
    ObjList_6F3620 ma5c;
    bool ma60;
    ObjList_6F3620 ma64;
    bool Read(St_6F3620 *s);
};
#pragma code_seg(".text$006F3620")
bool PDv_6F3620::Read(St_6F3620 *s)
{
    unsigned short ver;
    s->ReadUint16(&ver);
    if (ver < 4)
        return false;
    s->ReadUint8(&m0c);
    *s >> m10;
    s->ReadSint32(&m9f8);
    unsigned long n;
    s->ReadUint32(&n);
    m9fc.resize(n, 0);
    unsigned long i;
    for (i = 0; i < n; i++)
        ReadObject_6F3620(s, 0x89c498be, &m9fc[i], 0);
    ReadObject_6F3620(s, 0x681905bd, &ma08, 0);
    ReadObject_6F3620(s, 0x28326f3e, &ma0c, 0);
    ReadObject_6F3620(s, 0x89a5ba3f, &ma14, 0);
    s->ReadUint32(&ma24);
    s->ReadUint32(&ma28);
    s->ReadUint32(&ma2c);
    s->ReadUint32(&ma30);
    ReadBool_6F3620(s, &ma34);
    s->ReadUint32(&n);
    ma18.resize(n, 0);
    for (i = 0; i < n; i++)
        ReadObject_6F3620(s, 0xe9793a65, &ma18[i], 0);
    unsigned long cnt;
    unsigned long m;
    s->ReadUint32(&cnt);
    for (unsigned long k = 0; k < cnt; k++)
    {
        unsigned long key;
        s->ReadUint32(&key);
        ObjList_6F3620 *L = 0;
        std::pair<ObjMap_6F3620::iterator, bool> r = ma40.insert(ObjMap_6F3620::value_type(key, ObjList_6F3620()));
        if (r.second)
        {
            ObjMap_6F3620::iterator it = r.first;
            L = &(*it).second;
        }
        s->ReadUint32(&m);
        for (unsigned long j = 0; j < m; j++)
        {
            Obj_6F3620 *o = 0;
            ReadObject_6F3620(s, 0xe9793a65, &o, 0);
            if (L && o)
                L->push_back(o);
        }
    }
    Obj_6F3620 *o = 0;
    s->ReadUint32(&m);
    for (i = 0; i < m; i++)
    {
        ReadObject_6F3620(s, 0xe9793a65, &o, 0);
        if (o)
            ma58.push_back(o);
    }
    s->ReadUint32(&m);
    for (i = 0; i < m; i++)
    {
        ReadObject_6F3620(s, 0xe9793a65, &o, 0);
        if (o)
            ma54.push_back(o);
    }
    s->ReadUint32(&m);
    for (i = 0; i < m; i++)
    {
        ReadObject_6F3620(s, 0xe9793a65, &o, 0);
        if (o)
            ma5c.push_back(o);
    }
    if (ver > 4)
    {
        ReadBool_6F3620(s, &ma60);
        s->ReadUint32(&m);
        for (i = 0; i < m; i++)
        {
            ReadObject_6F3620(s, 0xe9793a65, &o, 0);
            if (o)
                ma64.push_back(o);
        }
    }
    return !s->GetError();
}
#pragma code_seg()
// submitted: noratheexplora
