// STLport 4.5.3 vector<unsigned char> (the project's 4.6 headers take resize's value by copy)
struct ByteVector_004E2120 {
    unsigned char *_M_start, *_M_finish, *_M_end_of_storage;
    void resize(unsigned n, const unsigned char& x);
    void resize(unsigned n) { resize(n, (unsigned char)0); }
    unsigned char* begin() { return _M_start; }
    unsigned char& operator[](unsigned i) { return _M_start[i]; }
};
struct cIGZFile {
    virtual void vfn_0x0(); virtual void vfn_0x4(); virtual void vfn_0x8(); virtual void vfn_0xc();
    virtual void vfn_0x10(); virtual void vfn_0x14(); virtual void vfn_0x18();
    virtual unsigned Length();
    virtual void vfn_0x20(); virtual void vfn_0x24(); virtual void vfn_0x28(); virtual void vfn_0x2c(); virtual void vfn_0x30(); virtual void vfn_0x34();
    virtual bool Read(void* buf, unsigned size);
};
extern "C" __declspec(dllimport) void __stdcall ImpBegin_004E2120();
extern "C" __declspec(dllimport) int __cdecl ImpLoad_004E2120(void* buf);
void Lock_00864d10_004E2120();
void Unlock_00864d30_004E2120();
struct G183_C_004E2120_004E2120 {
    char pad_0xad[0x12c];
    ByteVector_004E2120 mBuffer;
    unsigned char F(cIGZFile* f);
};
#pragma code_seg(".text$004E2120")
unsigned char G183_C_004E2120_004E2120::F(cIGZFile* f)
{
    if (!f)
        return false;
    mBuffer.resize(f->Length());
    bool ok = f->Read(mBuffer.begin(), f->Length());
    if (!ok)
        return false;
    Lock_00864d10_004E2120();
    ImpBegin_004E2120();
    int r = ImpLoad_004E2120(mBuffer.begin());
    Unlock_00864d30_004E2120();
    return r == 0;
}
#pragma code_seg()




// submitted: wave5-a; model claude-opus-5-5
