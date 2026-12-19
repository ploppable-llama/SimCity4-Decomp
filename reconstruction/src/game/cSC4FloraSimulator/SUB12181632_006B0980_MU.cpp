#include <map>
#define VP_(a,b) a##b
#define VP(a,b) VP_(a,b)
#define V1 virtual void VP(vslot,__COUNTER__)();
#define V4 V1 V1 V1 V1
#define V16 V4 V4 V4 V4
struct V3_14_006B0980 { float x, y, z; };
struct Info14_006B0980 { char pad[0x30]; float f30; float f34; };
struct Rng14_006B0980 { double Uniform(); };
struct Flora14_006B0980 {
    V4 V4 V4 V1 V1 V1
    virtual bool CanPlace_006B0980(unsigned type, float x, float z, int f);
    V1
    virtual void Place_006B0980(unsigned type, V3_14_006B0980* p, unsigned char f);
    char pad[0x84];
    Rng14_006B0980 rng;
    float GetScore_006B0980(unsigned type, float x, float z);
    bool DropSeed(unsigned type, float x, float z);
};
typedef std::map<int, Info14_006B0980*> InfoMap_006B0980;
extern InfoMap_006B0980 DAT_00b49050_006B0980;
#pragma code_seg(".text$006B0980")
bool Flora14_006B0980::DropSeed(unsigned type, float x, float z)
{
    bool r = false;
    if (CanPlace_006B0980(type, x, z, 0))
    {
        InfoMap_006B0980::iterator it = DAT_00b49050_006B0980.find(type);
        Info14_006B0980* info = it != DAT_00b49050_006B0980.end() ? (*it).second : 0;
        float s = GetScore_006B0980(type, x, z);
        float t = info->f30;
        if (s >= t)
        {
            float w = info->f34;
            if ((s - t) * rng.Uniform() < (1.0f - t) * w)
            {
                V3_14_006B0980 p;
                p.x = x;
                p.y = 0.0f;
                p.z = z;
                Place_006B0980(type, &p, 0);
                r = true;
            }
        }
    }
    return r;
}
#pragma code_seg()
// submitted: ploppable-llama; model claude-fable-5-2
