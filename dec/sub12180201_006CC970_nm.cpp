// ---- generated vtable types (work/gx/vtypes.py): use these, do not redefine; adjust param/return types only ----
struct cSC4LotDeveloper_VT {        // vtable 00ab1b98, 66 slots (OpenSC4 ABI tables)
    virtual int QueryInterface(int, int);   // +0x0
    virtual int AddRef();   // +0x4
    virtual int Release();   // +0x8
    virtual int Init();   // +0xc
    virtual int Shutdown();   // +0x10
    virtual int GetSimulatorType();   // +0x14
    virtual int StartConstruction(int, int, int, int);   // +0x18
    virtual int ConstructDefaultLot(int, int, int, int);   // +0x1c
    virtual int AbandonBuilding(int, int);   // +0x20
    virtual int ReoccupyBuilding(int, int);   // +0x24
    virtual int ChangeBuilding(int, int);   // +0x28
    virtual int RemoveBuildingZotProp(int);   // +0x2c
    virtual int StartDemolishLot(int);   // +0x30
    virtual int EndDemolishLot(int);   // +0x34
    virtual int ExplodeLot(int, int);   // +0x38
    virtual int GetTerrainAltitudeByVertex(int, int, int);   // +0x3c
    virtual int GetLowestOrHighestAreaAltitude(int, int, int);   // +0x40
    virtual int GetLowestOrHighestAreaAltitude_17(int, int, int);   // +0x44
    virtual int GetAverageAreaAltitude(int, int);   // +0x48
    virtual int LevelAreaInternalVertices(int, int, int, int, int);   // +0x4c
    virtual int LevelBorderingVertices(int, int, int, int);   // +0x50
    virtual int AttemptAreaLevelling(int, int, int, int, int, int);   // +0x54
    virtual int GetOccupantCellCoverage(int, int);   // +0x58
    virtual int CanHandleOccupant(int);   // +0x5c
    virtual int IsLotDeveloped(int);   // +0x60
    virtual int IsAreaFlat(int, int);   // +0x64
    virtual int IsLotFlat(int, int);   // +0x68
    virtual int GetAreaAltitudeRange(int, int);   // +0x6c
    virtual int GetLotAltitudeRange(int, int);   // +0x70
    virtual int GetAreaSlope(int, int);   // +0x74
    virtual int GetLotSlope(int, int);   // +0x78
    virtual int GetOccupantSlope(int, int);   // +0x7c
    virtual int GetLotDevelopmentCost(int);   // +0x80
    virtual int RemoveLotFromItsBusinessUnit(int);   // +0x84
    virtual int UpdateTravelDesignates(int);   // +0x88
    virtual int UpdateTravelPopulations(int);   // +0x8c
    virtual int NeedsAnchorBuilding(int, int);   // +0x90
    virtual int UpdateLotElements(int, int);   // +0x94
    virtual int GetFirstBuilding(int);   // +0x98
    virtual int GetPositionForLotConfigurationObject(int, int, int, int, int);   // +0x9c
    virtual int GetPositionForBuilding(int, int, int);   // +0xa0
    virtual int GetLotBaseTextureOccupant(int, int, int);   // +0xa4
    virtual int GetBoundaryLotTexture(int, int, int, int);   // +0xa8
    virtual int SetEmptyLotBaseTexture(int);   // +0xac
    virtual int SetNormalLotBaseTexture(int, int, int);   // +0xb0
    virtual int UpdateLotBaseTextureOccupant(int, int);   // +0xb4
    virtual int GetForceEmptyLotBaseTextures();   // +0xb8
    virtual int SetForceEmptyLotBaseTextures(int);   // +0xbc
    virtual int GetFoundationByOccupant(int);   // +0xc0
    virtual int GetFoundationByStandardCityCell(int, int, int);   // +0xc4
    virtual int GetFoundationByPosition(int, int, int);   // +0xc8
    virtual int GetLotFoundation(int);   // +0xcc
    virtual int RemoveFoundation(int, int, int);   // +0xd0
    virtual int RemoveLotFoundation(int, int);   // +0xd4
    virtual int AddLotFoundation(int, int, int, int, int);   // +0xd8
    virtual int AddLotFoundation_55(int, int, int, int, int);   // +0xdc
    virtual int IsLotObjectFoundationRequired(int);   // +0xe0
    virtual int IsLotObjectFoundationRequired_57(int, int);   // +0xe4
    virtual int AddBuildingFoundation(int, int);   // +0xe8
    virtual int AddBuildingFoundation_59(int, int);   // +0xec
    virtual int RemoveBuildingFoundation(int);   // +0xf0
    virtual int UpdateLotFoundation(int);   // +0xf4
    virtual int UpdateLotRetainingWalls(int);   // +0xf8
    virtual int CreateLotProp(int, int, int);   // +0xfc
    virtual int GetLotConfigurationObjectOccupant(int, int, int);   // +0x100
    virtual int slot65(int);   // +0x104
};
struct cIGZMessageTarget2_LotDeveloper__VT {        // interface of cSC4LotDeveloper, 4 slots (OpenSC4 ABI tables)
    virtual int slot0(int, int);   // +0x0
    virtual int slot1();   // +0x4
    virtual int slot2();   // +0x8
    virtual int DoMessage(int);   // +0xc
};
struct cIGZSerializable_LotDeveloper__VT {        // interface of cSC4LotDeveloper, 6 slots (OpenSC4 ABI tables)
    virtual int slot0(int, int);   // +0x0
    virtual int slot1();   // +0x4
    virtual int slot2();   // +0x8
    virtual int slot3(int);   // +0xc
    virtual int slot4(int);   // +0x10
    virtual int GetGZCLSID();   // +0x14
};
// ---- end generated types ----
//@@block 006CC970
#define VP_(a,b) a##b
#define VP(a,b) VP_(a,b)
#define V1 virtual void VP(vslot,__COUNTER__)();
#define V4 V1 V1 V1 V1
#define V16 V4 V4 V4 V4
#define V64 V16 V16 V16 V16
struct LRgba { unsigned char r, g, b, a; };
struct LTex {
  int d0; unsigned char x; unsigned unsigned char z; unsigned char a6; unsigned char a7;
  LRgba col; unsigned char e[4];
};
struct LRect { int x0; int z0; int x1; int z1; int _pad_prm[4]; };
struct LLot {
  V4 V4 V4 V1 V1
  virtual void GetRect(LRect* r);
  V4 V1 V1 V1
  virtual void GetFlags(unsigned char* a, unsigned char* b);
  virtual int Rot();
  V4 V1 V1 V1 virtual int Zone();
};
struct LOcc { V4 V1 V1 virtual LLot* At(int x, int z, int zero); };
struct LGrid { V64 V16 V4 V4 V4 V1 virtual int W(); virtual int H(); };
struct LZone { V4 V4 V4 V1 V1 V1 virtual unsigned Color(int zone); virtual unsigned char Alpha(); };
struct LModel {
  V4 V4 V4 V1 V1 V1
  virtual void Tag(unsigned id, int zero);
  V4 V4 V4 V4
  virtual char Is(int n);
};
struct LObj {
  V1 V1
  virtual void Release();
  virtual LModel* Model();
  V4
  virtual void Set(LTex* b, int n, int zero);
};
struct LView { V4 V4 V4 V4 V4 virtual void AddB(LModel* m, int z); V1 V1 V1 virtual void AddA(LModel* m, int z); };
struct LDev {
  V16 V16 V4 V4 V1
  virtual char Find(LLot* lot, LObj** o, int n);
  virtual void Tile(int* n, LTex* t, unsigned char* a6, unsigned char* b);
  char pad4[0x20];
  LOcc* occ;
  LView* view;
  char pad2c[0x4c - 0x2c];
  unsigned u4c;
  unsigned u50;
  void Fallback(LLot* lot);
  void SetEmptyLotBaseTexture(LLot* lot);
};
extern LZone* DAT_00b43d14;
extern LGrid* DAT_00b43cec;
void* FUN_0090cf54(unsigned n);
void FUN_0090cf63(void* p);
#pragma code_seg(".text$006CC970")
void LDev::SetEmptyLotBaseTexture(LLot* lot)
{
    int zone;
    LZone* g;
    unsigned v;
    LRgba col;
    int h1;
    int h2;
    LRect r;
    char flag;
    unsigned char a12;
    unsigned char b13;
    LTex* b;
    LTex* e;
    LTex* cap;
    int x;
    int z;
    int n[4];
    LLot* o;
    int two;
    LTex tp;
    unsigned sz;
    unsigned s2;
    const unsigned* p;
    unsigned ucap;
    unsigned uone;
    LTex* nb;
    LTex* d;
    int off;
    LObj* obj;
    LModel* m;
    LView* w;
    zone = lot->Zone();
    switch (zone)
    {
        case 0:
        case 0xb:
        case 0xc:
        case 0xf:
        Fallback(lot);
        return;
        case 1:
        case 2:
        case 3:
        case 4:
        case 5:
        case 6:
        case 7:
        case 0xd:
        case 8:
        case 9:
        case 0xa:
        case 0xe:
        break;
    }
    g = DAT_00b43d14;
    v = g->Color(zone);
    col.r = (unsigned char)(v >> 24);
    col.g = (unsigned char)(v >> 16);
    col.b = (unsigned char)(v >> 8);
    col.a = g->Alpha();
    DAT_00b43cec = DAT_00b43cec;
    flag = 1;
    h1 = DAT_00b43cec->H() - 1;
    h2 = DAT_00b43cec->W() - 1;
    lot->GetRect(&r);
    if (zone >= 7 && zone <= 9)
    {
        unsigned char* a_21 = &b13;
        lot->GetFlags(&a12, a_21);
        if (1 == a12 && b13 == 1)
        {
            flag = 0;
        }
    }
    unsigned char* c_224 = *(unsigned char* *)&b;
    unsigned char* c_557 = *(unsigned char* *)&b;
    b = 0;
    e = 0;
    LTex* c_748 = *(LTex* *)&cap;
    cap = 0;
    x = r.x0;
    obj = 0;
    unsigned char b13_s1;
    if (x <= r.x1)
    {
        int one;
        do
        {
            z = r.z0;
            if (z <= r.z1)
            {
                do
                {
                    if ((unsigned)x < u50 && (unsigned)z < u4c)
                    {
                        one = 1;
                        n[0] = one;
                        n[1] = one;
                        n[2] = one;
                        n[3] = one;
                        if (flag)
                        {
                            z--;
                            o = 0;
                            if (z >= 0 && z <= h1)
                            {
                                o = occ->At(x, z, 0);
                            }
                            if (o == lot)
                            {
                                n[0] = 0;
                            }
                            else
                            {
                                if (lot->Rot() == 0)
                                {
                                    n[0] = 2;
                                }
                            }
                            two = 2;
                            z += two;
                            o = 0;
                            if (z >= 0 && z <= h1)
                            {
                                o = occ->At(x, z, 0);
                            }
                            if (o == lot)
                            {
                                n[2] = 0;
                            }
                            else
                            {
                                if (lot->Rot() == two)
                                {
                                    n[2] = two;
                                }
                            }
                            --z;
                            x--;
                            o = 0;
                            if (x >= 0 && x <= h2)
                            {
                                o = occ->At(x, z, 0);
                            }
                            if (o == lot)
                            {
                                n[3] = 0;
                            }
                            else
                            {
                                if (lot->Rot() == 3)
                                {
                                    n[3] = two;
                                }
                            }
                            x += two;
                            o = 0;
                            if (x >= 0 && x <= h2)
                            {
                                o = occ->At(x, z, 0);
                            }
                            if (o == lot)
                            {
                                n[1] = 0;
                            }
                            else
                            {
                                if (lot->Rot() == 1)
                                {
                                    n[1] = two;
                                }
                            }
                            x--;
                            one = 1;
                        }
                        else
                        {
                            n[0] = 0;
                            n[1] = 0;
                            n[2] = 0;
                            n[3] = 0;
                        }
                        tp.d0 = 0;
                        tp.x = (unsigned char)x;
                        tp.a6 = 0;
                        tp.a7 = 0;
                        tp.e[0] = 0xff;
                        tp.e[1] = 0xff;
                        tp.col.a = 0xff;
                        tp.col.b = 0xff;
                        tp.col.g = 0xff;
                        tp.col.r = 0xff;
                        tp.z = (unsigned char)z;
                        Tile(n, &tp, &tp.a6, &b13_s1);
                        tp.a7 = b13_s1 != 0;
                        tp.col = col;
                        tp.e[0] = 3;
                        if (e != cap)
                        {
                            if (e)
                            {
                                *e = tp;
                            }
                            e++;
                        }
                        else
                        {
                            sz = e - b;
                            s2 = sz;
                            uone = one;
                            p = &uone;
                            if (sz >= uone)
                            {
                                p = &s2;
                            }
                            ucap = *p + sz;
                            if (ucap)
                            {
                                nb = (LTex*)FUN_0090cf54(ucap << 4);
                            }
                            else
                            {
                                nb = 0;
                            }
                            d = nb;
                            if (b != e)
                            {
                                off = (char*)b - (char*)nb;
                                do
                                {
                                    if (d)
                                    {
                                        *d = *(LTex*)((char*)d + off);
                                    }
                                    d++;
                                }
                                while ((LTex*)((char*)d + off) != e);
                            }
                            if (d)
                            {
                                *d = tp;
                            }
                            e = d;
                            if (b)
                            {
                                unsigned char* c_266 = *(unsigned char* *)&b;
                                FUN_0090cf63(c_266);
                            }
                            b = nb;
                            d++;
                            cap = nb + ucap;
                        }
                    }
                    z++;
                }
                while (z <= r.z1);
            }
            ++x;
        }
        while (x <= r.x1);
    }
    if (Find(lot, &obj, 1))
    {
        obj->Set(b, e - b, 0);
        m = obj->Model();
        if (m->Is(1))
        {
            view->AddA(m, 0);
            m->Tag(0x99ef1145, 0);
        }
        else
        {
            view->AddB(m, 0);
        }
        obj->Release();
    }
    if (b)
    {
        FUN_0090cf63(b);
    }
}
#pragma code_seg()
// submitted: devol-tool; model none (volatile removed by script)
// improves: 006CC970
// cleaner: volatile removed (automatic)
// submitted: ploppable-llama; model claude-opus-5-5
// fixes-bug: model Is() called through vtable slot +0x78; the original calls +0x80 (slot 32): two placeholder slots were missing in LModel
// improves: 006CC970
// submitted: ploppable-llama; model claude-opus-5-5
// fixes-bug: best draft called AddA/AddB through an uninitialised LView* w (assigned from this->view only after the calls); the original loads view (ebp+0x28) before the calls
// improves: 006CC970
