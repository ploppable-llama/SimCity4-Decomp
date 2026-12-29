#include <list>
#include <string.h>
struct cIGZOStream_006DB090 {
    virtual void a0_006DB090(); virtual void a1_006DB090(); virtual void a2(); virtual void a3_006DB090(); virtual void a4_006DB090();
    virtual void SetUint8(unsigned char v);
    virtual void a6_006DB090();
    virtual void SetUint16(unsigned short v);
    virtual void SetSint32(int v);
    virtual void SetUint32(unsigned v);
    virtual void SetSint64(unsigned __int64 v);
};
struct cIGZUnknownS_006DB090 { virtual bool QI_006DB090(unsigned id, void** pp); virtual void AddRef(); virtual void Release(); };
bool G172W_005D99A0_006DB090(cIGZOStream_006DB090* s, cIGZUnknownS_006DB090* u);
struct G143D_006DB090 { unsigned char b; unsigned char pad_0xad[3]; unsigned a, c, d, e, f, g, h; };
cIGZOStream_006DB090& G143Out_006DB090(cIGZOStream_006DB090& s, const G143D_006DB090& v);
struct PlumbD_006DB090 { int f[12]; };
struct PipeObj_006DB090 { int a, b; cIGZUnknownS_006DB090 u; };
struct PrimBase_006DB090 { virtual void p0_006DB090(); int x; };
struct SerBase_006DB090 { virtual bool Write(cIGZOStream_006DB090* s); };
#define PAD_006DB090(a,b) char pad_##a[b - a]
struct cSC4PlumbingSimulator_006DB090 : PrimBase_006DB090, SerBase_006DB090 {
    PAD_006DB090(0x0c, 0x30); cIGZUnknownS_006DB090* m30; cIGZUnknownS_006DB090* m34;
    PAD_006DB090(0x38, 0x88); unsigned char* cells; unsigned w; unsigned h;
    PAD_006DB090(0x94, 0x9c); int m9c; unsigned ma0; cIGZUnknownS_006DB090* ma4;
    PAD_006DB090(0xa8, 0xbc); std::list<PlumbD_006DB090> plumbs;
    PAD_006DB090(0xc0, 0x110); unsigned __int64 m110, m118, m120, m128, m130;
    PAD_006DB090(0x138, 0x140); PlumbD_006DB090* m140; G143D_006DB090* m144; unsigned __int64 m148;
    PAD_006DB090(0x150, 0x170); std::list<PipeObj_006DB090*> pipes; unsigned m174, m178, m17c;
    PAD_006DB090(0x180, 0x198); unsigned m198;
    bool WritePlumb_006DB090(cIGZOStream_006DB090* s, PlumbD_006DB090* d);
    virtual bool Write(cIGZOStream_006DB090* s);
};
#pragma code_seg(".text$006DB090")
bool cSC4PlumbingSimulator_006DB090::Write(cIGZOStream_006DB090* s)
{
    s->SetUint16(4);
    G172W_005D99A0_006DB090(s, m30);
    G172W_005D99A0_006DB090(s, m34);
    s->SetUint32(w);
    s->SetUint32(h);
    for (unsigned i = 0; i < w * h; i++)
        s->SetUint8(cells[i]);
    s->SetSint32(m9c);
    s->SetUint32(ma0);
    s->SetSint64(m148);
    s->SetUint32(plumbs.size());
    s->SetUint32(m198);
    std::list<PlumbD_006DB090>::iterator e = plumbs.end();
    for (std::list<PlumbD_006DB090>::iterator it = plumbs.begin(); it != e; ++it)
        WritePlumb_006DB090(s, &*it);
    if (!m140)
    {
        PlumbD_006DB090 z;
        memset(&z, 0, sizeof(z));
        WritePlumb_006DB090(s, &z);
    }
    else
        WritePlumb_006DB090(s, m140);
    G143Out_006DB090(*s, *m144);
    s->SetSint64(m130);
    s->SetUint32(m174);
    s->SetUint32(m178);
    s->SetUint32(m17c);
    std::list<PipeObj_006DB090*>::iterator pe = pipes.end();
    for (std::list<PipeObj_006DB090*>::iterator p = pipes.begin(); p != pe; ++p)
        G172W_005D99A0_006DB090(s, *p ? &(*p)->u : 0);
    G172W_005D99A0_006DB090(s, ma4);
    s->SetSint64(m110);
    s->SetSint64(m118);
    s->SetSint64(m120);
    s->SetSint64(m128);
    return true;
}
#pragma code_seg()
// submitted: m1-a; model claude-opus-5-5
