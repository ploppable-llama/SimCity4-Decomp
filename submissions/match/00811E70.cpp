#define VP_(a,b) a##b
#define VP(a,b) VP_(a,b)
#define V1 virtual void VP(vslot,__COUNTER__)();
#define V4 V1 V1 V1 V1
#define V16 V4 V4 V4 V4
struct Key16 { int d[4]; Key16(int, int); void Set(int); };
struct Src811 { V4 V4 V1 V1 V1 virtual void GetKey(Key16*); };
struct Doc811 {
    V1 virtual bool IsOpen(); V1 virtual void Close(); V1 virtual bool CanOpen();
    V1 virtual bool Open(Key16*);
    V16 V16 V16 V1 V1 virtual bool Activate(int);
};
struct C811 {
    char p0[0x90]; Src811 src; char p94[0xf0 - 0x94]; Doc811 doc;
    bool Ensure();
};
#pragma code_seg(".text$00811E70")
bool C811::Ensure()
{
    Doc811* d = &doc;
    if (d->IsOpen())
        return true;
    if (d->CanOpen())
    {
        Key16 k(0, 0);
        src.GetKey(&k);
        k.Set(0);
        if (d->Open(&k) && d->Activate(5))
            return true;
        d->Close();
    }
    return false;
}
#pragma code_seg()
// submitted: noratheexplora; model claude-opus-5-5
