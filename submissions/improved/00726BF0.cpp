typedef unsigned int gm483_uint;
typedef unsigned char gm483_uchar;
extern "C" void* memset(void*, int, gm483_uint);
#pragma intrinsic(memset)
void* gm483_Alloc(gm483_uint);
void gm483_Free(void*);
void* gm483_New(gm483_uint);
extern float gm483_gInit;
template<class T> inline const T& gm483_Max(const T& a, const T& b) { return a < b ? b : a; }
template<class T> inline const T& gm483_Min(const T& a, const T& b) { return b < a ? b : a; }
template<class T> __forceinline T* gm483_RevCopy(T* f, T* l, T* o) { while (f != l) { --l; *o = *l; ++o; } return o; }
template<class T> __forceinline T* gm483_Copy(T* f, T* l, T* o) { for (int n = l - f; n > 0; --n) { *o = *f; ++o; ++f; } return o; }
inline int gm483_ToByte(float f) { union { float f; int i; } u; u.f = f * 255.0f + 12582912.0f; return u.i - 0x4b400000; }
struct gm483_FVec { float* b; float* e; float* c; void Init(gm483_uint n); int _pad_prm[1]; };
struct gm483_BVec { gm483_uchar* b; gm483_uchar* e; gm483_uchar* c; void Init(gm483_uint n); int _pad_prm[5]; };
struct gm483_Grid {
	virtual void v00(); virtual void v04(); virtual void v08(); virtual void v0c(); virtual void v10(); virtual void v14(); virtual void v18();
	virtual void Begin1(); virtual void Begin2();
	virtual void v24(); virtual void v28(); virtual void v2c(); virtual void v30(); virtual void v34();
	virtual float Height(gm483_uint x, gm483_uint y);
	virtual void Heights(gm483_uint* r, float* o, int a, int b);
	virtual void v40(); virtual void v44(); virtual void v48(); virtual void v4c(); virtual void v50(); virtual void v54(); virtual void v58(); virtual void v5c(); virtual void v60(); virtual void v64(); virtual void v68(); virtual void v6c();
	virtual void Normal(gm483_uint x, gm483_uint y, float* n);
	virtual void v74(); virtual void v78(); virtual void v7c(); virtual void v80(); virtual void v84();
	virtual bool Blocked(gm483_uint x, gm483_uint y);
};
struct gm483_Msg {
	virtual void v00(); virtual void AddRef(); virtual void Release(); virtual void v0c(); virtual void v10();
	virtual void SetType(gm483_uint t);
	virtual void v18(); virtual void v1c(); virtual void v20(); virtual void v24(); virtual void v28(); virtual void v2c();
	virtual void SetVoid(void* p);
	virtual void v34(); virtual void v38(); virtual void v3c(); virtual void v40(); virtual void v44(); virtual void v48(); virtual void v4c(); virtual void v50(); virtual void v54(); virtual void v58(); virtual void v5c(); virtual void v60(); virtual void v64(); virtual void v68(); virtual void v6c(); virtual void v70(); virtual void v74(); virtual void v78(); virtual void v7c(); virtual void v80();
	virtual void SetUnk(void* p);
	gm483_Msg* Init();
};
struct gm483_Disp { virtual void v00(); virtual void v04(); virtual void v08(); virtual void v0c(); virtual void Post(gm483_Msg* m, int a); };
extern gm483_Disp* gm483_gDisp;
struct gm483_Bvv { gm483_uchar* b; gm483_uchar* e; gm483_uchar* c; };
struct gm483_BvvVec { gm483_Bvv* b; gm483_Bvv* e; gm483_Bvv* c; };
struct gm483_Shade {
	virtual void v00(); virtual void v04(); virtual void v08(); virtual void v0c(); virtual void v10(); virtual void v14(); virtual void v18(); virtual void v1c(); virtual void v20(); virtual void v24(); virtual void v28(); virtual void v2c(); virtual void v30(); virtual void v34(); virtual void v38(); virtual void v3c(); virtual void v40(); virtual void v44(); virtual void v48(); virtual void v4c(); virtual void v50(); virtual void v54();
	virtual float GetSun(float* o);
	char pad04[0x24];
	gm483_Grid* grid;
	char pad2c[0x20];
	gm483_uint sx;
	gm483_uint sy;
	char pad54[0x88];
	gm483_BvvVec dc;
	gm483_BvvVec src;
	float fAmb;
	char padf8[0xc];
	float fK;
	float fDif;
	float fThr;
	void Rebuild(gm483_uint* rect);
};
#pragma code_seg(".text$00726BF0")
void gm483_Shade::Rebuild(gm483_uint* rect)
{
    grid->Begin1();
    grid->Begin2();
    gm483_uint rows = dc.e - dc.b;
    gm483_uint cols = dc.b[0].e - dc.b[0].b;
    int x0 = gm483_Max<int>(0, rect[0]);
    int y0 = gm483_Max<int>(0, rect[1]);
    int x1 = gm483_Min<int>(rows, rect[2]);
    int y1 = gm483_Min<int>(cols, rect[3]);
    unsigned x0m2 = gm483_Max<int>(0, x0 - 2);
    int y0m2 = gm483_Max<int>(0, y0 - 2);
    gm483_uint x1p2 = gm483_Min<int>(rows, x1 + 2);
    gm483_uint y1p2 = gm483_Min<int>(cols, y1 + 2);
    int x0m4 = gm483_Max<int>(0, x0 - 4);
    unsigned y0m4 = gm483_Max<int>(0, y0 - 4);
    gm483_uint x1p4 = gm483_Min<int>(rows, x1 + 4);
    gm483_uint y1p4 = gm483_Min<int>(cols, y1 + 4);
    gm483_uint samples = sy * sx;
    gm483_uint total = cols * rows;
    float inv = 1.0f / (float)(int)samples;
    gm483_FVec hv;
    hv.Init(total);
    gm483_FVec ov;
    ov.Init(total);
    gm483_BVec mask;
    mask.Init(total);
    float* hb = hv.b;
    float* ob = ov.b;
    gm483_uchar* mb = mask.b;
    if (x0m4 > 0 || y0m4 > 0)
    {
        float* c_32 = hv.e;
        for (float* z = hb; z != c_32; ++z)
        {
            *z = 0.0f;
        }
    }
    if (x1p4 < rows || cols > y1p4)
    {
        for (float* z = hb; z != hv.e; ++z)
        {
            *z = 0.0f;
        }
    }
    if (samples == 1)
    {
        gm483_uint x;
        for (x = x0m4; x < x1p4; ++x)
        {
            gm483_uint r[4];
            r[1] = y0m4;
            r[0] = x;
            r[2] = x;
            r[3] = y1p4 - 1;
            grid->Heights(r, &hb[x * cols + y0m4], 1, 1);
        }
        for (x = x0m2; x < x1p2; ++x)
        {
            gm483_uchar* o = mb + x * cols;
            gm483_Bvv* in = src.b + x;
            for (gm483_uint y = y0m2; y < y1p2; ++y)
            {
                gm483_uchar c = in->b[y];
                if (grid->Blocked(x, y))
                {
                    c = 0xff;
                }
                o[y] = c;
            }
        }
    }
    else
    {
        gm483_uint x = x0m4;
        while (x < x1p4)
        {
            gm483_Bvv* dst = dc.b + x;
            gm483_Bvv* in = src.b + x;
            float* hrow = hb + x * cols;
            for (gm483_uint y = y0m4; y < y1p4; ++y)
            {
                gm483_uchar c = in->b[y];
                float sum = 0.0f;
                for (gm483_uint i = 0; i < sx; ++i)
                {
                    for (gm483_uint j = 0; j < sy; ++j)
                    {
                        gm483_uint gy;
                        gm483_uint gx = sx * x + i;
                        gy = sy * y + j;
                        sum += grid->Height(gx, gy);
                        if (grid->Blocked(gx, gy))
                        {
                            c = 0xff;
                        }
                    }
                }
                hrow[y] = sum;
                dst->b[y] = c;
            }
            ++x;
        }
    }
    gm483_uint n1 = gm483_Max<int>(rows, cols) + 2;
    float* buf = n1 ? (float*)gm483_Alloc(n1 * 4) : 0;
    float* be = buf;
    if (n1 > 0)
    {
        int* q = (int*)buf;
        for (gm483_uint k = n1; k != 0; --k)
        {
            *q++ = 0;
        }
        be = buf + n1;
    }
    for (float* z2 = buf; z2 != be; ++z2)
    {
        *z2 = 0.0f;
    }
    {
        for (gm483_uint x = x0m4; x < x1p4; ++x)
        {
            float* row = hb + x * cols;
            float* o = ob + x * cols;
            gm483_Copy(row + y0m4, row + y1p4, buf + y0m4 + 1);
            gm483_RevCopy(buf + 1, buf + 3, buf);
            gm483_RevCopy(buf + rows - 1, buf + rows, buf + rows + 1);
            float* p = buf;
            float* d = o;
            for (gm483_uint i = cols; i != 0; --i)
            {
                ++p;
                *d = p[-1] + p[1] + (p[0] + p[0]);
                ++d;
            }
        }
    }
    {
        for (gm483_uint y = y0m4; y < y1p4; ++y)
        {
            gm483_uint x;
            for (x = x0m4; x < x1p4; ++x)
            {
                buf[x + 1] = ob[x * cols + y];
            }
            gm483_RevCopy(buf + 1, buf + 3, buf);
            gm483_uint c_2 = rows;
            gm483_RevCopy(buf + c_2 - 1, buf + c_2, buf + c_2 + 1);
            float inv_427 = inv * 0.0625f;
            for (x = x0m4; x < x1p4; ++x)
            {
                ob[x * cols + y] = (buf[x] + buf[x + 2] + (buf[x + 1] + buf[x + 1])) * inv_427;
            }
        }
    }
    if (buf)
    {
        gm483_Free(buf);
    }
    int amb = gm483_ToByte(fAmb);
    unsigned full = gm483_Max<int>(0, gm483_Min<int>(gm483_ToByte(fDif) + amb, 255));
    float sun[2];
    GetSun(sun);
    {
        for (gm483_uint x = x0m2; x < x1p2; ++x)
        {
            float* above = ob + (x > 0 ? (x - 1) * cols : x * cols);
            float* below = ov.b + (x < rows - 1 ? (x + 1) * cols : x * cols);
            gm483_uchar* mrow = mb + x * cols;
            float* hrow = hb + x * cols;
            for (gm483_uint y = y0m2; y < y1p2; ++y)
            {
                if (mrow[y] != 0xff)
                {
                    float a = above[y];
                    float b;
                    b = below[y];
                    int sum = 0;
                    gm483_uint c_118 = y;
                    float l = (ob + x * cols)[c_118 > 0 ? c_118 - 1 : c_118];
                    float r = (ob + x * cols)[y < cols - 1 ? y + 1 : y];
                    float c = (ob + x * cols)[y];
                    float h = hrow[y];
                    float twoC = c + c;
                    float d1 = b + a - twoC;
                    twoC = l + r - twoC;
                    for (gm483_uint i = 0; i < sx; ++i)
                    {
                        for (gm483_uint j = 0; j < sy; ++j)
                        {
                            gm483_uint gy = sy * y + j;
                            {
                                gm483_uint gx = sx * x + i;
                                if ((d1 < 0.0f || twoC < 0.0f) && h > c)
                                {
                                    float L[3];
                                    float n[3];
                                    L[0] = sun[0];
                                    L[2] = sun[1];
                                    n[0] = gm483_gInit;
                                    n[1] = gm483_gInit;
                                    n[2] = gm483_gInit;
                                    grid->Normal(gx, gy, n);
                                    union { float f; int i; } u;
                                    u.f = (float)amb - (n[2] * L[2] + L[0] * n[0] + n[1] * 0.0f) * fK + 12582912.0f;
                                    int v = u.i - 0x4b400000;
                                    if (v & 0xffffff00)
                                    {
                                        v = ~(v >> 31);
                                    }
                                    sum += (gm483_uchar)v;
                                }
                                else
                                {
                                    if (fThr < twoC + d1 && d1 > 0.0f && 0.0 < twoC)
                                    {
                                        sum += full;
                                    }
                                    else
                                    {
                                        sum += amb;
                                    }
                                }
                            }
                        }
                    }
                    int t = (sum + (samples >> 1)) / samples + mrow[y];
                    if (t > 255)
                    {
                        t = 255;
                    }
                    mrow[y] = (gm483_uchar)t;
                }
            }
        }
    }
    gm483_uint n2 = gm483_Max<int>(cols, rows) + 4;
    gm483_uchar* b2 = n2 ? (gm483_uchar*)gm483_Alloc(n2) : 0;
    if (n2 > 0)
    {
        memset(b2, 0, n2);
    }
    {
        for (gm483_uint x = x0m2; x < x1p2; ++x)
        {
            gm483_uchar* row = mb + x * cols;
            gm483_Copy(row + y0m2, row + y1p2, b2 + y0m2 + 2);
            gm483_RevCopy(b2 + 2, b2 + 5, b2);
            gm483_RevCopy(b2 + cols - 1, b2 + cols + 1, b2 + cols + 2);
            for (gm483_uint y = y0; (gm483_uint)y < (gm483_uint)y1; ++y)
            {
                row[y] = (gm483_uchar)(((gm483_uint)(b2 + y + 1)[1] * 6 + 8 + ((b2 + y + 1)[2] + (b2 + y + 1)[0]) * 4 + (b2 + y + 1)[3] + (b2 + y + 1)[-1]) >> 4);
            }
        }
    }
    {
        for (gm483_uint y = y0; y < (gm483_uint)y1; ++y)
        {
            gm483_uint x;
            for (x = x0m2; x < x1p2; ++x)
            {
                b2[x + 2] = mb[x * cols + y];
            }
            gm483_RevCopy(b2 + 2, b2 + 5, b2);
            gm483_RevCopy(b2 + rows - 1, b2 + rows + 1, b2 + rows + 2);
            for (x = x0; x < (gm483_uint)x1; ++x)
            {
                gm483_uchar* rect = b2 + x + 1;
                dc.b[x].b[y] = (gm483_uchar)(((gm483_uint)rect[3] + 8 + (rect[2] + rect[0]) * 4 + rect[-1] + rect[1] * 6) >> 4);
            }
        }
    }
    if (b2)
    {
        gm483_Free(b2);
    }
    rect = (gm483_uint*)(gm483_New(0x2c));
    gm483_Msg* m = rect ? ((gm483_Msg*)rect)->Init() : 0;
    m->AddRef();
    m->SetType(0x9b6d58e);
    m->SetVoid(this);
    m->SetUnk(this);
    gm483_gDisp->Post(m, 0);
    m->Release();
    if (mask.b)
    {
        gm483_Free(mask.b);
    }
    if (ov.b)
    {
        gm483_Free(ov.b);
    }
    if (hv.b)
    {
        gm483_Free(hv.b);
    }
}
#pragma code_seg()
// submitted: noratheexplora
// fixes-bug: best draft passed r[3] to Heights() before setting it, summed the float smoothing buffer as unsigned ints one element too far right (original: fld/fadd on buf[0],buf[2],2*buf[1]), and advanced mb by x*cols on every row instead of taking a row pointer (original recomputes mb + x*cols); all three fixed
// improves: 00726BF0
