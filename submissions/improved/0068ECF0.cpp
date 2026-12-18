//@@block 0068ECF0
typedef unsigned int uint;
#define VP_(a,b) a##b
#define VP(a,b) VP_(a,b)
#define V1 virtual void VP(vslot,__COUNTER__)();
#define V4 V1 V1 V1 V1
#define V16 V4 V4 V4 V4
#define V64 V16 V16 V16 V16
struct Vec3 { float x, y, z; };
struct Val { V64 V16 V16 V4 V4 V1 virtual int* Data(); };
struct Prop { V4 V1 virtual Val* Value(); };
struct Holder { V4 V4 V1 virtual Prop* Get(uint); };
struct Occup { V4 V1 V1 virtual Holder* GetHolder(); virtual uint GetType(); virtual void GetPos(Vec3*); };
struct Lot { V4 V4 V4 V1 V1 virtual void GetRect(int*); };
struct LotMgr { V4 V1 V1 virtual Lot* LotAt(int, int, int); };
struct City { V64 V16 V4 V4 V1 V1 V1 virtual float CellX(); virtual float CellZ(); V1 V1 virtual void ToCell(float, float, int*, int*); };
struct Grid { V1 virtual void s1(); V1 virtual void s3(); V1 V1 virtual void s6(uint); V1 V1 virtual void s9(int); virtual int s10(); virtual int s11(); virtual int s12(); virtual int s13(); V4 V1 virtual void s19(float, float, int*, int*); V4 virtual int s24(); };
struct GridNew { Grid* Ctor(uint); };
struct PropMgr { V16 V16 V16 V1 V1 V1 virtual char Get(Holder*, uint, int*); };
extern LotMgr* DAT_00b43d08;
extern PropMgr* DAT_00b43d64;
extern "C" void FUN_005e4500(int, int, int, int, int, float, float, int);
extern "C" void FUN_005e4130(int, int, int, int, int, float, float, int);
extern "C" void* FUN_005e55e0(uint);
struct MapNode { char d[0x14]; Grid* g; };
struct GMap { MapNode* head; void Find(MapNode**, uint*); Grid** At(uint*); };
struct Aura {
  V4 V1 V1 virtual void s6(float, float, int);
  char p[0x30 - 4]; City* city; char p34[8]; int i3c; char p40[0x10]; Grid* g50; Grid* g54; char p58[4]; GMap map;
  void Changed(Occup*, char);
};
#pragma code_seg(".text$0068ECF0")
void Aura::Changed(Occup* occ, char add)
{
    uint key;
    Vec3 v0;
    int w;
    int t;
    if (add)
    {
        if (occ->GetType() == 0xc772bf98)
        {
            occ->GetPos(&v0);
            s6(v0.x, v0.z, 3);
        }
    }
    Holder* holder = occ->GetHolder();
    Prop* effectProp = holder->Get(0x27812850);
    Prop* landValueProp = holder->Get(0x2781284f);
    if (effectProp || landValueProp)
    {
        Vec3 pos;
        occ->GetPos(&pos);
        int cx, cz;
        city->ToCell(pos.x, pos.z, &cx, &cz);
        Lot* lot = DAT_00b43d08->LotAt(cx, cz, 0);
        if (lot)
        {
            int r[4];
            lot->GetRect(r);
            w = r[2] - r[0] + 1;
            if (w % 2 != 1)
            {
                float cs = city->CellX();
                float a = r[0] * cs;
                if (pos.x - a < w * cs + a - pos.x)
                {
                    cx = w / 2 + r[0] - 1;
                    goto zdim;
                }
            }
            cx = w / 2 + r[0];
        zdim:
            w = r[3] - r[1] + 1;
            if (w % 2 != 1)
            {
                float cs = city->CellZ();
                float a = r[1] * cs;
                if (pos.z - a < w * cs + a - pos.z)
                {
                    cz = w / 2 + r[1] - 1;
                    goto zdone;
                }
            }
            cz = w / 2 + r[1];
        zdone:
            ;
        }
        if (effectProp)
        {
            int* d = effectProp->Value()->Data();
            int val;
            val = add ? d[0] : -d[0];
            float rad = (float)d[1];
            float radius = rad / (float)g54->s10();
            int s = g54->s11();
            Grid* grid = g54;
            int cellX = cx >> s;
            FUN_005e4500(grid->s24(), grid->s12(), grid->s13(), cellX, cz >> s, radius, (float)val, 0);
        }
        if (landValueProp)
        {
            int* d = landValueProp->Value()->Data();
            int val;
            if (add)
            {
                val = d[0];
            }
            else
            {
                val = -d[0];
            }
            float amt = (float)val;
            float rad = (float)d[1];

            key = 0;
            if (DAT_00b43d64->Get(holder, 0xaa59670c, &t))
            {
                key = t;
            }
            MapNode* it;
            map.Find(&it, &key);
            Grid* g;
            if (it == map.head)
            {
                if (!add)
                {
                    goto last;
                }
                void* m = FUN_005e55e0(0x44);
                if (m)
                {
                    g = ((GridNew*)m)->Ctor(0x49b9e600);
                }
                else
                {
                    g = 0;
                }
                g->s1();
                g->s3();
                g->s9(i3c);
                g->s6(key);
                *map.At(&key) = g;
            }
            else
            {
                g = it->g;
            }
            rad = rad / (float)g->s10();
            int s = g->s11();
            FUN_005e4500(g->s24(), g->s12(), g->s13(), cx >> s, cz >> s, rad, amt, 0);
        }
    }
    last:
    Prop* p3 = holder->Get(0xca5b9305);
    if (p3)
    {
        int* d = p3->Value()->Data();
        int val;
        if (add)
        {
            val = d[0];
        }
        else
        {
            val = -d[0];
        }
        float rad = (float)d[1];
        rad = rad / (float)g50->s10();
        Vec3 pos;
        occ->GetPos(&pos);
        int a, b;
        g50->s19(pos.x, pos.z, &a, &b);
        FUN_005e4130(g50->s24(), g50->s12(), (g50->s13()), a, b, rad, (float)val, 0);
    }
}
#pragma code_seg()
// submitted: draft8-b; model claude-opus-5-5
// improves: 0068ECF0
// submitted: noratheexplora; model Claude Opus 5.5
// fixes-bug: x-dimension -1 branch jumped past the z-dimension centring (goto zdim at end), leaving cz unadjusted; asm jumps to the z computation
// improves: 0068ECF0
