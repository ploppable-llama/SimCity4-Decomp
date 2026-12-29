//@@block 006BA900
class cIGZOStream_006BA900 {
public:
    virtual bool QueryInterface(unsigned, void **);
    virtual unsigned AddRef();
    virtual unsigned Release();
    virtual bool Flush();
    virtual bool SetSint8_006BA900(char);
    virtual bool SetUint8(bool);
    virtual bool SetSint16_006BA900(short);
    virtual bool SetUint16(unsigned short);
    virtual bool SetSint32(long);
    virtual bool SetUint32(unsigned long);
    virtual bool SetSint64_006BA900(__int64);
    virtual bool SetUint64_006BA900(unsigned __int64);
    virtual bool SetFloat32_006BA900(float);
    virtual bool SetFloat64_006BA900(double);
    virtual bool SetRZCharStr_006BA900(const char *);
    virtual bool SetGZStr_006BA900(const void *);
    virtual bool SetGZSerializable_006BA900(const void *);
    virtual bool SetVoid_006BA900(const void *, unsigned);
    virtual bool GetError();
};
struct BitGrid6BA_006BA900 {
    long x0, y0, x1, y1;
    long pad10;
    unsigned w, h;
    long pad1c;
    unsigned long **rows;
};
struct Entry6BA_006BA900 {
    long a0;
    unsigned long id4, id8;
    char bc, bd;
    char pad_0xade[6];
    unsigned long v14, v18;
    long pad1c;
};
void __cdecl WriteBool_5d9fd0_006BA900(cIGZOStream_006BA900 &s, bool b);
void __cdecl WriteRef_5d99a0_006BA900(cIGZOStream_006BA900 &s, void *p);
class cSC4FloraSimulator6BA_006BA900 {
public:
    void *vt0;
    char pad_0xad4[8];
    BitGrid6BA_006BA900 *grid;
    unsigned long v10;
    unsigned long v14;
    unsigned long v18;
    Entry6BA_006BA900 *ebegin, *eend;
    char pad_0xad24[5];
    bool b29;
    char pad_0x2a[0x44 - 0x2a];
    void *ref44;
    bool Write(cIGZOStream_006BA900 &s);
};
#pragma code_seg(".text$006BA900")
bool cSC4FloraSimulator6BA_006BA900::Write(cIGZOStream_006BA900 &s)
{
    s.SetUint16(4);
    BitGrid6BA_006BA900 *g = grid;
    s.SetSint32(g->x0);
    s.SetSint32(g->y0);
    s.SetSint32(g->x1);
    s.SetSint32(g->y1);
    for (unsigned x = grid->x0; x < (unsigned)grid->x1; x++)
        for (unsigned y = grid->y0; y < (unsigned)grid->y1; y++) {
            unsigned char r = 0;
            BitGrid6BA_006BA900 *g2 = grid;
            unsigned dx = x - g2->x0;
            unsigned dy = y - g2->y0;
            if (dx < g2->w && dy < g2->h)
                r = (g2->rows[dx][dy >> 5] & (1 << (dy & 0x1f))) != 0;
            s.SetUint8(r != 0);
        }
    s.SetSint32(v18);
    s.SetSint32(v14);
    for (Entry6BA_006BA900 *e = ebegin; e != eend; e++) {
        s.SetUint16(2);
        s.SetUint32(e->id4);
        s.SetUint32(e->id8);
        s.SetUint16(e->bc != 0);
        s.SetUint16(e->bd != 0);
        s.SetUint32(e->v18);
        s.SetUint32(e->v14);
    }
    WriteBool_5d9fd0_006BA900(s, b29);
    WriteRef_5d99a0_006BA900(s, ref44);
    return !s.GetError();
}
#pragma code_seg()
// submitted: wave19-a; model claude-opus-5-5
