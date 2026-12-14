// ---- generated vtable types (work/gx/vtypes.py): use these, do not redefine; adjust param/return types only ----
struct cSC4LotConfiguration_VT {        // vtable 00a8ceb8, 34 slots (OpenSC4 ABI tables)
    virtual int QueryInterface(int, int);   // +0x0
    virtual int AddRef();   // +0x4
    virtual int FinalRelease();   // +0x8
    virtual int GetContext();   // +0xc
    virtual int GetName();   // +0x10
    virtual int BelongsToFamily(int);   // +0x14
    virtual int GetAreaToDrawTo();   // +0x18
    virtual int GetSize(int, int);   // +0x1c
    virtual int GetOneOverTractWidthX();   // +0x20
    virtual int GetOneOverTractWidthZ();   // +0x24
    virtual int GetMaximumSlopeBeforeFoundation();   // +0x28
    virtual int GetGrowthStage();   // +0x2c
    virtual int GetMinBuildingCapacity();   // +0x30
    virtual int GetMaxBuildingCapacity();   // +0x34
    virtual int IsCompatibleWithWater();   // +0x38
    virtual int IsCompatibleWithZoneType(int);   // +0x3c
    virtual int IsCompatibleWithWealthType(int);   // +0x40
    virtual int IsCompatibleWithPurposeType(int);   // +0x44
    virtual int IsCompatibleWithStyle(int);   // +0x48
    virtual int DoMessage(int);   // +0x4c
    virtual int IsDoConstruction();   // +0x50
    virtual int GetRequiredRoads(int);   // +0x54
    virtual int GetLotConfigurationObjectCount();   // +0x58
    virtual int GetTriggerString();   // +0x5c
    virtual int GetPrimaryBuildingConfigurationObject();   // +0x60
    virtual int GetPrimaryBaseConfigurationObject();   // +0x64
    virtual int GetPrimaryFoundationConfigurationObject();   // +0x68
    virtual int HasObjectsOfType(int);   // +0x6c
    virtual int GetPercentCoverage();   // +0x70
    virtual int GetFenceIDArray();   // +0x74
    virtual int GetFenceSegmentPositionArray();   // +0x78
    virtual int Load(int, int);   // +0x7c
    virtual int Save(int, int);   // +0x80
    virtual int slot33(int);   // +0x84
};
struct cISC4LotConfiguration_VT {        // interface of cSC4LotConfiguration, 34 slots (OpenSC4 ABI tables)
    virtual int QueryInterface_iid__void___(int, int);   // +0x0
    virtual int AddRef();   // +0x4
    virtual int Release();   // +0x8
    virtual int GetID();   // +0xc
    virtual int GetName_cIGZString__(int);   // +0x10
    virtual int BelongsToFamily_id_(int);   // +0x14
    virtual int GetFamilyIDArray();   // +0x18
    virtual int GetSize_uint32__w__uint32__d_(int, int);   // +0x1c
    virtual int GetMaximumSlope();   // +0x20
    virtual int GetMinimumSlope();   // +0x24
    virtual int GetMaximumSlopeBeforeFoundation();   // +0x28
    virtual int GetGrowthStage();   // +0x2c
    virtual int GetMinBuildingCapacity();   // +0x30
    virtual int GetMaxBuildingCapacity();   // +0x34
    virtual int IsCompatibleWithWater();   // +0x38
    virtual int IsCompatibleWithZoneType_type_(int);   // +0x3c
    virtual int IsCompatibleWithWealthType_wealth_(int);   // +0x40
    virtual int IsCompatibleWithPurposeType_purpose_(int);   // +0x44
    virtual int IsCompatibleWithStyleType_group_(int);   // +0x48
    virtual int IsCompatibleWithMonopolyPieceUse_unused_(int);   // +0x4c
    virtual int IsDoConstruction();   // +0x50
    virtual int GetRequiredRoads_vector(int);   // +0x54
    virtual int GetLotConfigurationObjectCount();   // +0x58
    virtual int GetLotConfigurationObjectArray();   // +0x5c
    virtual int GetPrimaryBuildingConfigurationObject();   // +0x60
    virtual int GetPrimaryBaseConfigurationObject();   // +0x64
    virtual int GetPrimaryFoundationConfigurationObject();   // +0x68
    virtual int HasObjectsOfType_type_(int);   // +0x6c
    virtual int GetRetainingWallIDArray();   // +0x70
    virtual int GetFenceIDArray();   // +0x74
    virtual int GetFenceSegmentPositionArray();   // +0x78
    virtual int Load_key_const___detail_(int, int);   // +0x7c
    virtual int Save_key_const___segment_(int, int);   // +0x80
    virtual int slot33(int);   // +0x84
};
struct cSC4Lot_00ab1930_VT {        // vtable 00ab1930, 25 slots (OpenSC4 ABI tables)
    virtual int slot0(int, int);   // +0x0
    virtual int slot1();   // +0x4
    virtual int slot2();   // +0x8
    virtual int slot3(int);   // +0xc
    virtual int GetPropertyList(int);   // +0x10
    virtual int GetProperty(int, int, int);   // +0x14
    virtual int GetProperty_6(int, int, int);   // +0x18
    virtual int GetProperty_7(int, int);   // +0x1c
    virtual int GetProperty_8(int, int);   // +0x20
    virtual int GetProperty_9(int);   // +0x24
    virtual int AddProperty(int, int, int, int);   // +0x28
    virtual int AddProperty_11(int, int, int);   // +0x2c
    virtual int AddProperty_12(int, int, int);   // +0x30
    virtual int AddProperty_13(int, int, int);   // +0x34
    virtual int AddProperty_14(int, int, int);   // +0x38
    virtual int AddProperty_15(int, int);   // +0x3c
    virtual int CopyAddProperty(int, int);   // +0x40
    virtual int RemoveProperty(int, int);   // +0x44
    virtual int RemoveAllProperties(int);   // +0x48
    virtual int EnumProperties(int, int, int);   // +0x4c
    virtual int EnumProperties_20(int, int);   // +0x50
    virtual int CompactProperties();   // +0x54
    virtual int slot22(int);   // +0x58
    virtual int slot23(int);   // +0x5c
    virtual int slot24(int);   // +0x60
};
struct cSC4Lot_00ab1994_VT {        // vtable 00ab1994, 6 slots (OpenSC4 ABI tables)
    virtual int slot0(int, int);   // +0x0
    virtual int slot1();   // +0x4
    virtual int slot2();   // +0x8
    virtual int Write(int);   // +0xc
    virtual int Read(int);   // +0x10
    virtual int GetGZCLSID();   // +0x14
};
struct cIGZSerializable_Lot__VT {        // interface of cSC4Lot, 6 slots (OpenSC4 ABI tables)
    virtual int slot0(int, int);   // +0x0
    virtual int slot1();   // +0x4
    virtual int slot2();   // +0x8
    virtual int Write(int);   // +0xc
    virtual int Read(int);   // +0x10
    virtual int GetGZCLSID();   // +0x14
};
struct cISC4TrafficSource_VT {        // interface of cSC4Lot, 6 slots (OpenSC4 ABI tables)
    virtual int slot0(int, int);   // +0x0
    virtual int slot1();   // +0x4
    virtual int slot2();   // +0x8
    virtual int GetChanceAvailability();   // +0xc
    virtual int slot4();   // +0x10
    virtual int slot5(int);   // +0x14
};
// ---- end generated types ----
//@@block 00478AC0
typedef unsigned int uint;
typedef unsigned char uchar;
#define VP_(a,b) a##b
#define VP(a,b) VP_(a,b)
#define V1 virtual void VP(vslot,__COUNTER__)();
#define V4 V1 V1 V1 V1
#define V16 V4 V4 V4 V4

