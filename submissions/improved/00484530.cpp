//@@block 00484530
#include <vector>
struct Lot48 {
    unsigned char type, b1, b2, b3;
    float f4, f8, fc, f10, f14, f18, f1c;
    int id; long x24;
    std::vector<int> v;
    Lot48(int i) : id(i) {
        type = 3; b1 = 0; b2 = 0; b3 = 0;
        f4 = 0; f8 = 0; fc = 0; f18 = 0; f1c = 0; f10 = 0; f14 = 0;
    }
    Lot48(const Lot48& o);
    Lot48& operator=(const Lot48& o);
};
struct Cfg48 { char pad[0x90]; std::vector<Lot48> v; };
struct Ed48 { char pad[0x190]; Cfg48* cfg; void FUN_00484530(int id, bool add); };
#pragma code_seg(".text$00484530")
void Ed48::FUN_00484530(int id, bool add)
{
    int n = cfg->v.size();
    for (int i = 0; i < n; ++i)
    {
        if (cfg->v[i].type == 3)
        {
            if (add)
            {
                if (cfg->v[i].id == id)
                    return;
                cfg->v.erase(cfg->v.begin() + i);
                break;
            }
            cfg->v.erase(cfg->v.begin() + i);
            return;
        }
    }
    if (add)
    {
        std::vector<Lot48>& v = cfg->v;
        v.push_back(Lot48(id));
    }
}
#pragma code_seg()
// submitted: noratheexplora
// improves: 00484530
