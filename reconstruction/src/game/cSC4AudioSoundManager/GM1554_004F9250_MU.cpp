//@@block 004F9250
struct Obj_004F9250 { virtual void vfn_0x0(); virtual void AddRef(); virtual void Release(); };
struct Key { unsigned a, b, c; };
struct Res_004F9250 : Obj_004F9250 { virtual void s3_004F9250(); virtual void s4_004F9250(); virtual void s5_004F9250(); virtual void s6_004F9250(); virtual Obj_004F9250* Props(); };
struct Mgr_004F9250 : Obj_004F9250 { virtual char Get(Key*, unsigned, void*, int, int); };
extern Mgr_004F9250* DAT_00b43ca8_004F9250;
extern int PTR_FUN_00a80810_004F9250;
char* FUN_0090cf54_004F9250(unsigned);
void FUN_0090cf63_004F9250(void*);
void FUN_0090f574_004F9250(void*, const char*);
void FUN_005fd480_004F9250(Obj_004F9250*, unsigned, void*);
struct Str_004F9250 { void* vt; char* b; char* e; char* c; long r; };
struct Pt_004F9250 { float x, y; };
struct PtVec_004F9250 { Pt_004F9250* b; Pt_004F9250* e; Pt_004F9250* c; void FUN_007c61a0(Pt_004F9250*, Pt_004F9250*, char*, int, int); };
struct Curve_004F9250 { void FUN_005f4480(PtVec_004F9250*); char FUN_005f4700(Key*, unsigned); };
struct cSC4AudioSoundManager_004F9250 {
    char pad_u1[0x64]; int a; int b; int c; Curve_004F9250 curve;
    bool _ReadTuningValues();
};
#pragma code_seg(".text$004F9250")
bool cSC4AudioSoundManager_004F9250::_ReadTuningValues()
{
    char dummy;
    a = 3;
    b = 10;
    c = 30;
    PtVec_004F9250 pts;
    pts.b = 0;
    pts.c = 0;
    pts.e = 0;
    {
        Pt_004F9250 pt;
        pt.x = 0;
        pt.y = 1024.0f;
        pts.FUN_007c61a0(0, &pt, &dummy, 1, 1);
    }
    curve.FUN_005f4480(&pts);
    Key key;
    Mgr_004F9250* mgr = DAT_00b43ca8_004F9250;
    if (mgr)
    {
        mgr->AddRef();
    }
    Res_004F9250* res = 0;
    key.a = 0x6534284a;
    key.b = 0xca25875d;
    key.c = 0x6a359c5c;
    if (!mgr->Get(&key, 0xa52160f5, &res, 0, 0))
    {
        Str_004F9250 s;
        s.b = 0;
        s.e = 0;
        s.c = 0;
        char* m = FUN_0090cf54_004F9250(8);
        s.b = m;
        s.e = m;
        s.c = m + 8;
        *m = 0;
        s.vt = &PTR_FUN_00a80810_004F9250;
        s.r = 0;
        FUN_0090f574_004F9250(&s, "Error cSC4AudioSoundManager::_ReadTuningValues : Failed to read tuning values\n");
        s.vt = &PTR_FUN_00a80810_004F9250;
        if (s.b)
        {
            FUN_0090cf63_004F9250(s.b);
        }
        if (res)
        {
            res->Release();
        }
        mgr->Release();
        if (pts.b)
        {
            FUN_0090cf63_004F9250(pts.b);
        }
        return false;
    }
    Obj_004F9250* props = res->Props();
    if (props != 0)
    {
        props->AddRef();
    }
    curve.FUN_005f4700(&key, 0x6a946a50);
    FUN_005fd480_004F9250(props, 0xaabaa0d3, &a);
    FUN_005fd480_004F9250(props, 0x0a946a57, &b);
    FUN_005fd480_004F9250(props, 0x4a946a5d, &c);
    if (props)
    {
        props->Release();
    }
    if (res)
    {
        res->Release();
    }
    mgr->Release();
    if (pts.b)
    {
        FUN_0090cf63_004F9250(pts.b);
    }
    return true;
}
#pragma code_seg()