struct Holder { V16 V1 V1 virtual void Clear(int a); };
struct Tag {};

void *FUN_0090cf54(uint n);
void FUN_0090cf63(void *p);
void *FUN_009eeb70(void *d, const void *s, uint n);

__forceinline const uint &umax(const uint &a, const uint &b) { return a < b ? b : a; }

struct BVec {
  uchar *b, *e, *c;
  void fill_insert(uchar *pos, uint n, const uchar &x);
  void insert_overflow(uchar *pos, const uchar &x, const Tag &t, uint n, bool at_end);
  __forceinline void push(uchar x) {
    uchar *pos = e;
    uint sz = pos - b;
    uint one = 1;
    uint len = umax(sz, one) + sz;
    uchar *nb = len ? (uchar *)FUN_0090cf54(len) : 0;
    uchar *p;
    if (pos == b) p = nb;
    else { uint n = pos - b; p = (uchar *)FUN_009eeb70(nb, b, n) + n; }
    *p = x;
    uchar *ne = p + 1;
    if (b) FUN_0090cf63(b);
    b = nb;
    c = nb + len;
    e = ne;
  }
};

struct UVec {
  uint *b, *e, *c;
  __forceinline void push(const uint &x) {
    if (e != c) {
      if (e) *e = x;
      e++;
    } else {
      uint *pos = e;
      uint sz = pos - b;
      uint one = 1;
      uint len = umax(sz, one) + sz;
      uint *nb = len ? (uint *)FUN_0090cf54(len * 4) : 0;
      uint *p;
      if (pos == b) p = nb;
      else { uint n = (char *)pos - (char *)b; p = (uint *)((char *)FUN_009eeb70(nb, b, n) + n); }
      *p = x;
      uint *ne = p + 1;
      if (b) FUN_0090cf63(b);
      b = nb;
      c = nb + len;
      e = ne;
    }
  }
};

