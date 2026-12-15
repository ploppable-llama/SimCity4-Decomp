// cSCResExemplarFactory::SerialRead(cIGZPersistResource&, cIGZPersistDBSerialRecord&) (0067F1E0)
#include <string.h>
#pragma intrinsic(memcmp)
typedef unsigned int uint32;

struct cIGZUnknown {
    virtual bool QueryInterface(uint32 iid, void **out);
    virtual uint32 AddRef();
    virtual uint32 Release();
};

struct cGZPersistResourceKey {
    uint32 type, group, instance;
    bool IsEqual(const cGZPersistResourceKey &other) const;   // 00431180
};

struct cIGZPersistDBSerialRecord : cIGZUnknown {
    virtual void vfn_0x0c();
    virtual bool GetFieldVoid(void *dst, uint32 len);                  // +0x10
    virtual bool GetFieldUint8(unsigned char &v);                      // +0x14
    virtual void vfn_0x18(); virtual void vfn_0x1c(); virtual void vfn_0x20();
    virtual void vfn_0x24(); virtual void vfn_0x28(); virtual void vfn_0x2c();
    virtual void vfn_0x30();
    virtual bool GetFieldUint32(uint32 &v);                            // +0x34
    virtual void vfn_0x38(); virtual void vfn_0x3c(); virtual void vfn_0x40();
    virtual void vfn_0x44(); virtual void vfn_0x48(); virtual void vfn_0x4c();
    virtual void vfn_0x50(); virtual void vfn_0x54(); virtual void vfn_0x58();
    virtual void vfn_0x5c(); virtual void vfn_0x60();
    virtual bool GetFieldResKey(cGZPersistResourceKey &key);          // +0x64
    virtual bool GetFieldVariant(cIGZUnknown **out);                  // +0x68
};

struct cIGZPersistResource : cIGZUnknown {
    virtual void vfn_0x0c(); virtual void vfn_0x10();
    virtual uint32 GetType();                                          // +0x14
};

struct cIGZPersistResourceManager : cIGZUnknown {
    virtual bool GetResource(const cGZPersistResourceKey &key, uint32 iid, void **out, int a, int b);   // +0x0c
};
extern cIGZPersistResourceManager *gPersistResourceManager;   // 00B43CA8

// exemplar property (value + id); the resource-key kind is 0x38 bytes, the plain one 0x1c
struct cSCProperty : cIGZUnknown {
    virtual void vfn_0x0c();
    virtual void SetPropertyID(uint32 id);                            // +0x10
    virtual void vfn_0x14(); virtual void vfn_0x18();
    virtual void SetPropertyValue(cIGZUnknown *value);                // +0x1c
    virtual void SetResourceKey(const cGZPersistResourceKey &key);    // +0x20
};
struct cSCResKeyProperty : cSCProperty {
    cSCResKeyProperty *Ctor();                                         // 005FDE80
};
struct cSCPlainProperty : cSCProperty {
    cSCPlainProperty *Ctor(int);                                       // 005FDE50
};
void *NewResKeyProperty(uint32 size);   // 005FD8F0
void *NewPlainProperty(uint32 size);    // 005FD840
void *NewArray(uint32 size);            // 005E55E0

struct cRZVariant : cIGZUnknown { cRZVariant *Ctor(); };            // 009166D4

template <class T> struct cRZAutoRefCount {
    T *p;
    void Set(T *q);                                                    // 004F20C0
};

struct cSCPropertyList {
    virtual void vfn_0x00(); virtual void vfn_0x04(); virtual void vfn_0x08(); virtual void vfn_0x0c();
    virtual void vfn_0x10(); virtual void vfn_0x14(); virtual void vfn_0x18(); virtual void vfn_0x1c();
    virtual void vfn_0x20(); virtual void vfn_0x24(); virtual void vfn_0x28(); virtual void vfn_0x2c();
    virtual void vfn_0x30(); virtual void vfn_0x34(); virtual void vfn_0x38();
    virtual void AddProperty(void *prop, int flags);                  // +0x3c
    virtual void vfn_0x40(); virtual void vfn_0x44();
    virtual void Clear(int flags);                                     // +0x48
};
struct PropVector { void *b, *e, *c; void reserve(uint32 n); };      // 0067CB20

