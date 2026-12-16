#include <string>
#include <vector>
namespace _STL { template <> struct _OKToMemCpy<char, char> { typedef __false_type _Type; static _Type _Ret() { return _Type(); } }; }
//@@block 00685D70
struct __declspec(novtable) cIGZString {
    virtual void vfn_0x0(); virtual void vfn_0x4(); virtual void vfn_0x8(); virtual void vfn_0xc();
    virtual void vfn_0x10(); virtual void vfn_0x14(); virtual void vfn_0x18(); virtual void vfn_0x1c();
    virtual void vfn_0x20(); virtual void vfn_0x24(); virtual void vfn_0x28(); virtual void vfn_0x2c();
    virtual void vfn_0x30();
    virtual cIGZString& operator=(const cIGZString& other);   // +0x34
    virtual void vfn_0x38(); virtual void vfn_0x3c();
    virtual void vfn_0x40(); virtual void vfn_0x44(); virtual void vfn_0x48(); virtual void vfn_0x4c();
    virtual void vfn_0x50(); virtual void vfn_0x54(); virtual void vfn_0x58(); virtual void vfn_0x5c();
    virtual void vfn_0x60(); virtual void vfn_0x64(); virtual void vfn_0x68(); virtual void vfn_0x6c();
};
class cRZString : public cIGZString, public std::string {
public:
    cRZString() : refCount(0) {}
    cRZString(const cRZString& s, unsigned pos = 0, unsigned n = std::string::npos) : std::string(s, pos, n), refCount(0) {}
    cRZString& operator=(const cRZString& s) { std::string::operator=(s); return *this; }
    virtual cIGZString& operator=(const cIGZString& other);
    virtual ~cRZString() {}
    unsigned refCount;
};
struct cRZPathParts {
    cRZPathParts(const cRZString& path);
    ~cRZPathParts();
    const cRZString& GetExtension();
    cRZString GetDriveAndDirectory();
    cRZString drive, directory, name, extension, full;
};
struct cRZFile { static bool Rename(const cIGZString& from, const cIGZString& to); };
struct cGZPersistResourceKey {
    unsigned type, group, instance;
    cGZPersistResourceKey() : type(0), group(0), instance(0) {}
};
struct cIGZUnknown {
    virtual bool QueryInterface(unsigned iid, void** out);
    virtual unsigned AddRef();
    virtual unsigned Release();
};
struct cISCResourceNamer : cIGZUnknown {
    virtual void vfn_0xc(); virtual void vfn_0x10(); virtual void vfn_0x14(); virtual void vfn_0x18(); virtual void vfn_0x1c();
    virtual void vfn_0x20(); virtual void vfn_0x24(); virtual void vfn_0x28(); virtual void vfn_0x2c();
    virtual void vfn_0x30(); virtual void vfn_0x34(); virtual void vfn_0x38(); virtual void vfn_0x3c();
    virtual void vfn_0x40(); virtual void vfn_0x44();
    virtual bool GetFileName(const cGZPersistResourceKey& key, cIGZString& name);   // +0x48
};
struct cIGZPersistResourceManager : cIGZUnknown {
    virtual void vfn_0xc(); virtual void vfn_0x10(); virtual void vfn_0x14();
    virtual bool GetResource(const cGZPersistResourceKey& key, unsigned iid, void** out, int a, int b);   // +0x18
    virtual void vfn_0x1c(); virtual void vfn_0x20(); virtual void vfn_0x24(); virtual void vfn_0x28(); virtual void vfn_0x2c();
    virtual bool SaveResource(const cGZPersistResourceKey& key, cIGZUnknown* db);   // +0x30
    virtual void vfn_0x34();
    virtual bool TestForKey(const cGZPersistResourceKey& key);   // +0x38
    virtual void vfn_0x3c(); virtual void vfn_0x40(); virtual void vfn_0x44(); virtual void vfn_0x48(); virtual void vfn_0x4c();
    virtual void vfn_0x50(); virtual void vfn_0x54(); virtual void vfn_0x58(); virtual void vfn_0x5c();
    virtual void vfn_0x60(); virtual void vfn_0x64(); virtual void vfn_0x68(); virtual void vfn_0x6c();
    virtual void vfn_0x70(); virtual void vfn_0x74(); virtual void vfn_0x78();
    virtual bool GetDBSegmentForGroup(unsigned group, cIGZUnknown** out);   // +0x7c
    virtual bool GetDBSegmentForKey(const cGZPersistResourceKey& key, cIGZUnknown** out);   // +0x80
};
extern cIGZPersistResourceManager* DAT_00b43ca8;
struct cIGZWin : cIGZUnknown {
    virtual cIGZWin* GetMainWindow();   // +0xc
    virtual void vfn_0x10(); virtual void vfn_0x14(); virtual void vfn_0x18(); virtual void vfn_0x1c();
    virtual void vfn_0x20(); virtual void vfn_0x24(); virtual void vfn_0x28(); virtual void vfn_0x2c();
    virtual void vfn_0x30(); virtual void vfn_0x34(); virtual void vfn_0x38(); virtual void vfn_0x3c();
    virtual void vfn_0x40(); virtual void vfn_0x44(); virtual void vfn_0x48(); virtual void vfn_0x4c();
    virtual void vfn_0x50(); virtual void vfn_0x54(); virtual void vfn_0x58(); virtual void vfn_0x5c();
    virtual void vfn_0x60(); virtual void vfn_0x64(); virtual void vfn_0x68(); virtual void vfn_0x6c();
    virtual void vfn_0x70(); virtual void vfn_0x74(); virtual void vfn_0x78(); virtual void vfn_0x7c();
    virtual void vfn_0x80(); virtual void vfn_0x84(); virtual void vfn_0x88(); virtual void vfn_0x8c();
    virtual void vfn_0x90(); virtual void vfn_0x94(); virtual void vfn_0x98(); virtual void vfn_0x9c();
    virtual void vfn_0xa0();
    virtual int GetW();   // +0xa4
    virtual int GetH();   // +0xa8
};
struct cIGZWinMgr : cIGZUnknown {
    virtual cIGZWin* GetMainWindow();   // +0xc
    virtual void vfn_0x10(); virtual void vfn_0x14(); virtual void vfn_0x18(); virtual void vfn_0x1c();
    virtual void vfn_0x20(); virtual void vfn_0x24(); virtual void vfn_0x28(); virtual void vfn_0x2c();
    virtual void vfn_0x30(); virtual void vfn_0x34(); virtual void vfn_0x38(); virtual void vfn_0x3c();
    virtual void vfn_0x40(); virtual void vfn_0x44(); virtual void vfn_0x48(); virtual void vfn_0x4c();
    virtual void vfn_0x50(); virtual void vfn_0x54(); virtual void vfn_0x58(); virtual void vfn_0x5c();
    virtual void vfn_0x60(); virtual void vfn_0x64(); virtual void vfn_0x68(); virtual void vfn_0x6c();
    virtual void vfn_0x70(); virtual void vfn_0x74(); virtual void vfn_0x78(); virtual void vfn_0x7c();
    virtual void vfn_0x80(); virtual void vfn_0x84(); virtual void vfn_0x88(); virtual void vfn_0x8c();
    virtual void vfn_0x90(); virtual void vfn_0x94(); virtual void vfn_0x98(); virtual void vfn_0x9c();
    virtual void vfn_0xa0();
    virtual int DoModal(cIGZUnknown* dlg);   // +0xa4
};
class cSCResKeyInputView : public cIGZUnknown {
public:
    cSCResKeyInputView(const cGZPersistResourceKey& key);
    virtual void vfn_0xc(); virtual void vfn_0x10();
    virtual void Destroy();   // +0x14
    virtual void vfn_0x18(); virtual void vfn_0x1c();
    virtual void vfn_0x20(); virtual void vfn_0x24(); virtual void vfn_0x28(); virtual void vfn_0x2c();
    virtual void vfn_0x30(); virtual void vfn_0x34(); virtual void vfn_0x38(); virtual void vfn_0x3c();
    virtual void vfn_0x40(); virtual void vfn_0x44(); virtual void vfn_0x48(); virtual void vfn_0x4c();
    virtual void vfn_0x50(); virtual void vfn_0x54(); virtual void vfn_0x58(); virtual void vfn_0x5c();
    virtual void vfn_0x60(); virtual void vfn_0x64(); virtual void vfn_0x68(); virtual void vfn_0x6c();
    virtual void vfn_0x70(); virtual void vfn_0x74(); virtual void vfn_0x78(); virtual void vfn_0x7c();
    virtual void vfn_0x80(); virtual void vfn_0x84(); virtual void vfn_0x88(); virtual void vfn_0x8c();
    virtual void vfn_0x90(); virtual void vfn_0x94(); virtual void vfn_0x98(); virtual void vfn_0x9c();
    virtual void vfn_0xa0(); virtual void vfn_0xa4(); virtual void vfn_0xa8(); virtual void vfn_0xac();
    virtual void vfn_0xb0(); virtual void vfn_0xb4(); virtual void vfn_0xb8(); virtual void vfn_0xbc();
    virtual void vfn_0xc0(); virtual void vfn_0xc4(); virtual void vfn_0xc8(); virtual void vfn_0xcc();
    virtual void vfn_0xd0(); virtual void vfn_0xd4(); virtual void vfn_0xd8();
    virtual bool Create(int x, int y, int w, int h);   // +0xdc
    virtual void SetPosition(int x, int y);             // +0xe0
    void* operator new(unsigned size);
    char pad_0x4[0xec - 0x4];
    cGZPersistResourceKey mKey;   // +0xec
    cRZString mName;              // +0xf8
    char pad_0x10c[0xc];

};
struct cIGZWinProc_ {
    virtual void vfn_0x0(); virtual void vfn_0x4(); virtual void vfn_0x8(); virtual void vfn_0xc();
    virtual void vfn_0x10(); virtual void vfn_0x14();
    virtual cIGZWinMgr* GetWinMgr();   // +0x18
};
struct cSCResourceViewBase_ { virtual void vfn_0x0(); };
struct tCatalogEntry { unsigned type, group; char pad_0x8[0x18]; };
class cSCResourceCatalogView : public cSCResourceViewBase_, public cIGZWinProc_ {
public:
    bool addResource();
    void UpdateKeyList(cGZPersistResourceKey* key);
    char pad_0x8[0xf4 - 0x8];
    unsigned mIndex;                       // +0xf4
    char pad_0xf8[8];
    std::vector<tCatalogEntry> mEntries;   // +0x100
};
#pragma code_seg(".text$00685D70")
bool cSCResourceCatalogView::addResource()
{
    cIGZPersistResourceManager* rm = DAT_00b43ca8;
    cGZPersistResourceKey key;
    if (mIndex >= mEntries.size())
        return false;
    tCatalogEntry& entry = mEntries[mIndex];
    key.group = entry.group;
    key.type = entry.type;
    key.instance = 1;
    cRZString name;
    cRZString fileName;
    bool ok;
    cSCResKeyInputView* dlg = new cSCResKeyInputView(key);
    dlg->AddRef();
    dlg->Create(0, 0, 0xe6, 0xc8);
    cIGZWin* main1 = GetWinMgr()->GetMainWindow();
    cIGZWin* main2 = GetWinMgr()->GetMainWindow();
    dlg->SetPosition((main2->GetW() - 0xe6) / 2, (main1->GetH() - 0xc8) / 2);
    if (GetWinMgr()->DoModal(dlg)) {
        ok = false;
    } else {
        key.type = dlg->mKey.type;
        key.group = dlg->mKey.group;
        key.instance = dlg->mKey.instance;
        static_cast<cIGZString&>(name) = dlg->mName;
        ok = true;
    }
    dlg->Destroy();
    dlg->Release();
    if (!ok || rm->TestForKey(key))
        return false;
    cIGZUnknown* res;
    ok = rm->GetResource(key, 0x456b8f1d, (void**)&res, 0, 0);
    if (ok) {
        cIGZUnknown* segment;
        if (!rm->GetDBSegmentForGroup(key.group, &segment)) {
            ok = false;
        } else {
            ok = rm->SaveResource(key, segment);
            if (rm->GetDBSegmentForKey(key, &segment)) {
                cISCResourceNamer* namer;
                if (segment->QueryInterface(0x856c8cf7, (void**)&namer)) {
                    namer->GetFileName(key, fileName);
                    namer->Release();
                }
                segment->Release();
            }
            segment->Release();
        }
        res->Release();
        if (ok) {
            cRZPathParts parts(fileName);
            cRZString newPath(parts.GetDriveAndDirectory());
            newPath += name;
            newPath += parts.GetExtension();
            cRZFile::Rename(fileName, newPath);
            UpdateKeyList(&key);
        }
    }
    return ok;
}
#pragma code_seg()
// submitted: ploppable-llama; model claude-opus-5-5
// fixes-bug: clean drafts destroy both strings before the main path and then read them; this keeps name/fileName alive to the end like the original
// improves: 00685D70
