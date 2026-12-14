//@@block 007C35C0
#define VP_(a,b) a##b
#define VP(a,b) VP_(a,b)
#define V1 virtual void VP(vslot,__COUNTER__)();
#define V4 V1 V1 V1 V1
#define V16 V4 V4 V4 V4
#define V64 V16 V16 V16 V16
struct Vec3 { float x, y, z; };
struct IPick887 { V1 V1 virtual void Release(); virtual bool Pick(Vec3*, Vec3*, int, int, int); };
struct ITerr887 { virtual bool QI(unsigned, IPick887**); V1 V1 V1 virtual bool Pick(Vec3*, Vec3*, int, int); };
struct ViewU887 { bool RayIntersectsGroundPlane(const Vec3*, const Vec3*, int); };
struct Render887 {
  char pad0[0x114]; ViewU887* m114; char pad1[4]; int m11c; char pad2[0x198 - 0x120]; ITerr887* m198;
  bool PickTerrain(const Vec3* org, const Vec3* dir, int a3, bool a4, int a5);
};
#pragma code_seg(".text$007C35C0")
bool Render887::PickTerrain(const Vec3* org, const Vec3* dir, int a3, bool a4, int a5)
{
    bool r = false;
    if (m198)
    {
        IPick887* pk = 0;
        bool q = m198->QI(0x6771477d, &pk);
        Vec3 d = *dir;
        if (q)
        {
            Vec3 o = *org;
            r = pk->Pick(&o, &d, m11c, a3, a5);
        }
        else
        {
            Vec3 o = *org;
            r = m198->Pick(&o, &d, m11c, a3);
        }
        if (!r)
        {
            float ox = org->x;
            float oy = org->y + 4.0f;
            float oz = org->z;
            if (pk)
            {
                Vec3 d2 = *dir;
                Vec3 o2;
                o2.x = ox;
                o2.y = oy;
                o2.z = oz;
                r = pk->Pick(&o2, &d2, m11c, a3, a5);
            }
            else
            {
                Vec3 o2;
                o2.x = ox;
                o2.y = oy;
                o2.z = oz;
                {
                    Vec3 d2 = *dir;
                    r = m198->Pick(&o2, &d2, m11c, a3);
                }
            }
            if (!r && a4)
            {
                r = m114->RayIntersectsGroundPlane(org, dir, a3);
            }
        }
        if (pk)
        {
            pk->Release();
        }
    }
    return r;
}
#pragma code_seg()



// submitted: noratheexplora
// fixes-bug: best draft passes uninitialised Vec3 temporaries to three of the four Pick calls (o_s1 instead of the org copy in the terrain Pick, o2_s1 instead of the raised origin in the second picker Pick, d2_s1 instead of the dir copy in the second terrain Pick), and places m114/m11c at +0x118/+0x124 instead of +0x114/+0x11c
// improves: 007C35C0
