class cS3DVector3 {
public:
    float fX, fY, fZ;
    __forceinline cS3DVector3() {}
    __forceinline cS3DVector3(float x, float y, float z) : fX(x), fY(y), fZ(z) {}
    __forceinline cS3DVector3 &operator=(const cS3DVector3 &o) { fX = o.fX; fY = o.fY; fZ = o.fZ; return *this; }
    __forceinline float Dot(const cS3DVector3 &o) const { return fX * o.fX + fY * o.fY + fZ * o.fZ; }
    __forceinline float &operator[](int i) { return (&fX)[i]; }
    __forceinline const float &operator[](int i) const { return (&fX)[i]; }
};
__forceinline cS3DVector3 operator*(const cS3DVector3 &a, float k) { return cS3DVector3(a.fX * k, a.fY * k, a.fZ * k); }
__forceinline cS3DVector3 operator+(const cS3DVector3 &a, const cS3DVector3 &b) { return cS3DVector3(a.fX + b.fX, a.fY + b.fY, a.fZ + b.fZ); }

class cS3DMatrix3 {
public:
    cS3DVector3 row[3];
    __forceinline cS3DMatrix3() {}
    __forceinline cS3DMatrix3(const cS3DVector3 &a, const cS3DVector3 &b, const cS3DVector3 &c) { row[0] = a; row[1] = b; row[2] = c; }
    __forceinline cS3DVector3 Col(int c) const { return cS3DVector3(row[0][c], row[1][c], row[2][c]); }
    __forceinline cS3DMatrix3 &operator=(const cS3DMatrix3 &o) { row[0] = o.row[0]; row[1] = o.row[1]; row[2] = o.row[2]; return *this; }
};
__forceinline cS3DVector3 operator*(const cS3DVector3 &v, const cS3DMatrix3 &m)
{
    return cS3DVector3(v.fX * m.row[0].fX + (v.fY * m.row[1].fX + v.fZ * m.row[2].fX), v.fX * m.row[0].fY + (v.fY * m.row[1].fY + v.fZ * m.row[2].fY), v.fX * m.row[0].fZ + (v.fY * m.row[1].fZ + v.fZ * m.row[2].fZ));
}
__forceinline cS3DMatrix3 operator*(const cS3DMatrix3 &a, const cS3DMatrix3 &b)
{
    return cS3DMatrix3(a.row[0] * b, a.row[1] * b, a.row[2] * b);
}
__forceinline cS3DVector3 operator*(const cS3DMatrix3 &m, const cS3DVector3 &v)
{
    return cS3DVector3((v.Dot(m.row[0])), (v.Dot(m.row[1])), (v.Dot(m.row[2])));
}

struct cS3DTransform {
    unsigned char version;
    unsigned char flags;
    cS3DMatrix3 rot;        // 0x04
    cS3DVector3 trans;      // 0x28
    float scale;            // 0x34
    __forceinline cS3DTransform &operator=(const cS3DTransform &o)
    {
        ++version;
        rot = o.rot;
        trans = o.trans;
        scale = o.scale;
        flags = o.flags;
        return *this;
    }
};

class cS3DCamera_007D3400 { public: cS3DTransform *ViewTransform(); };   // 0x7FFED0
class cIGZDrawDevice_007D3400 {
public:
    virtual void v00(); virtual void v04(); virtual void v08(); virtual void v0c(); virtual void v10(); virtual void v14(); virtual void v18(); virtual void v1c();
    virtual void v20(); virtual void v24(); virtual void v28(); virtual void v2c(); virtual void v30(); virtual void v34(); virtual void v38(); virtual void v3c();
    virtual void v40(); virtual void v44(); virtual void v48(); virtual void v4c(); virtual void v50(); virtual void v54(); virtual void v58(); virtual void v5c();
    virtual void v60(); virtual void v64(); virtual void v68(); virtual void v6c(); virtual void v70(); virtual void v74(); virtual void v78(); virtual void v7c();
    virtual void v80(); virtual void v84(); virtual void v88(); virtual void v8c(); virtual void v90(); virtual void v94(); virtual void v98(); virtual void v9c();
    virtual void va0();
    virtual void SetModelViewMatrix(const float *m);   // 0xa4
};

class SC4DrawContext_007D3400 {
public:
    char pad_0x0[0x30];
    cIGZDrawDevice_007D3400 *mDevice;     // 0x30
    char pad_0x34[8];
    cS3DCamera_007D3400 *mCamera;         // 0x3c
    char pad_0x40[0x138 - 0x40];
    bool mModelViewValid;                 // 0x138
    char pad_0x139[3];
    cS3DTransform mModel;                 // 0x13c
    cS3DTransform mModelView;             // 0x174
    float mMatrix[16];                    // 0x1ac
    void SetModelTransform(const cS3DTransform *t);
};
#pragma code_seg(".text$007D3400")
void SC4DrawContext_007D3400::SetModelTransform(const cS3DTransform *t)
{
    if (!mModelViewValid)
        mModelView = *mCamera->ViewTransform();
    mModel = *t;
    if (t->flags)
    {
        if (mModelView.flags)
        {
            mModelView.trans = mModelView.trans + (mModelView.rot * t->trans) * mModelView.scale;
            mModelView.rot = mModelView.rot * t->rot;
            mModelView.scale *= t->scale;
            mModelView.flags |= t->flags;
            ++mModelView.version;
        }
        else
        {
            mModelView = *t;
        }
    }
    float *p = mMatrix;
    if (mModelView.flags & 2)
    {
        *p++ = mModelView.rot.row[0].fX * mModelView.scale;
        *p++ = mModelView.rot.row[1].fX * mModelView.scale;
        *p++ = mModelView.rot.row[2].fX * mModelView.scale;
        *p++ = 0.0f;
        *p++ = mModelView.rot.row[0].fY * mModelView.scale;
        *p++ = mModelView.rot.row[1].fY * mModelView.scale;
        *p++ = mModelView.rot.row[2].fY * mModelView.scale;
        *p++ = 0.0f;
        *p++ = mModelView.rot.row[0].fZ * mModelView.scale;
        *p++ = mModelView.rot.row[1].fZ * mModelView.scale;
        *p = mModelView.rot.row[2].fZ * mModelView.scale;
    }
    else
    {
        *p++ = mModelView.rot.row[0].fX;
        *p++ = mModelView.rot.row[1].fX;
        *p++ = mModelView.rot.row[2].fX;
        *p++ = 0.0f;
        *p++ = mModelView.rot.row[0].fY;
        *p++ = mModelView.rot.row[1].fY;
        *p++ = mModelView.rot.row[2].fY;
        *p++ = 0.0f;
        *p++ = mModelView.rot.row[0].fZ;
        *p++ = mModelView.rot.row[1].fZ;
        *p = mModelView.rot.row[2].fZ;
    }
    *++p = 0.0f;
    *++p = mModelView.trans.fX;
    *++p = mModelView.trans.fY;
    *++p = mModelView.trans.fZ;
    *++p = 1.0f;
    mDevice->SetModelViewMatrix(mMatrix);
    mModelViewValid = false;
}
#pragma code_seg()
// submitted: ploppable-llama; model claude-opus-5-5
// improves: 007D3400
