class cIGZIStream_00505E50 {
public:
    virtual void vfn_0x0_00505E50();
    virtual void vfn_0x4_00505E50();
    virtual void vfn_0x8_00505E50();
    virtual void vfn_0xc_00505E50();
    virtual void vfn_0x10_00505E50();
    virtual bool GetUint8_00505E50(char& v);                     // 0x14
    virtual void vfn_0x18_00505E50();
    virtual bool GetUint16(unsigned short& v);          // 0x1c
    virtual bool GetSint16_00505E50(short& v);                   // 0x20
    virtual bool GetUint32(unsigned int& v);            // 0x24
    virtual void vfn_0x28_00505E50();
    virtual void vfn_0x2c_00505E50();
    virtual bool GetFloat32(float& v);                  // 0x30
    virtual void vfn_0x34_00505E50();
    virtual void vfn_0x38_00505E50();
    virtual void vfn_0x3c_00505E50();
    virtual void vfn_0x40_00505E50();
    virtual void vfn_0x44_00505E50();
    virtual bool GetError();                             // 0x48
};

bool __cdecl ReadClassObject_005D9730_00505E50(cIGZIStream_00505E50& s, unsigned int iid, unsigned int& out, int flags);
bool __cdecl ReadVector_005D9FA0_00505E50(cIGZIStream_00505E50& s, void* v);

struct cSC4StateRecord_00505E50 {
    void* vtable;
    int pad_0x4;
    unsigned int mObject;               // 0x08
    unsigned int mID;                   // 0x0c
    float mValue;                       // 0x10
    int mVector;                        // 0x14
    unsigned int mFlags;                // 0x18
    unsigned int mType;                 // 0x1c
    unsigned int mExtra;                // 0x20
    int mRuntime;                       // 0x24

    bool Read(cIGZIStream_00505E50& s);
};

#pragma code_seg(".text$00505E50")
bool cSC4StateRecord_00505E50::Read(cIGZIStream_00505E50& s)
{
    unsigned short version;
    s.GetUint16(version);
    if (version > 3)
        return false;
    unsigned int object = 0;
    ReadClassObject_005D9730_00505E50(s, 0x6a1857f8, object, 0);
    mObject = object;
    s.GetUint32(mID);
    s.GetFloat32(mValue);
    ReadVector_005D9FA0_00505E50(s, &mVector);
    s.GetUint32(mFlags);
    s.GetUint32(mType);
    if (version >= 3)
        s.GetUint32(mExtra);
    mRuntime = 0;
    return !s.GetError();
}
#pragma code_seg()
// submitted: ploppable-llama; model claude-opus-5-5
