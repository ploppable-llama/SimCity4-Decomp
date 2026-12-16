struct cIGZString;
class cRZString {
public:
    void* vtbl;
    char* b; char* e; char* c;
    unsigned refCount;
    cRZString();
    cRZString(const cIGZString& s);
    ~cRZString();
    const char* c_str() const { return b; }
    cRZString* Sprintf(const char* fmt, ...);
};
class cSLString : public cRZString {
public:
    int t, g, i;
    cSLString(unsigned group, unsigned instance, int load);
};
struct cS3DVector3 { float x, y, z; cS3DVector3() {} cS3DVector3(float a, float b, float c) : x(a), y(b), z(c) {} };
extern float DAT_00b20e08;
struct cISC4Sim {
    virtual void vfn_0x0(); virtual void vfn_0x4(); virtual void Release(); virtual void vfn_0xc();
    virtual void vfn_0x10(); virtual void vfn_0x14(); virtual void vfn_0x18(); virtual void vfn_0x1c();
    virtual void GetPosition(cS3DVector3* out);   // +0x20
};
struct cISC4Occupant {
    virtual void vfn_0x0(); virtual void vfn_0x4(); virtual void vfn_0x8();
    virtual cISC4Sim* AsSim();   // +0xc
};
struct cSC4CameraControl {
    char pad_0x0[0x108];
    int zoom;
    bool SetZoom(float z);
    bool SetViewTargetPosition(cS3DVector3* p);
};
struct cISC4View3D {
    virtual void v0(); virtual void v1(); virtual void v2(); virtual void v3();
    virtual void v4(); virtual void v5(); virtual void v6(); virtual void v7();
    virtual void v8(); virtual void v9(); virtual void va(); virtual void vb();
    virtual void vc(); virtual void vd(); virtual void ve(); virtual void vf();
    virtual cSC4CameraControl* GetCameraControl();   // +0x40
};
extern cISC4View3D* DAT_00b43dd0;
struct cSC4Opts { char pad_0x0[0x4bc]; char autoZoom; };
struct cSC4Prefs { int pad_0x0[3]; cSC4Opts* opts; };
extern cSC4Prefs* DAT_00b43cc4;
struct cIGZNamed {
    virtual void v0(); virtual void v1(); virtual void v2(); virtual void v3();
    virtual void v4(); virtual void v5(); virtual void v6(); virtual void v7();
    virtual cIGZString* GetName();   // +0x20
};
struct SimRec {
    cISC4Sim* p; int f1, f2, f3, f4, f5, f6; char c7; char c7b; char pad_0xad[2]; int f8, f9;
    SimRec(const SimRec& o);
};
SimRec* __fastcall FUN_00698cd0(int x);
struct cSC4CityInfo { int pad_0x0; int number; };
struct Flags { char pad_0x0[0x10]; char dirty; };
void GenericNotificationDialog(cRZString& title, cRZString& text);
struct cSC4MySimF {
    void* vt;
    int pad_0x4;
    int mode;                  // +0x08
    cISC4Occupant* occupant;   // +0x0c
    char pad_0x10[0x18];
    cISC4Occupant* lot;        // +0x28
    int homeless;              // +0x2c
    char pad_0x30[0x8c];
    cSC4CityInfo* city;        // +0xbc
    char pad_0xc0[0x94];
    Flags* flags;              // +0x154
    void Find();
};
#pragma code_seg(".text$004293B0")
void cSC4MySimF::Find()
{
    cS3DVector3 pos(DAT_00b20e08, DAT_00b20e08, DAT_00b20e08);
    if (!DAT_00b43dd0)
        return;
    cSC4CameraControl* cam = DAT_00b43dd0->GetCameraControl();
    if (!cam)
        return;
    cSC4Prefs* prefs = DAT_00b43cc4;
    cISC4Occupant* occ;
    if (mode == 3) {
        occ = lot;
        if (occ)
            goto have;
        if (homeless) {
            cRZString name(*((cIGZNamed*)((char*)this - 0xb0))->GetName());
            cSLString fmtTitle(0xea231e96, 0x2a7877e7, 1);
            cSLString fmtText(0xea231e96, 0x0a7877f2, 1);
            cRZString title;
            cRZString text;
            const char* nm = name.c_str();
            title.Sprintf(fmtTitle.c_str(), nm);
            text.Sprintf(fmtText.c_str(), nm, city->number);
            GenericNotificationDialog(title, text);
            goto done;
        }
    } else if (mode == 2 && (occ = occupant) != 0) {
    have:
        occ->AsSim()->GetPosition(&pos);
    } else {
        SimRec rec(*FUN_00698cd0((int)flags));
        cISC4Sim* sim = rec.p;
        if (sim) {
            sim->GetPosition(&pos);
            sim->Release();
        }
    }
    if (prefs && prefs->opts->autoZoom && cam->zoom < 3.0f)
        cam->SetZoom(4.0f);
    cam->SetViewTargetPosition(&pos);
done:
    flags->dirty = 1;
}
#pragma code_seg()
// submitted: ploppable-llama; model claude-opus-5-5
// improves: 004293B0