struct cSCResExemplar {
    virtual void vfn_0x00(); virtual void vfn_0x04(); virtual void vfn_0x08(); virtual void vfn_0x0c();
    virtual void vfn_0x10(); virtual void vfn_0x14(); virtual void vfn_0x18(); virtual void vfn_0x1c();
    virtual void vfn_0x20(); virtual void vfn_0x24();
    virtual void SetParent(cIGZUnknown *parent, int flags);           // +0x28
    virtual void vfn_0x2c(); virtual void vfn_0x30();
    virtual void OnLoaded();                                           // +0x34
    virtual void vfn_0x38();
    virtual void SetDirty(int flags);                                  // +0x3c
    cIGZPersistResource res;                                           // +0x04
    char pad_0x8[0x14];
    cSCPropertyList props;                                             // +0x1c
    int pad_0x20;
    PropVector order;                                                  // +0x24
};

// light string: vtable, buffer
struct cRZString {
    void *vt; char *b, *e, *c; int z;
    cRZString *Ctor(const char *s);                                    // 00408480
    void Dtor();                                                       // 00414250
};

struct cSCTextReader {
    char *b, *e; int pad; char *c, *d;
    cSCTextReader *Ctor(cIGZPersistDBSerialRecord *st);                // 0067CAC0
};
bool ReadParentKey(cSCTextReader *r, cRZString *name, cGZPersistResourceKey *key);   // 0067E140
bool ReadPropCount(cSCTextReader *r, cRZString *name, uint32 *count);               // 0067E250
bool ReadTextProperty(cSCTextReader *r, uint32 *id, cRZVariant *value);              // 0067F0D0
void RZFree(void *p);                                                                 // 0090CF63

struct HashNode { HashNode *next; uint32 key; };
struct HashIter { HashNode *node; void *table; };
struct PropHash {
    int functors;
    HashNode **b, **e;
    HashIter find(const uint32 &key);                                  // 006F1530
};

struct cSCResExemplarFactory {
    void *vt;
    char pad_0x4[0x10];
    PropHash names;                                                    // +0x14
    bool SerialRead(cIGZPersistResource *res, cIGZPersistDBSerialRecord *st);
};

