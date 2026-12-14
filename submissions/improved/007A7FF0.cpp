//@@block 007A7FF0
#include <math.h>
#pragma intrinsic(sqrt, fabs)
#define VP_(a,b) a##b
#define VP(a,b) VP_(a,b)
#define V1 virtual void VP(vslot,__COUNTER__)();
#define V4 V1 V1 V1 V1
#define V16 V4 V4 V4 V4
struct Vec3 { float x, y, z; };
struct Rect { int x0, y0, x1, y1; };
struct Terrain { V4 V1 V1 V1 virtual unsigned int GetW(); virtual unsigned int GetH(); V4 V1 V1 virtual void GetHeights(Rect* r, float* buf, int stride, int f); virtual void GetWater(Rect* r, float* buf, int stride, int f); V4 V4 V1 V1 V1 virtual void GetNormal(char x, bool z, Vec3* n); virtual float GetSeaLevel(); };
struct Opts { char p[0x10c]; unsigned int flags; };
struct ViewMgr { V16 virtual Opts* GetOpts(); };
extern ViewMgr* g_b43dd0;
extern Terrain* g_b43cf4;
struct ZVec { char* b; char* e; char* c; };
struct ZVV { ZVec* b; ZVec* e; ZVec* c; };
struct ZoneMgr { V16 V4 V4 V1 virtual ZVV* GetZoneMap(); };
struct ZoneSim { V4 V1 virtual ZoneMgr* Get(); };
extern ZoneSim* g_b43d14;
typedef void (*BlitFn)(unsigned int* dst, int pitch, unsigned int* src, int srcPitch, int w, int h);
void Blit_7a6bd0(unsigned int*, int, unsigned int*, int, int, int);
void Blit_7a6ad0(unsigned int*, int, unsigned int*, int, int, int);
void Blit_7a6a70(unsigned int*, int, unsigned int*, int, int, int);
void Blit_7a6e60(unsigned int*, int, unsigned int*, int, int, int);
void Blit_7a6ee0(unsigned int*, int, unsigned int*, int, int, int);
extern "C" void* memset32(void* p, int v, unsigned int n);
struct Bits32 { unsigned long a[1]; };
__forceinline int FastFloor(float x)
{
    float t = x - 0.5f + 12582912.0f;
    int n = *(int*)&t - 0x4b400000;
    if ((float)(n + 1) == x) n = n + 1;
    return n;
}
__forceinline int FastRound(float x)
{
    float t = x + 12582912.0f;
    return *(int*)&t - 0x4b400000;
}
struct MiniMap {
    char p0[0xe0]; unsigned int flags; int dpitch; char pe8[0xfd - 0xe8]; char dirtyAny; char pfe[0x104 - 0xfe];
    int shift; unsigned int* zoneColors; char p10c[0x114 - 0x10c]; unsigned int* bits; int pitch; char p11c[4];
    Bits32 dirty[16]; unsigned int heightColors[256]; unsigned int waterColors[256];
    void UpdateTerrainAndZoneMap();
};
template <class T> inline T *W_addr(T &r) { return &r; }
#pragma code_seg(".text$007A7FF0")
void MiniMap::UpdateTerrainAndZoneMap()
{
    Terrain* t = g_b43cf4;
    if (t)
    {
        int w = t->GetW() >> 4;
        int h = t->GetH() >> 4;
        float sea = t->GetSeaLevel();
        float lx = -0.57735026f;
        float lz = -0.57735026f;
        unsigned int fl = g_b43dd0->GetOpts()->flags;
        if (fl & 1)
        {
            lz = -0.57735026f;
            lx = 0.57735026f;
        }
        unsigned int c_16 = fl;
        if (c_16 & 2)
        {
            lz = 0.57735026;
            lx = -lx;
        }
        static float s_amb = 0.5f;
        static float s_bias = s_amb * 255.0f + 0.25f;
        Vec3 L;
        static float s_scale = 63.75;
        L.x = lx * s_scale;
        L.y = s_scale * 0.57735026f;
        L.z = lz * s_scale;
        ZVV* zm = g_b43d14->Get()->GetZoneMap();
        int ty = 0;
        for (int row = 0; row < h; row++, ty += 16)
        {
            int tx = 0;
            for (int col = 0; col < w; col++, tx += 16)
            {
                if (dirty[row].a[col >> 5] & (1 << (col & 31)))
                {
                    Rect rc;
                    float hb[16][16];
                    float wb[16][16];
                    unsigned int px[16][16];
                    rc.x0 = tx;
                    rc.x1 = tx + 15;
                    rc.y1 = ty + 15;
                    rc.y0 = ty;
                    t->GetHeights(&rc, &hb[0][0], 16, 1);
                    t->GetWater(&rc, &wb[0][0], 16, 1);
                    for (int j = 0; j < 16; j++)
                    {
                        for (int i = 0; i < 16; i++)
                        {
                            float d = hb[j][i] - sea;
                            int idx = FastFloor(0.2f * d) + 64;
                            if ((unsigned int)idx >= 256)
                            {
                                idx = (~idx >> 31) & 0xff;
                            }
                            unsigned int bc = heightColors[idx];
                            Vec3 n;
                            n.x = 0.0f;
                            n.y = 1.0f;
                            n.z = 0.0f;
                            if (d >= 0.0f)
                            {
                                t->GetNormal(tx + i, ty + j, &n);
                                float ny = n.y * 0.4f;
                                float inv = 1.0f / (float)sqrt(n.z * n.z + n.x * n.x + ny * ny);
                                n.y = inv * ny;
                                n.z = n.z * inv;
                                n.x = n.x * inv;
                            }
                            float s = n.z * L.z + L.y * n.y + n.x * L.x;
                            int lit = FastRound((float)fabs(s) + s + s_bias);
                            unsigned int c = ((((bc & 0xff00ff) * lit + 0x800080) & 0xff00ff00) + (((bc & 0xff00) * lit + 0x8000) & 0xff0000)) >> 8;
                            int m = FastFloor(wb[j][i]);
                            if ((unsigned int)m >= 256)
                            {
                                m = (~m >> 31) & 0xff;
                            }
                            unsigned int ov = waterColors[m];
                            unsigned int a = ov >> 24;
                            if (a)
                            {
                                unsigned int cb = c & 0xff00ff;
                                unsigned int sh = (c & 0xffff00ff) << 8;
                                unsigned long c_137 = a;
                                unsigned int gg = ((ov & 0xff00) - (c & 0xff00)) * c_137 + (((c & 0xffffff00) + 0x80) << 8);
                                unsigned int rx = ((ov & 0xffff00ff) - cb) * a + sh - 0x7fff80;
                                unsigned long c_234 = a;
                                unsigned int rb = ((ov & 0xff00ff) - cb) * c_234 + sh + 0x800080;
                                c = (((gg ^ rx) & 0xff0000) ^ rb) >> 8;
                            }
                            px[j][i] = c;
                        }
                    }
                    if (flags & 1)
                    {
                        ZVec* zc = &zm->b[tx];
                        for (int c2 = 0; c2 < 16; c2++, zc++)
                        {
                            char* z = zc->b + ty;
                            for (int k = 0; k < 16; k++)
                            {
                                if (px[k][c2] < 0x1000000)
                                {
                                    unsigned int zcol = zoneColors[z[k]];
                                    if (zcol)
                                    {
                                        px[k][c2] = zcol;
                                    }
                                }
                            }
                        }
                    }
                    int sft = shift;
                    unsigned int* dst = bits + ((ty << 4) >> (sft + 4)) * pitch + ((tx << 4) >> (sft + 4));
                    BlitFn fn = 0;
                    int sz = 0x100 >> (sft + 4);
                    switch (sft)
                    {
                        case 2:
                        fn = Blit_7a6bd0;
                        break;
                        case 1:
                        fn = Blit_7a6ad0;
                        break;
                        case 0:
                        fn = Blit_7a6a70;
                        break;
                        case -1:
                        fn = Blit_7a6e60;
                        break;
                        case -2:
                        fn = Blit_7a6ee0;
                        break;
                    }
                    if (fn)
                    {
                        fn(dst, dpitch << 2, &px[0][0], 0x40, sz, sz);
                    }
                }
            }
        }
        dirtyAny = 0;
        memset32(dirty, 0, 16);
    }
}
#pragma code_seg()
// submitted: noratheexplora
// fixes-bug: light vector L.z was only assigned after the tile loop, so the lighting dot product read it uninitialised (asm computes lz*scale before the loop); the terrain normal z was overwritten with 0 after normalisation (asm initialises n=(0,1,0) before GetNormal and keeps the normalised z); volatile removed
// improves: 007A7FF0
