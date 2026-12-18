#include <map>
#include <vector>
#define VP_(a,b) a##b
#define VP(a,b) VP_(a,b)
#define V1 virtual void VP(vslot,__COUNTER__)();
#define V4 V1 V1 V1 V1
#define V16 V4 V4 V4 V4
typedef std::map<unsigned long, unsigned short> OccMap;
typedef std::vector<OccMap> OccMapVec;
struct Info { char pad_0x0[0xc]; OccMapVec maps; };
struct Mgr { V16 V16 V4 V1 V1 V1 virtual Info* V39(void*); };
extern Mgr* g_b43d68;
extern float g_b49114;
struct Lot {
    V16 V16 V4 V4 V4 V1 V1 virtual void* V46(int);
    char pad_0x4[0x50];
    OccMapVec f54;
    void GetOccupancy(float* out);
};
#pragma code_seg(".text$006C0CF0")
void Lot::GetOccupancy(float* out)
{
    void* b = V46(1);
    if (b)
    {
        Info* info = g_b43d68->V39(b);
        int accum = 0;
        int total = 0;
        OccMapVec& maps = info->maps;
        for (unsigned i = 0; i < maps.size(); i++)
        {
            float fs = 0.0f;
            int cnt = 0;
            int sum = 0;
            OccMap& row = maps[i];
            for (OccMap::iterator it = row.begin(); it != row.end(); ++it)
            {
                unsigned long key = it->first;
                unsigned short val = it->second;
                float fa = (int)f54[i][key];
                float fv = (int)val;
                fs += fa / fv;
                sum += val;
                cnt++;
            }
            int avg = sum / cnt;
            accum = (int)(avg * fs + accum);
            total += avg;
        }
        if (total > 0)
        {
            float fa = (float)accum;
            float ft = (float)total;
            *out = fa / ft;
            return;
        }
    }
    *reinterpret_cast<int*>(out) = *reinterpret_cast<int*>(&g_b49114);
}
#pragma code_seg()


// submitted: ploppable-llama; model claude-opus-5-5
// improves: 006C0CF0
