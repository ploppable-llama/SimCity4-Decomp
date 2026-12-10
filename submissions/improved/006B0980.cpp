#define VP_(a,b) a##b
#define VP(a,b) VP_(a,b)
#define V1 virtual void VP(vslot,__COUNTER__)();
#define V4 V1 V1 V1 V1
#define V16 V4 V4 V4 V4
#define V64 V16 V16 V16 V16
struct V3_14 { float x, y, z; };
struct Info14 { char pad[0x30]; float f30; float f34; };
struct MNode14 { char pad[0x14]; Info14* v; };
struct It14 { MNode14* n; };
struct Map14 { MNode14* head; It14 find(const unsigned& k); };
extern Map14 DAT_00b49050;
struct Rng14 { double Uniform(); };
struct Flora14 {
    V4 V4 V4 V1 V1 V1
    virtual bool CanPlace(unsigned type, float x, float z, int f);
    V1
    virtual void Place(unsigned type, V3_14* p, unsigned char f);
    char pad[0x84];
    Rng14 rng;
    float GetScore(unsigned type, float x, float z);
    bool DropSeed(unsigned type, float x, float z);
};
#pragma code_seg(".text$006B0980")
bool Flora14::DropSeed(unsigned type, float x, float z)
{
    if (CanPlace(type, x, z, 0))
    {
        It14 it = DAT_00b49050.find(type);
        Info14* info = it.n != DAT_00b49050.head ? it.n->v : 0;
        float s = GetScore(type, x, z);
        float t = info->f30;
        if (s >= t)
        {
            float w = info->f34;
            if ((s - t) * rng.Uniform() < (1.0f - t) * w)
            {
                V3_14 p;
                p.x = x;
                p.y = 0.0f;
                p.z = z;
                Place(type, &p, 0);
                return true;
            }
        }
        return false;
    }
    return false;
}
#pragma code_seg()

// submitted: noratheexplora
// fixes-bug: best draft passes an uninitialised point to Place
// improves: 006B0980
