//@@block 007D4B80
#define VP_(a,b) a##b
#define VP(a,b) VP_(a,b)
#define V1 virtual void VP(vslot,__COUNTER__)();
#define V4 V1 V1 V1 V1
#define V16 V4 V4 V4 V4
#define V64 V16 V16 V16 V16
#define M(T,o) (*(T*)((char*)this+(o)))

struct cS3DCamera_4B80 { char* ViewXform(); };
struct cDrv_4B80 { V16 V16 V4 V4 V1 virtual void SetModelView(const float*); };

struct SC4DrawContext_4B80 { void SetModelTransform(const float* m); };

#pragma code_seg(".text$007D4B80")
void SC4DrawContext_4B80::SetModelTransform(const float* m)
{
    if (!M(char,0x138))
    {
        char* p = M(cS3DCamera_4B80*,0x3c)->ViewXform();
        ++M(char,0x174);
        int* d = &M(int,0x178);
        int* s = (int*)(p + 4);
        d[0] = s[0];
        int* c_2499 = s;
        d[1] = c_2499[1];
        d[2] = c_2499[2];
        d[3] = c_2499[3];
        int* c_59 = d;
        c_59[4] = c_2499[4];
        d[5] = c_2499[5];
        d[6] = c_2499[6];
        d[7] = c_2499[7];
        d[8] = c_2499[8];
        d[9] = c_2499[9];
        d[10] = c_2499[10];
        int* c_13 = c_2499;
        d[11] = c_13[11];
        d[12] = c_2499[12];
        M(char,0x175) = p[1];
    }
    float* v = &M(float,0x178);
    float R[16];
    R[0] = v[0];
    R[3] = v[9];
    R[6] = v[5];
    const float* c_47 = m;
    R[9] = v[7];
    c_47 = c_47;
    R[12] = (c_47[4] + c_47[0] + c_47[8]) * 0.0 + c_47[12];
    R[1] = v[1];
    R[2] = v[2];
    R[4] = v[3];
    R[5] = v[4];
    R[7] = v[10];
    float* c_752 = v;
    R[8] = c_752[6];
    R[10] = c_752[8];
    R[11] = c_752[11];
    R[13] = (c_47[1] + c_47[9] + c_47[5]) * 0.0f + c_47[13];
    const float* c_31 = c_47;
    R[14] = (c_31[2] + c_31[10] + c_31[6]) * 0.0f + c_31[14];
    R[15] = (c_47[3] + c_47[11] + c_47[7]) * 0.0f + c_47[15];
    float P[16];
    int i;
    for (i = 0; i < 3; i++)
    {
        const float* r = &R[i * 4];
        P[i * 4 + 0] = r[2] * c_47[8] + r[1] * c_47[4] + r[0] * c_47[0] + r[3] * c_47[12];
        P[i * 4 + 1] = r[2] * c_47[9] + r[1] * c_47[5] + r[0] * c_47[1] + r[3] * c_47[13];
        P[i * 4 + 2] = r[2] * c_47[10] + r[1] * c_47[6] + r[0] * c_47[2] + r[3] * c_47[14];
        P[i * 4 + 3] = r[2] * c_47[11] + r[1] * c_47[7] + r[0] * c_47[3] + r[3] * c_47[15];
    }
    P[12] = R[12]; P[13] = R[13]; P[14] = R[14]; P[15] = R[15];
    int* out = &M(int,0x1ac);
    int* src = (int*)&P[8];
    int n = 4;
    do
    {
        out[0] = src[-8];
        out[1] = src[-4];
        out[2] = src[0];
        out[3] = src[4];
        out += 4;
        ++src;
    }
    while (--n != 0);
    M(cDrv_4B80*,0x30)->SetModelView(&M(float,0x1ac));
    M(char,0x138) = 0;
}
#pragma code_seg()
// submitted: noratheexplora
// fixes-bug: best draft's view*model product overwrites R[0], R[1], R[4..6] before later elements read them (r01, R[2], R[7] use already-updated values), and its transpose copy writes src[4] then overwrites the same slot with src[0] (the original stores src[-8], src[-4], src[0], src[4] to four consecutive slots); rewritten as a full 3x4 product into a temp then transposed
// improves: 007D4B80