#pragma code_seg(".text$0067F1E0")
bool cSCResExemplarFactory::SerialRead(cIGZPersistResource *res, cIGZPersistDBSerialRecord *st)
{
    cIGZPersistResourceManager *mgr = gPersistResourceManager;
    bool ok = false;
    if (res->GetType() == 0x6534284a) {
    cSCResExemplar *ex = (cSCResExemplar *)((char *)res - 4);
    char sigB[8], sigT[10], hdr[10];
    sigB[4] = '1';
    sigT[4] = '1';
    sigB[5] = '#';
    sigB[6] = '#';
    sigB[7] = '#';
    sigT[5] = '#';
    sigT[6] = '#';
    sigT[7] = '#';
    sigB[0] = 'E';
    sigB[1] = 'Q';
    sigB[2] = 'Z';
    sigB[3] = 'B';
    sigT[0] = 'E';
    sigT[1] = 'Q';
    sigT[2] = 'Z';
    sigT[3] = 'T';
    sigT[8] = '\r';
    sigT[9] = '\n';
    hdr[0] = 0;
    hdr[1] = 0;
    hdr[2] = 0;
    hdr[3] = 0;
    hdr[4] = 0;
    hdr[5] = 0;
    hdr[6] = 0;
    hdr[7] = 0;
    hdr[8] = 0;
    hdr[9] = 0;
    cGZPersistResourceKey key;
    key.type = 0;
    key.group = 0;
    key.instance = 0;
    st->GetFieldVoid(hdr, 8);

    uint32 count;
    if (memcmp(sigB, hdr, 4) == 0) {
        // binary exemplar
        ok = st->GetFieldResKey(key);
        cIGZUnknown *parent = 0;
        if (key.type != 0 || key.group != 0 || key.instance != 0)
            ok = mgr->GetResource(key, 0x452160fb, (void **)&parent, 0, 0);
        ex->SetParent(parent, 0);
        if (parent) {
            parent->Release();
            parent = 0;
        }
        ex->props.Clear(0);
        if (!ok)
            return ok;
        ok = st->GetFieldUint32(count);
        if (!ok)
            return ok;
        ex->order.reserve(count);
        while (count != 0) {
            uint32 id;
            unsigned char kind;
            ok = st->GetFieldUint32(id);
            if (ok)
                ok = st->GetFieldUint8(kind);
            if (kind == 1) {
                if (ok) {
                    ok = st->GetFieldResKey(key);
                    if (ok) {
                        HashNode *n = names.b[id % (uint32)(names.e - names.b)];
                        for (; n; n = n->next)
                            if (n->key == id)
                                break;
                        if (n == 0) {
                            cSCResKeyProperty *prop = 0;
                            cIGZUnknown *value = 0;
                            void *mem = NewResKeyProperty(0x38);
                            if (mem) {
                                cSCResKeyProperty *q = ((cSCResKeyProperty *)mem)->Ctor();
                                if (q) {
                                    q->AddRef();
                                    prop = q;
                                }
                            }
                            prop->SetPropertyID(id);
                            prop->SetResourceKey(key);
                            if (value) {
                                cIGZUnknown *t = value;
                                value = 0;
                                t->Release();
                            }
                            ok = mgr->GetResource(key, 0x456b8f1d, (void **)&value, 0, 0);
                            if (ok) {
                                prop->SetPropertyValue(value);
                                ex->props.AddProperty((char *)prop + 4, 0);
                            }
                            if (value)
                                value->Release();
                            prop->Release();
                        }
                    }
                }
            } else if (kind == 0) {
                cIGZUnknown *value = 0;
                if (ok) {
                    ok = st->GetFieldVariant(&value);
                    if (ok && names.find(id).node == 0) {
                        void *mem = NewPlainProperty(0x1c);
                        cSCPlainProperty *prop = mem ? ((cSCPlainProperty *)mem)->Ctor(0) : 0;
                        if (prop)
                            prop->AddRef();
                        prop->SetPropertyID(id);
                        prop->SetPropertyValue(value);
                        ex->props.AddProperty(prop, 0);
                        prop->Release();
                    }
                    if (value)
                        value->Release();
                }
            } else {
                ok = false;
            }
            --count;
            if (!ok)
                return ok;
        }
    } else if (memcmp(sigT, hdr, 4) == 0) {
        // text exemplar
        st->GetFieldVoid(hdr, 2);
        cSCTextReader reader;
        reader.Ctor(st);
        {
            cRZString name;
            ok = ReadParentKey(&reader, name.Ctor("ParentCohort"), &key);
            name.vt = (void *)0xa80810;
            if (name.b)
                RZFree(name.b);
        }
        if (ok) {
            cIGZUnknown *parent = 0;
            cGZPersistResourceKey none;
            none.type = 0;
            none.group = 0;
            none.instance = 0;
            if (!key.IsEqual(none)) {
                ok = mgr->GetResource(key, 0x452160fb, (void **)&parent, 0, 0);
                if (parent) {
                    ex->SetParent(parent, 0);
                    parent->Release();
                    parent = 0;
                }
            }
            if (ok) {
                cSCPropertyList *props = &ex->props;
                props->Clear(0);
                {
                    cRZString name;
                    ok = ReadPropCount(&reader, name.Ctor("PropCount"), &count);
                    name.Dtor();
                }
                if (ok) {
                    ex->order.reserve(count);
                    cRZAutoRefCount<cRZVariant> value;
                    void *mem = NewArray(0x14);
                    value.Set(mem ? ((cRZVariant *)mem)->Ctor() : 0);
                    for (uint32 i = 0; i < count; ++i) {
                        uint32 id = 0;
                        ok = ReadTextProperty(&reader, &id, value.p);
                        if (!ok)
                            break;
                        if (names.find(id).node != 0)
                            break;
                        cRZAutoRefCount<cSCPlainProperty> prop;
                        void *pm = NewPlainProperty(0x1c);
                        prop.Set(pm ? ((cSCPlainProperty *)pm)->Ctor(0) : 0);
                        prop.p->SetPropertyID(id);
                        prop.p->SetPropertyValue(value.p);
                        props->AddProperty(prop.p, 0);
                        prop.p->Release();
                    }
                    if (value.p)
                        value.p->Release();
                }
            }
        }
        if (reader.b)
            RZFree(reader.b);
    } else {
        return false;
    }
    if (ok) {
        ex->SetDirty(0);
        ex->OnLoaded();
    }
    return ok;
    }
    return ok;
}
#pragma code_seg()
// submitted: noratheexplora
// fixes-bug: best draft is wrong code: text (EQZT) branch reads PropCount after the property loop (loop runs on an uninitialised count) and reserves after it; it also relies on a volatile copy of the stream and frees a string through the resource parameter. Full rewrite from the asm: same call sequence as the original, real names, no volatile (the volatile copy is what put ok/kind in the parameter homes: without it the old draft is at rel 0.402)
// improves: 0067F1E0
