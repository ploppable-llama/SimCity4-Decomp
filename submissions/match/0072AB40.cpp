#define VP_(a,b) a##b
#define VP(a,b) VP_(a,b)
#define V1 virtual void VP(vslot,__COUNTER__)();
#define V4 V1 V1 V1 V1
struct IStream {
    V4 V1 V1 V1 virtual bool WriteUint8(unsigned char);
    V1 virtual bool WriteUint32(unsigned);
    V4 V4 virtual char GetError();
};
void FUN_005d99a0(IStream*, unsigned);
struct IdVec { unsigned* first; unsigned* last; unsigned* cap; int size() const { return last - first; } };
struct OVec { IdVec* first; IdVec* last; IdVec* cap; unsigned size() const { return last - first; } IdVec& operator[](unsigned i) { return first[i]; } };
struct C72AB40 {
    char p0[0x48]; OVec v;
    char Write(IStream* s);
};
#pragma code_seg(".text$0072AB40")
char C72AB40::Write(IStream* s)
{
    s->WriteUint8(1);
    unsigned n = v.size();
    unsigned m = n ? v[0].size() : 0;
    s->WriteUint32(n);
    s->WriteUint32(m);
    for (IdVec* i = v.first; i != v.last; ++i)
        for (unsigned* p = i->first; p != i->last; ++p)
            FUN_005d99a0(s, *p);
    return s->GetError() == 0;
}
#pragma code_seg()

// submitted: noratheexplora; model claude-opus-5-5