struct It {
  uint *p; int o;
  __forceinline void adv(int i) {
    int n = i + o;
    p += n / 32;
    n = n % 32;
    if (n < 0) { o = n + 32; --p; } else o = n;
  }
};
__forceinline bool operator==(const It a, const It b) { return a.p == b.p && a.o == b.o; }
__forceinline int dist(const It a, const It b) { return 32 * (a.p - b.p) + a.o - b.o; }
struct BitVec { It beg, end; uint *cap; };

struct Obj34 {
  uchar type; char p1[0x1f];
  uint id; char p24[4];
  uint *vb, *ve; char p30[4];
};
struct OVec { Obj34 *b, *e, *c; };
struct Rgba { signed char r, g, b, a; };
struct RVec { Rgba *b, *e, *c; };

void FUN_005fe3c0(Holder *h, uint k, uint v);
void FUN_005fe580(Holder *h, uint k, void *s);
void FUN_005fe2a0(Holder *h, uint k, uint v);
void FUN_005fe610(Holder *h, uint k, BVec *v);
void FUN_005fe6b0(Holder *h, uint k, UVec *v);
void FUN_005fe4f0(Holder *h, uint k, uint v);
void FUN_004783a0(Holder *h, OVec *o);

#define BITAT(bv, i)   It ti = (bv).beg;   ti.adv(i);   uint *rp = ti.p;   uint m = 1u << ti.o;   if (*rp & m)

struct cSC4LotConfiguration {
  char p0[0xc];
  char name[0x14];
  uchar a20, a21; char p22[2];
  UVec v24;
  uint a30, a34, a38;
  uchar a3c; char p3d[5];
  uchar a42; char p43;
  BitVec b44, b58, b6c;
  char p80[0xd];
  uchar a8d, a8e; char p8f;
  OVec objs;
  UVec v9c;
  UVec va8;
  RVec vb4;
  bool SaveToPropertyHolder(Holder *h);
};

