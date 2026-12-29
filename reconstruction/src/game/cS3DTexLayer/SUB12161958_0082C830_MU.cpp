//@@block 0082C830
#define VP_(a,b) a##b
#define VP(a,b) VP_(a,b)
#define V1 virtual void VP(vslot,__COUNTER__)();
#define V4 V1 V1 V1 V1
#define V16 V4 V4 V4 V4
struct S3DRect16_0082C830 { int a, b, c, d; };
struct cIS3DTexture_0082C830
{
    virtual void v0_0082C830();
    virtual void AddRef();
    virtual void Release();
    V4 V4 V1
    virtual S3DRect16_0082C830 *GetRect();
};
struct cIS3DTextureBinding_0082C830
{
    virtual void v0_0082C830();
    virtual void v1_0082C830();
    virtual void Release();
    virtual void SetTexture(cIS3DTexture_0082C830 *t);
    virtual void Unbind();
    virtual void SetMatrix(void *m);
    virtual void SetRect(S3DRect16_0082C830 *r);
    virtual void SetParams(int a, int b, void *p);
    virtual void SetFilter(int f);
    virtual void SetWrapT(char f);
    virtual void SetWrapS(char f);
    virtual void SetMode(int m);
    virtual void SetOffset(float a, float b, float c);
    virtual void SetBounds(float a, float b, float c, float d, float e, int *out);
};
struct cIS3DTextureBindingFactory_0082C830
{
    V4
    virtual void GetBinding(cIS3DTexture_0082C830 *t, cIS3DTextureBinding_0082C830 **out);
};
struct cIGZFrameWork_0082C830
{
    V4 V1
    virtual bool GetSystemService(unsigned clsid, unsigned iid, void **out);
};
cIGZFrameWork_0082C830 *RZGetFramework();
struct cRZSysServPtrTBF_0082C830
{
    cIS3DTextureBindingFactory_0082C830 *p;
    __forceinline cRZSysServPtrTBF_0082C830()
    {
        p = 0;
        cIGZFrameWork_0082C830 *fw = RZGetFramework();
        if (fw)
            fw->GetSystemService(0xeb2ea3cb, 0x4b2ea3b3, (void **)&p);
    }
    ~cRZSysServPtrTBF_0082C830();
    cIS3DTextureBindingFactory_0082C830 *operator->() { return p; }
};
__forceinline void AssignTex_0082C830(cIS3DTexture_0082C830 *&p, cIS3DTexture_0082C830 *t)
{
    cIS3DTexture_0082C830 *old = p;
    if (t != old)
    {
        if (t)
            t->AddRef();
        p = t;
        if (old)
            old->Release();
    }
}
struct cS3DTexLayer_0082C830
{
    int m0;
    int m4[8];
    cIS3DTexture_0082C830 *mTexture;
    cIS3DTextureBinding_0082C830 *mBinding;
    int m2c;
    int m30;
    S3DRect16_0082C830 mRect;
    unsigned char m44;
    unsigned char m45;
    char p46[2];
    int m48;
    int m4c;
    int m50;
    int m54[8];
    bool m74;
    bool m75;
    char p76[2];
    float m78;
    void SetTexture(cIS3DTexture_0082C830 *t);
};
template <class T> inline void Rel_prm_0082C830(T *&p) { if (p) { T *t = p; p = 0; t->Release(); } }
__forceinline cIS3DTextureBinding_0082C830 **AsPP_0082C830(cIS3DTextureBinding_0082C830 *&p) { Rel_prm_0082C830(p); return &p; }
#pragma code_seg(".text$0082C830")
void cS3DTexLayer_0082C830::SetTexture(cIS3DTexture_0082C830 *t)
{
    if (mTexture != t)
    {
        if (mBinding)
        {
            mBinding->Unbind();
            Rel_prm_0082C830(mBinding);
        }
        AssignTex_0082C830(mTexture, t);
        if (t)
        {
            mRect = *t->GetRect();
            m2c = 0;
            m30 = 0;
            int bounds[4];
            {
                cRZSysServPtrTBF_0082C830 factory;
                factory->GetBinding(t, AsPP_0082C830(mBinding));
            }
            mBinding->SetTexture(t);
            mBinding->SetRect(&mRect);
            mBinding->SetParams(0, 4, m4);
            mBinding->SetFilter(m48);
            mBinding->SetWrapT(m45);
            mBinding->SetWrapS(m44);
            mBinding->SetMode(m4c);
            mBinding->SetBounds(0.0f, 0.0f, 0.0f, 0.0f, 0.0f, bounds);
            mBinding->SetOffset(0.0f, 0.0f, 0.0f);
            mBinding->SetMatrix(m54);
            m74 = false;
            m75 = false;
            m78 = 0.0f;
        }
    }
}
#pragma code_seg()
// submitted: draft4-a; model claude-opus-5-5
// fixes-bug: draft compared t against and released uninitialised locals (c_37/old) instead of the old mTexture; m54/p76 padding wrong (m74 at 0x74, m78 at 0x78)
// improves: 0082C830
// submitted: ploppable-llama; model claude-opus-5-5
