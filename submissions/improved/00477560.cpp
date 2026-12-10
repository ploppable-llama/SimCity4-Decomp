#define VP_(a,b) a##b
#define VP(a,b) VP_(a,b)
#define V1 virtual void VP(vslot,__COUNTER__)();
#define V4 V1 V1 V1 V1
struct IStream {
    V4 V1 virtual bool ReadUint8(unsigned char&);
    V1 virtual bool ReadUint16(unsigned short&);
    virtual bool ReadInt32(int&);
    virtual bool ReadUint32(unsigned&);
    V4 V4 virtual bool GetError();
};
struct Str { int d[4]; };
void FUN_005da550(IStream*, Str*);
struct A477 { virtual void a0(); int a4; };
struct B477 { virtual bool Read(IStream* s); bool ReadBase(IStream* s); };
struct C477 : A477, B477 {
    char p0c[0x38 - 0x0c]; Str name; char p48[0x5c - 0x48];
    unsigned id; int kind; bool flag;
    void Update();
    bool Read(IStream* s);
};
#pragma code_seg(".text$00477560")
bool C477::Read(IStream* s)
{
    unsigned short ver;
    s->ReadUint16(ver);
    if (ver != 3)
        return false;
    bool ok = ReadBase(s);
    if (ok)
    {
        s->ReadUint32(id);
        s->ReadInt32(kind);
        FUN_005da550(s, &name);
        unsigned char b;
        s->ReadUint8(b);
        flag = b == 1;
        Update();
        ok = !s->GetError();
    }
    return ok;
}
#pragma code_seg()
// submitted: noratheexplora; model claude-opus-5-5
// fixes-bug: the draft tests uninitialised register variables (unaff_SI/unaff_DI) instead of the version and flag read from the stream, and calls FUN_004773d0 without the this-8 adjustment
// improves: 00477560
