//@@block 00614A90
#define VP_(a,b) a##b
#define VP(a,b) VP_(a,b)
#define V1 virtual void VP(vslot,__COUNTER__)();
struct G26i_V3 { float x, y, z; };
struct G26i_Mesh { int p0; unsigned short stride; unsigned short count; char* data; };
__forceinline float G26i_Max(float a, float b) { return a > b ? a : b; }
__forceinline float G26i_Min(float a, float b) { return a < b ? a : b; }
struct G26i_T {
    V1 V1 V1 virtual unsigned Count(); virtual G26i_Mesh** Get(unsigned);
    char p4[0x60]; G26i_V3 mn; G26i_V3 mx;
    __forceinline void Reset() { mn.x = 1.0f; mn.y = 1.0f; mn.z = 1.0f; mx.x = 0.0f; mx.y = 0.0f; mx.z = 0.0f; }
    void Apply(int mode, char flip, const float* pa, const float* pb, const float* org, char diag);
};
#pragma code_seg(".text$00614A90")
void G26i_T::Apply(int mode, char flip, const float* pa, const float* pb, const float* org, char diag)
{
    Reset();
    Reset();
    Reset();
    unsigned n = Count();
    for (unsigned i = 0; i < n; i++)
    {
        G26i_Mesh* m = *Get(i);
        for (unsigned j = 0; j < m->count; j++)
        {
            float* v = (float*)(m->data + m->stride * j);
            float x = v[0];
            float z = v[2];
            switch (mode)
            {
            case 0: x = v[0]; z = v[2]; break;
            case 1: z = v[0]; x = -v[2]; break;
            case 2: x = -v[0]; z = -v[2]; break;
            case 3: x = v[2]; z = -v[0]; break;
            }
            if (flip)
                x = -x;
            x -= org[0];
            z -= org[2];
            float t = diag ? z + x : x - z;
            const float* p = t < 0.0f ? pa : pb;
            v[1] = x * p[0] + z * p[1] + p[2] + v[1];
        }
        if (m->count)
        {
            unsigned st = m->stride;
            char* d = m->data;
            unsigned k = m->count;
            if (mn.x > mx.x)
            {
                float* v = (float*)d;
                d += st;
                k--;
                mn.x = mx.x = *v; v++;
                mn.y = mx.y = *v; v++;
                mn.z = mx.z = *v;
            }
            for (; k; k--)
            {
                float* v = (float*)d;
                d += st;
                mx.x = G26i_Max(mx.x, *v);
                mn.x = G26i_Min(mn.x, *v); v++;
                mx.y = G26i_Max(mx.y, *v);
                mn.y = G26i_Min(mn.y, *v); v++;
                mx.z = G26i_Max(mx.z, *v);
                mn.z = G26i_Min(mn.z, *v);
            }
        }
    }
}
#pragma code_seg()
// submitted: noratheexplora
// fixes-bug: case 1 of the mode switch never set z = v[0] (draft left z = v[2]); also drops volatile and the junk pb = d store in the bbox loop
// improves: 00614A90