#pragma code_seg(".text$00478AC0")
bool cSC4LotConfiguration::SaveToPropertyHolder(Holder *h)
{
    if (h != 0)
    {
        BVec v;
        UVec u;
        Tag t;
        v.b = 0;
        v.e = 0;
        v.c = 0;
        u.b = 0;
        u.e = 0;
        u.c = 0;
        h->Clear(0);
        FUN_005fe3c0(h, 0x10, 0x10);
        FUN_005fe580(h, 0x20, name);
        FUN_005fe2a0(h, 0x88edc789, 2);
        {
            uint n = v.e - v.b;
            uchar z = 0;
            if (n > 2)
            {
                v.e = v.b + 2;
            }
            else
            {
                v.fill_insert(v.e, 2 - (v.e - v.b), z);
            }
        }
        v.b[0] = a20;
        v.b[1] = a21;
        FUN_005fe610(h, 0x88edc790, &v);
        if (v24.b != v24.e)
        {
            UVec * a_9 = &v24;
            FUN_005fe6b0(h, 0x88edc791, a_9);
        }
        FUN_005fe4f0(h, 0x88edc792, a38);
        FUN_005fe4f0(h, 0xe99b068c, a30);
        FUN_005fe4f0(h, 0x699b08a4, a34);
        FUN_005fe2a0(h, 0x27812837, a3c);
        {
            uchar c = a42;
            if (c)
            {
                FUN_005fe2a0(h, 0x89136440, c);
            }
        }
        {
            if (!(b44.end == b44.beg))
            {
                uint n = dist(b44.end, b44.beg);
                v.e = v.b;
                for (uint i = 0; i < n; i++)
                {
                    BITAT(b44, i) {
            uchar x = (uchar)i;
            if (v.e != v.c) {
              if (v.e) *v.e = x;
              v.e++;
            } else v.insert_overflow(v.e, x, t, 1, true);
          }
                }
                FUN_005fe610(h, 0x88edc793, &v);
            }
        }
        {
            It c_20 = b58.beg;
            if (!(b58.end == c_20))
            {
                v.e = v.b;
                uint n = dist(b58.end, c_20);
                uint i = 0;
                if (i < n)
                {
                    do
                    {
                        BITAT(b58, i) {
            uchar x = (uchar)i;
            if (v.e != v.c) {
              if (v.e) *v.e = x;
              v.e++;
            } else v.insert_overflow(v.e, x, t, 1, true);
          }
                        i++;
                    }
                    while (i < n);
                }
                BVec * a_40 = &v;
                FUN_005fe610(h, 0x88edc795, a_40);
            }
        }
        {
            if (!(b6c.end == b6c.beg))
            {
                v.e = v.b;
                uint n = dist(b6c.end, b6c.beg);
                for (uint i = 0; i < n; i++)
                {
                    BITAT(b6c, i) {
            if (v.e != v.c) {
              if (v.e) *v.e = (uchar)i;
              v.e++;
            } else v.push((uchar)i);
          }
                }
                FUN_005fe610(h, 0x88edc796, &v);
            }
        }
        {
            uchar c = a8d;
            if (c)
            {
                FUN_005fe2a0(h, 0xe99b068d, c);
            }
        }
        {
            OVec *os = &objs;
            uint n = objs.e - objs.b;
            uint i;
            for (i = 0; i < n; i++)
            {
                if (os->b[i].type == 3)
                {
                    if (os->b[i].id)
                    {
                        goto foundId;
                    }
                    if (os->b[i].vb != os->b[i].ve)
                    {
                        goto foundVec;
                    }
                }
            }
            goto objsDone;
            foundId:
            FUN_005fe3c0(h, 0x88fcd877, os->b[i].id);
            goto objsDone;
            foundVec:
            FUN_005fe3c0(h, 0x88fcd877, *os->b[i].vb);
            objsDone:
            ;
        }
        if (v9c.b != v9c.e)
        {
            FUN_005fe6b0(h, 0x88edc798, &v9c);
        }
        if (va8.b != va8.e)
        {
            uint first = va8.e - va8.b;
            u.e = u.b;
            u.push(first);
            uint n = va8.e - va8.b;
            uint i;
            for (i = 0; i < n; i++)
            {
                u.push(va8.b[i]);
            }
            uint cnt = vb4.e - vb4.b;
            u.push(cnt);
            n = vb4.e - vb4.b;
            for (i = 0; i < n; i++)
            {
                {
                    uint x = (int)vb4.b[i].r;
                    u.push(x);
                }
                {
                    uint x = (int)vb4.b[i].g;
                    u.push(x);
                }
                {
                    uint x = (int)vb4.b[i].b;
                    u.push(x);
                }
                {
                    uint x = (int)vb4.b[i].a;
                    u.push(x);
                }
            }
            FUN_005fe6b0(h, 0x88edc797, &u);
        }
        FUN_005fe2a0(h, 0x4a4a88f0, a8e);
        FUN_004783a0(h, &objs);
        if (u.b)
        {
            FUN_0090cf63(u.b);
        }
        if (v.b)
        {
            FUN_0090cf63(v.b);
        }
        return true;
    }
    return false;
}
#pragma code_seg()





// submitted: noratheexplora
// fixes-bug: lot-object scan: when an object of type 3 had a nonzero id (+0x20) the draft jumped past the save (the FUN_005fe3c0(h,0x88fcd877,id) call was dead code after goto); also volatile h copy removed
// improves: 00478AC0
