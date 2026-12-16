struct MK { unsigned v; bool Shift() const { return v & 1; } bool Ctrl() const { return (v >> 1) & 1; } bool Alt() const { return (v >> 2) & 1; } };
struct cIGZString;
class cRZString {
public:
    void* vtbl; char* b; char* e; char* c; unsigned refCount;
    cRZString();
    ~cRZString();
    cRZString* SetP(const cRZString* s);   // 0x424380
};
struct cISC4Occupant {
    virtual void QueryInterface(); virtual void AddRef(); virtual void Release();
};
struct cRZAutoRefCount_Occ {
    cISC4Occupant* p;
    cRZAutoRefCount_Occ(cISC4Occupant* o) : p(o) { if (p) p->AddRef(); }
    ~cRZAutoRefCount_Occ() { if (p) p->Release(); }
    operator cISC4Occupant*() const { return p; }
};
struct cISC4SignOccupant {
    virtual void vfn_0x0(); virtual void vfn_0x4(); virtual void vfn_0x8();
    virtual cISC4Occupant* AsOccupant();          // +0xc
    virtual void GetText(cRZString* out);         // +0x10
};
struct cISC4OccupantManager {
    virtual void v00(); virtual void v04(); virtual void v08(); virtual void v0c();
    virtual void v10(); virtual void v14(); virtual void v18(); virtual void v1c();
    virtual void v20(); virtual void v24(); virtual void v28(); virtual void v2c();
    virtual void v30(); virtual void v34(); virtual void v38(); virtual void v3c();
    virtual void v40(); virtual void v44(); virtual void v48(); virtual void v4c();
    virtual void v50(); virtual void v54(); virtual void v58(); virtual void v5c();
    virtual void v60(); virtual void v64(); virtual void v68(); virtual void v6c();
    virtual void v70();
    virtual void RemoveOccupant(cISC4Occupant* o);   // +0x74
};
extern cISC4OccupantManager* DAT_00b43d10;
struct cIGZWinTextEdit {
    virtual void v00(); virtual void v04(); virtual void v08(); virtual void v0c();
    virtual void v10(); virtual void v14(); virtual void v18(); virtual void v1c();
    virtual void v20(); virtual void v24(); virtual void v28(); virtual void v2c();
    virtual void v30(); virtual void v34(); virtual void v38(); virtual void v3c();
    virtual void v40(); virtual void v44();
    virtual bool GetClipboardText(cRZString* out, int flags);   // +0x48
};
class cSC4ViewInputControlSignTool {
public:
    virtual void vfn_0x0();
    char pad_0x4[0x28];
    int state;                   // +0x2c
    cISC4SignOccupant* sign;     // +0x30
    char pad_0x34[0x8];
    cRZString text;              // +0x3c
    cRZString editText;          // +0x50
    char pad_0x64[0x18];
    cIGZWinTextEdit* edit;       // +0x7c
    void SetSign(cISC4SignOccupant* s);   // 0x4d7fc0
    void AppendText(cRZString* s);        // 0x4d8670
    bool OnKeyDown(unsigned key, MK mods);
};
#pragma code_seg(".text$004D89D0")
bool cSC4ViewInputControlSignTool::OnKeyDown(unsigned key, MK mods)
{
    if (state != 3) {
        if (key != 0x2e || !sign)
            return false;
        cRZAutoRefCount_Occ occ(sign->AsOccupant());
        SetSign(0);
        DAT_00b43d10->RemoveOccupant(occ);
        state = 0;
    } else {
        if (key == 0x1b) {
            if (sign) {
                sign->GetText(&editText);
                text.SetP(&editText);
            }
            return false;
        }
        if (mods.Ctrl() && !mods.Shift() && !mods.Alt() && key == 0x56) {
            cRZString clip;
            if (edit && edit->GetClipboardText(&clip, 0))
                AppendText(&clip);
        }
    }
    return true;
}
#pragma code_seg()
// submitted: ploppable-llama; model claude-opus-5-5
// improves: 004D89D0
// cleaner: real classes (sign tool, occupant manager, auto-ref wrapper) instead of 30-slot generated vtable scaffolding
