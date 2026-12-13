#include <vector>
#include <list>
#define VP_(a,b) a##b
#define VP(a,b) VP_(a,b)
#define V1 virtual void VP(vslot,__COUNTER__)();
#define V4 V1 V1 V1 V1
struct IStrm {
    V4 V1
    virtual bool GetU8(unsigned char*);
    virtual bool GetU16(unsigned short*);
    virtual bool GetVer(unsigned short*);
    virtual bool GetI32(long*);
    virtual bool GetU32(unsigned long*);
    virtual bool GetX(long*);
    V1
    virtual bool GetF(float*);
};
struct IObj;
bool ReadKey(IStrm* s, unsigned long iid, void* out, int flags);
void* GZNewArray(unsigned n);
// The game's vector<vector<ushort>>::resize(n, const T&) (0x4623F0, STLport 4.5.3
// signature; the build's STLport takes T by value), called with an empty POD row.
struct URow { unsigned short* b; unsigned short* e; unsigned short* c; };
struct RowVec {
    std::vector<unsigned short>* b;
    std::vector<unsigned short>* e;
    std::vector<unsigned short>* c;
    void resize(unsigned n, const URow& x);
    std::vector<unsigned short>& operator[](unsigned i) { return b[i]; }
};
struct Plant { long id; IObj* obj; };
struct cSC4PowerSimulatorSer
{
    void* vt;
    char p4;
    bool mInit;
    char p6[0x18 - 6];
    IObj* m18;
    char p1c[0x30 - 0x1c];
    long m30, m34, m38;
    char p3c[0x48 - 0x3c];
    long m48, m4c, m50, m54, m58;
    float m5c;
    long m60, m64, m68, m6c, m70;
    char p74[4];
    IObj* m78;
    RowVec m7c;
    long m88[12][10];
    long m268[10];
    std::list<Plant> m290;
    std::vector<IObj*> m294;
    char p2a0[0x2b0 - 0x2a0];
    unsigned long m2b0;
    unsigned long m2b4;
    char p2b8[4];
    unsigned long* m2bc;
    unsigned long* m2c0;
    unsigned long m2c4;
    unsigned long* m2c8;
    unsigned long* m2cc;
    unsigned char m2d0;
    char p2d1[3];
    long m2d4;
    long m2d8[10];
    char p300[0x328 - 0x300];
    unsigned char m328;
    char p329[3];
    long m32c;
    unsigned char m330, m331;
    char p332[0x344 - 0x332];
    unsigned long m344;
    bool Read(IStrm* s);
};
#pragma code_seg(".text$006F0880")
bool cSC4PowerSimulatorSer::Read(IStrm* s)
{
    mInit = true;
    unsigned short version;
    s->GetVer(&version);
    if (version > 6)
        return false;
    ReadKey(s, 0x223e2b67, &m18, 0);
    s->GetI32(&m30);
    s->GetI32(&m34);
    s->GetI32(&m38);
    if (version >= 6)
    {
        float f;
        s->GetF(&f);
        m5c = f;
    }
    else
    {
        long i;
        s->GetI32(&i);
        m5c = (float)i * 0.01f;
    }
    s->GetI32(&m60);
    s->GetI32(&m64);
    s->GetI32(&m68);
    s->GetI32(&m6c);
    s->GetX(&m70);
    s->GetI32(&m48);
    s->GetI32(&m4c);
    s->GetI32(&m50);
    s->GetI32(&m54);
    s->GetI32(&m58);
    ReadKey(s, 0xc9bd939a, &m78, 0);
    unsigned long w, h;
    s->GetU32(&w);
    s->GetU32(&h);
    {
        URow empty;
        empty.b = 0;
        empty.e = 0;
        empty.c = 0;
        m7c.resize(w, empty);
    }
    for (unsigned long x = 0; x < w; x++)
    {
        m7c[x].resize(h, 0);
        for (unsigned long y = 0; y < h; y++)
            s->GetU16(&m7c[x][y]);
    }
    int a, b;
    for (a = 0; a < 12; a++)
        for (b = 0; b < 10; b++)
            s->GetI32(&m88[a][b]);
    for (b = 0; b < 10; b++)
        s->GetI32(&m268[b]);
    s->GetI32(&m2d4);
    for (b = 0; b < 10; b++)
        s->GetI32(&m2d8[b]);
    for (long k = 0; k < m2d4; k++)
    {
        unsigned long id;
        s->GetU32(&id);
        Plant p;
        p.id = id;
        p.obj = 0;
        ReadKey(s, 0x26bb767e, &p.obj, 0);
        m290.push_back(p);
    }
    s->GetU32(&m2b0);
    s->GetU32(&m2b4);
    m294.resize(m2b0, 0);
    for (unsigned long j = 0; j < m2b0; j++)
        ReadKey(s, 0xa8c86142, &m294[j], 0);
    s->GetU32(&m2c4);
    unsigned long i;
    m2bc = (unsigned long*)GZNewArray(m2c4 * 4);
    for (i = 0; i < m2c4; i++)
        s->GetU32(&m2bc[i]);
    m2c0 = (unsigned long*)GZNewArray(m2c4 * 4);
    for (i = 0; i < m2c4; i++)
        s->GetU32(&m2c0[i]);
    m2cc = (unsigned long*)GZNewArray(m2c4 * 4);
    for (i = 0; i < m2c4; i++)
        s->GetU32(&m2cc[i]);
    m2c8 = (unsigned long*)GZNewArray(m2c4 * 4);
    for (i = 0; i < m2c4; i++)
        s->GetU32(&m2c8[i]);
    s->GetU8(&m2d0);
    s->GetU8(&m328);
    s->GetI32(&m32c);
    s->GetU8(&m330);
    s->GetU8(&m331);
    m328 = 0;
    unsigned long last;
    s->GetU32(&last);
    m344 = last;
    return true;
}
#pragma code_seg()
// submitted: noratheexplora
// improves: 006F0880
