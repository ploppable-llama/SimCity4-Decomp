struct cIGZSerializable {
    virtual void v0(); virtual void v1(); virtual void v2(); virtual void v3(); virtual void v4(); virtual void v5();
    virtual void v6(); virtual void v7(); virtual void v8(); virtual void v9(); virtual void v10(); virtual void v11();
    virtual bool IsTransient(int what);
};
struct cIGZOStream {
    virtual void v0(); virtual void v1(); virtual void v2(); virtual void v3(); virtual void v4(); virtual void v5(); virtual void v6();
    virtual void SetUint16(unsigned short v);
    virtual void v8();
    virtual void SetUint32(unsigned int v);
    virtual void v10(); virtual void v11();
    virtual void SetFloat32(float v);
    virtual void v13(); virtual void v14(); virtual void v15(); virtual void v16(); virtual void v17();
    virtual bool GetError();
};
void WriteSerializable(cIGZOStream* s, cIGZSerializable* obj); // 0x5d99a0
void WriteBool(cIGZOStream* s, bool b);                        // 0x5d9fd0

struct cSC4LotRecord {
    void* vtbl;
    int m4;
    cIGZSerializable* object;
    unsigned int mc;
    float m10;
    bool m14;
    unsigned int m18;
    unsigned int m1c;
    unsigned int m20;
    bool Write(cIGZOStream* s);
};
// @place 00509D00 ?Write@cSC4LotRecord@@QAE_NPAUcIGZOStream@@@Z
bool cSC4LotRecord::Write(cIGZOStream* s)
{
    s->SetUint16(3);
    if (object && object->IsTransient(8))
        WriteSerializable(s, 0);
    else
        WriteSerializable(s, object);
    s->SetUint32(mc);
    s->SetFloat32(m10);
    WriteBool(s, m14);
    s->SetUint32(m18);
    s->SetUint32(m1c);
    s->SetUint32(m20);
    return !s->GetError();
}
// submitted: noratheexplora
