#include <map>
#include <stdio.h>

void RZSTLFree(void *p);
unsigned long RZHexToULong_0090FCEF(const char *s);
extern int PTR_00a80810[];

struct cGZPersistResourceKey { unsigned type; unsigned group; unsigned instance; };

class cIGZUnknownLite {
public:
    virtual bool QueryInterface(unsigned iid, void **out);
    virtual unsigned AddRef();
    virtual unsigned Release();
};

class cKeyList : public cIGZUnknownLite {
public:
    virtual void vfn_0x0c(); virtual void vfn_0x10(); virtual void vfn_0x14(); virtual void vfn_0x18();
    virtual void vfn_0x1c(); virtual void vfn_0x20();
    virtual int Count();
    virtual cGZPersistResourceKey *Get(int i);
};

class cResourceManager : public cIGZUnknownLite {
public:
    virtual void vfn_0x0c(); virtual void vfn_0x10(); virtual void vfn_0x14(); virtual void vfn_0x18();
    virtual void vfn_0x1c(); virtual void vfn_0x20(); virtual void vfn_0x24(); virtual void vfn_0x28();
    virtual void vfn_0x2c(); virtual void vfn_0x30(); virtual void vfn_0x34(); virtual void vfn_0x38();
    virtual void vfn_0x3c(); virtual void vfn_0x40(); virtual void vfn_0x44();
    virtual void GetKeyList(cKeyList **out, unsigned type);
};

class cFramework {
public:
    virtual void vfn_0x00(); virtual void vfn_0x04(); virtual void vfn_0x08(); virtual void vfn_0x0c();
    virtual void vfn_0x10();
    virtual bool GetSystemService(unsigned clsid, unsigned iid, void **out);
};
cFramework *RZGetFramework();

class cResource : public cIGZUnknownLite {
public:
    virtual void vfn_0x0c();
    virtual char *GetData();
    virtual int GetSize();
};

class cResourceCache {
public:
    virtual void vfn_0x00(); virtual void vfn_0x04(); virtual void vfn_0x08();
    virtual bool GetResource(cGZPersistResourceKey *key, unsigned iid, cResource **out, int a, int b);
};
extern cResourceCache *DAT_00b43ca8;
extern int DAT_00b43c90;
extern char DAT_00a80bf0[];

class cLua {
public:
    virtual void vfn_0x00(); virtual void vfn_0x04(); virtual void vfn_0x08(); virtual void vfn_0x0c();
    virtual void vfn_0x10(); virtual void vfn_0x14(); virtual void vfn_0x18(); virtual void vfn_0x1c();
    virtual void vfn_0x20(); virtual void vfn_0x24(); virtual void vfn_0x28(); virtual void vfn_0x2c();
    virtual void vfn_0x30(); virtual void vfn_0x34(); virtual void vfn_0x38(); virtual void vfn_0x3c();
    virtual void vfn_0x40(); virtual void vfn_0x44(); virtual void vfn_0x48(); virtual void vfn_0x4c();
    virtual void vfn_0x50(); virtual void vfn_0x54(); virtual void vfn_0x58(); virtual void vfn_0x5c();
    virtual void vfn_0x60(); virtual void vfn_0x64(); virtual void vfn_0x68(); virtual void vfn_0x6c();
    virtual void vfn_0x70(); virtual void vfn_0x74(); virtual void vfn_0x78();
    virtual void PushNumber(double n);
    virtual void vfn_0x80(); virtual void vfn_0x84(); virtual void vfn_0x88(); virtual void vfn_0x8c();
    virtual void vfn_0x90(); virtual void vfn_0x94(); virtual void vfn_0x98(); virtual void vfn_0x9c();
    virtual void vfn_0xa0(); virtual void vfn_0xa4(); virtual void vfn_0xa8(); virtual void vfn_0xac();
    virtual void vfn_0xb0();
    virtual void SetGlobal(const char *name);
};

int G168_005FB7B0_F(cLua *l, cGZPersistResourceKey *key, const char *arg);

// smart pointer released by the out-of-line helper at 0x004495C0
struct cServicePtr {
    cResourceManager *p;
    cServicePtr() : p(0) {}
    ~cServicePtr() { Release(); }
    void Release();
};

// cRZString (vtable, std::string, refcount): ctors out of line, destructor inline
struct cStr {
    int *vt;
    char *start, *finish, *eos;
    int refs;
    cStr();
    cStr(const char *s);
    ~cStr() { vt = PTR_00a80810; if (start) RZSTLFree(start); }
};

class cCmdLine {
public:
    cCmdLine(const char *line);
    ~cCmdLine();
    bool GetOption(const cStr &name, cStr &value, bool b);
    char pad_0x00[0x3c];
};

#pragma code_seg(".text$005FBA20")
int LoadPackageScripts(cLua *L, unsigned group, int specific)
{
    cResourceManager *rm;
    {
        cServicePtr sp;
        cFramework *fw = RZGetFramework();
        if (fw)
            fw->GetSystemService(0x56b906e, 0x656b8efc, (void **)&sp.p);
        rm = sp.p;
    }
    int failed = 0;
    L->PushNumber((double)group);
    L->SetGlobal("current_resource_group_id_ca636e36");
    cKeyList *keys = 0;
    rm->GetKeyList(&keys, 0xca63e2a3);
    int total;
    {
    std::map<int, int> packages;
    int count = keys->Count();
    for (int i = 0; i < count; i++) {
        cGZPersistResourceKey *key = keys->Get(i);
        if (key->group != group)
            continue;
        cResource *res = 0;
        if (DAT_00b43ca8->GetResource(key, 0xca63d8e9, &res, 0, 0)) {
            char *data = res->GetData();
            int size = res->GetSize();
            if (size > DAT_00b43c90 + 10 && data[0] == '-' && data[1] == '-' && data[2] == '#') {
                int limit = 0x200;
                int last = std::min(limit, size) - 1;
                char saved = data[last];
                data[last] = 0;
                char line[512];
                if (sscanf(data, "--#%[^#]s", line) == 1) {
                    cCmdLine cmd(line);
                    cStr value;
                    if (cmd.GetOption(cStr("package"), value, true)) {
                        int id = RZHexToULong_0090FCEF(value.start);
                        if (id) {
                            if (packages.find(id) == packages.end())
                                packages.insert(std::pair<const int, int>(id, i));
                        }
                    }
                }
                data[last] = saved;
            }
        }
        if (res)
            res->Release();
    }
    total = packages.size();
    if (specific) {
        std::map<int, int>::iterator it = packages.find(specific);
        if (it != packages.end()) {
            cGZPersistResourceKey *key = keys->Get(it->second);
            if (G168_005FB7B0_F(L, key, DAT_00a80bf0) == 0) {
                ++failed;
                packages.erase(it);
            }
        }
    }
    for (std::map<int, int>::iterator it = packages.begin(); it != packages.end(); ++it) {
        cGZPersistResourceKey *key = keys->Get(it->second);
        if (G168_005FB7B0_F(L, key, DAT_00a80bf0) == 0)
            ++failed;
    }
    total -= failed;
    }
    if (keys)
        keys->Release();
    return total;
}
#pragma code_seg()
// submitted: ploppable-llama; model claude-opus-5-5
// improves: 005FBA20
