#include <stdlib.h>
#include "cRZString.h"
#include "cRZAutoRefCount.h"
struct cGZPersistResourceKey {
    cGZPersistResourceKey(unsigned int type_, unsigned int group_, unsigned int instance_) : type(type_), group(group_), instance(instance_) {}
    unsigned int type;
    unsigned int group;
    unsigned int instance;
};
class cIGZStringResource_00603300_00603300 {
public:
    virtual bool QueryInterface(unsigned int iid, void **out);
    virtual unsigned int AddRef();
    virtual unsigned int Release();
    virtual void vfn_0x0C_00603300_00603300(); virtual void vfn_0x10_00603300_00603300(); virtual void vfn_0x14_00603300_00603300();
    virtual const char *GetGroup();                  // +0x18
    virtual unsigned int GetInstance();                 // +0x1c
};
class cIGZPersistResourceManager_00603300_00603300 {
public:
    virtual void vfn_0x00_00603300_00603300(); virtual void vfn_0x04_00603300_00603300(); virtual void vfn_0x08_00603300_00603300(); virtual void vfn_0x0C_00603300_00603300();
    virtual bool GetPrivateResource(const cGZPersistResourceKey &key, unsigned int iid, void **out, int flags, void *segment);   // +0x10
};
class cIGZLanguageManager_00603300_00603300 {
public:
    virtual void vfn_0x00_00603300_00603300(); virtual void vfn_0x04_00603300_00603300(); virtual void vfn_0x08_00603300_00603300(); virtual void vfn_0x0C_00603300_00603300(); virtual void vfn_0x10_00603300_00603300(); virtual void vfn_0x14_00603300_00603300(); virtual void vfn_0x18_00603300_00603300();
    virtual int GetCurrentLanguage();               // +0x1c
};
class cIGZStringConverter_00603300_00603300 {
public:
    virtual void vfn_0x00_00603300_00603300(); virtual void vfn_0x04_00603300_00603300(); virtual void vfn_0x08_00603300_00603300(); virtual void vfn_0x0C_00603300_00603300(); virtual void vfn_0x10_00603300_00603300(); virtual void vfn_0x14_00603300_00603300(); virtual void vfn_0x18_00603300_00603300(); virtual void vfn_0x1C_00603300_00603300(); virtual void vfn_0x20_00603300_00603300();
    virtual void Convert(const cIGZString &source, cIGZString &target);   // +0x24
    virtual void SetEncoding(char encoding);        // +0x28
    virtual char GetEncoding();                     // +0x2c
};
extern cIGZPersistResourceManager_00603300_00603300 *DAT_00b43ca8_00603300;
extern cIGZStringConverter_00603300_00603300 *DAT_00b43cdc_00603300;
cIGZLanguageManager_00603300_00603300 *RZGetLanguageManager_00603300();   // 00913D7A
class cSLString_00603300_00603300 : public cRZString {
public:
    bool Load(bool convert, char encoding);
    cGZPersistResourceKey key;                      // +0x14
};
// The two strings are function-local statics in the original. Their atexit destructors are already
// integrated on their own, so the objects, their guard word and the destructors are named here
// instead of letting cl emit other _$E copies.
extern unsigned int staticGuard_00603300_00603300;            // 00B43E54
extern cRZString bullet_00603300_00603300;                    // 00B43E40
extern cRZString zeroWidthSpace_00603300_00603300;            // 00B43E2C
void __cdecl Dtor_00A7C000_00603300();
void __cdecl Dtor_00A7BFE0_00603300();
#pragma code_seg(".text$00603300")
bool cSLString_00603300_00603300::Load(bool convert, char encoding)
{
    bool loaded = false;
    cIGZPersistResourceManager_00603300_00603300 *resourceManager = DAT_00b43ca8_00603300;
    if (resourceManager)
    {
        {
            cRZAutoRefCount<cIGZStringResource_00603300_00603300> resource;
            int language = RZGetLanguageManager_00603300()->GetCurrentLanguage();
            cGZPersistResourceKey localKey_00603300(key.type, key.group + language, key.instance);
            loaded = resourceManager->GetPrivateResource(localKey_00603300, 0x89b7dc8, resource.AsPPVoid(), 0, 0);
            if (!loaded && language)
            {
                localKey_00603300.group = key.group;
                loaded = resourceManager->GetPrivateResource(localKey_00603300, 0x89b7dc8, resource.AsPPVoid(), 0, 0);
            }
            if (loaded)
            {
                cIGZStringResource_00603300_00603300 *textResource = resource;
                assign(textResource->GetGroup(), textResource->GetInstance());
                if (convert)
                {
                    cIGZStringConverter_00603300_00603300 *converter = DAT_00b43cdc_00603300;
                    if (DAT_00b43cdc_00603300)
                    {
                        char oldEncoding = DAT_00b43cdc_00603300->GetEncoding();
                        converter->SetEncoding(encoding);
                        converter->Convert(*this, *this);
                        converter->SetEncoding(oldEncoding);
                    }
                }
                loaded = true;
            }
        }
        if (loaded)
        {
            if (!(staticGuard_00603300_00603300 & 1))
            {
                staticGuard_00603300_00603300 |= 1;
                bullet_00603300_00603300.cRZString::cRZString("\xe2\x80\xa2");
                atexit(Dtor_00A7C000_00603300);
            }
            if (!(staticGuard_00603300_00603300 & 2))
            {
                staticGuard_00603300_00603300 |= 2;
                zeroWidthSpace_00603300_00603300.cRZString::cRZString("\xe2\x80\x8b");
                atexit(Dtor_00A7BFE0_00603300);
            }
            for (int position = Find(bullet_00603300_00603300, 0, true); position != -1; position = Find(bullet_00603300_00603300, position, true))
                Replace(position, zeroWidthSpace_00603300_00603300);
        }
    }
    if (!loaded)
        erase(begin(), end());
    return loaded;
}
#pragma code_seg()
// submitted: noratheexplora; model Claude Opus 5.6
