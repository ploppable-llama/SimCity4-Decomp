#include <string>
#include <list>
#include "cRZString.h"

struct cIRZNameLookupListener { virtual void v0(); virtual void v1(); virtual void v2(); virtual void v3(); virtual void OnCancel(); };
struct cRZCriticalSection { int Lock(); unsigned char Unlock(); };
struct cRZNameLookupEntry {
    cIRZNameLookupListener* listener;
    unsigned int id;
    cRZString host;
    unsigned int port;
    cIGZUnknown* lookup;
};
extern cRZCriticalSection gNameLookupLock;
extern std::list<cRZNameLookupEntry> gNameLookups;
// @place 0081DA00 ?CancelNameLookup@@YA_NI@Z
bool CancelNameLookup(unsigned int id)
{
    cIGZUnknown* lookup = 0;
    cIRZNameLookupListener* listener = 0;
    gNameLookupLock.Lock();
    for (std::list<cRZNameLookupEntry>::iterator it = gNameLookups.begin(); it != gNameLookups.end(); ++it) {
        if (it->id == id) {
            lookup = it->lookup;
            listener = it->listener;
            gNameLookups.erase(it);
            break;
        }
    }
    gNameLookupLock.Unlock();
    if (lookup) lookup->Release();
    if (listener) listener->OnCancel();
    return lookup != 0;
}
// submitted: noratheexplora
