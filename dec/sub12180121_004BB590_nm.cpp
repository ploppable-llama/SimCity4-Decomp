#include <string>
#include "cRZString.h"

class cIGZWin {
public:
    virtual void vfn_0x0();
    virtual void vfn_0x4();
    virtual void Release();         // +0x8
    virtual void Go(int);           // +0xc
};

class cIResourceSet {
public:
    virtual void vfn_0x0();
    virtual void vfn_0x4();
    virtual void vfn_0x8();
    virtual void vfn_0xc();
    virtual void vfn_0x10();
    virtual bool Has(const char *key);                  // +0x14
    virtual void vfn_0x18();
    virtual bool Get(const char *key, cIGZWin **out);   // +0x1c
};

class cButtonSkin {
public:
    void Load(const char *prefix);

    __forceinline bool LoadWin(const char *suffix, cIGZWin **out, bool ok)
    {
        cIResourceSet *set = resources;
        std::string *base = &name;
        if (*out) {
            cIGZWin *old = *out;
            *out = 0;
            old->Release();
        }
        return set->Get((*base + suffix).c_str(), out) || ok;
    }

    char pad_0x0[0x70];
    cIResourceSet *resources;   // 0x70
    cRZString name;             // 0x74
    char pad_0x88[4];
    bool hasAny;                // 0x8c
    bool hasButtonTrigger;      // 0x8d
    bool hasTrigger;            // 0x8e
    char pad_0x8f;
    cIGZWin *button;            // 0x90
    cIGZWin *control;           // 0x94
    cIGZWin *single;            // 0x98
    cIGZWin *active;            // 0x9c
    cIGZWin *inactive;          // 0xa0
};

#pragma code_seg(".text$004BB590")
void cButtonSkin::Load(const char *prefix)
{
    name.std::string::operator=(std::string(prefix));
    {
        cIResourceSet *set = resources;
        std::string *base = &name;
        hasButtonTrigger = set->Has((*base + "_button_trigger").c_str());
    }
    {
        cIResourceSet *set = resources;
        std::string *base = &name;
        hasTrigger = set->Has((*base + "_trigger").c_str());
    }
    bool ok = hasButtonTrigger || hasTrigger;
    ok = LoadWin("_button", &button, ok);
    ok = LoadWin("_single", &single, ok);
    ok = LoadWin("_control", &control, ok);
    ok = LoadWin("_active", &active, ok);
    hasAny = LoadWin("_inactive", &inactive, ok);
    if (button)
        button->Go(0);
}
#pragma code_seg()
// submitted: ploppable-llama; model claude-opus-5-5
// improves: 004BB590
