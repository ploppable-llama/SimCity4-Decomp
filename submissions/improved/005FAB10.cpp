//@@block 005FAB10
extern "C" void* FUN_0090cf54(unsigned);
extern "C" void FUN_0090cf63(void*);
extern void* vt_a80810;
extern "C" __declspec(dllimport) long __stdcall RegOpenKeyExA(void*, const char*, unsigned long, unsigned long, void**);
extern "C" __declspec(dllimport) long __stdcall RegQueryValueExA(void*, const char*, unsigned long*, unsigned long*, unsigned char*, unsigned long*);
extern "C" __declspec(dllimport) long __stdcall RegCloseKey(void*);
template <class T> struct W_prmw { T v; W_prmw() {} W_prmw(T x) : v(x) {} operator T &() { return v; } operator const T &() const { return v; } W_prmw &operator=(T x) { v = x; return *this; } };
struct Pred { char c; };
struct Str {
    char* b; char* e; char* c;
    void assign_range(const char*, const char*, char*);
    void assign(Str*, unsigned, unsigned);
    void erase(unsigned, unsigned);
    unsigned rfind(int, unsigned);
    void assign2(const char*, const char*);
};
extern "C" char* FUN_0044a4b0(char*, char*, Pred, char*);
extern "C" char FUN_00418a40(Str*, const char*);
struct RStr {
    void* vt; Str s; W_prmw<int> x;
    __forceinline void init() {
        s.b = 0; s.e = 0; s.c = 0;
        char* p = (char*)FUN_0090cf54(8);
        s.b = p; s.e = p; s.c = p + 8;
        *p = 0;
        vt = &vt_a80810;
        x = 0;
    }
    __forceinline void done() {
        vt = &vt_a80810;
        if (s.b != 0)
            FUN_0090cf63(s.b);
    }
};
struct RStrOut {
    virtual void v0(); virtual void v1(); virtual void v2(); virtual void v3(); virtual void v4(); virtual void v5(); virtual void v6();
    virtual void v7(); virtual void v8(); virtual void v9(); virtual void v10(); virtual void v11(); virtual void v12(); virtual void v13();
    virtual void v14(); virtual void v15(); virtual void v16(); virtual void v17(); virtual void v18(); virtual void v19(); virtual void v20();
    virtual void v21(); virtual void v22(); virtual void v23(); virtual void v24(); virtual void v25(); virtual void v26();
    virtual void __cdecl Sprintf(const char*, ...);
    Str s;
};
#pragma code_seg(".text$005FAB10")
char FUN_005fab10(RStr* key, RStrOut* out)
{
    void* hk = 0;
    char result = 0;
    char tag;
    RStr a, bs, c;
    a.init();
    bs.init();
    c.init();
    Str* src = key != 0 ? &key->s : 0;
    if (src != &bs.s)
        bs.s.assign_range(src->b, src->e, &tag);
    unsigned size = bs.s.e - bs.s.b;
    unsigned pos;
    if (size != 0)
    {
        Pred pr;
        pr.c = 0x5c;
        char* f = FUN_0044a4b0(bs.s.b, bs.s.e, pr, &tag);
        pos = f != bs.s.e ? f - bs.s.b : (unsigned)-1;
    }
    else
        pos = (unsigned)-1;
    if (pos < size)
    {
        a.s.assign(&bs.s, 0, pos);
        bs.s.erase(0, pos + 1);
        pos = bs.s.rfind(0x5c, (unsigned)-1);
        size = bs.s.e - bs.s.b;
        if (pos < size)
        {
            c.s.assign(&bs.s, pos + 1, size - pos - 1);
            bs.s.erase(pos, size - pos);
            void* root;
            if (FUN_00418a40(&a.s, "HKEY_CLASSES_ROOT"))
                root = (void*)0x80000000;
            else if (FUN_00418a40(&a.s, "HKEY_CURRENT_USER"))
                root = (void*)0x80000001;
            else if (FUN_00418a40(&a.s, "HKEY_LOCAL_MACHINE"))
                root = (void*)0x80000002;
            else if (FUN_00418a40(&a.s, "HKEY_USERS"))
                root = (void*)0x80000003;
            else if (FUN_00418a40(&a.s, "HKEY_CURRENT_CONFIG"))
                root = (void*)0x80000005;
            else
                goto done;
            if (RegOpenKeyExA(root, bs.s.b, 0, 1, &hk) == 0)
            {
                unsigned long type;
                unsigned long len;
                unsigned char buf[0x400];
                if (RegQueryValueExA(hk, c.s.b, 0, &type, 0, 0) == 0)
                {
                    if (type == 4)
                    {
                        len = 4;
                        if (RegQueryValueExA(hk, c.s.b, 0, &type, buf, &len) == 0)
                        {
                            out->Sprintf("%u", *(unsigned*)buf);
                            result = 1;
                            RegCloseKey(hk);
                            goto done;
                        }
                    }
                    else if (type == 1)
                    {
                        len = 0x400;
                        if (RegQueryValueExA(hk, c.s.b, 0, &type, buf, &len) == 0)
                        {
                            out->s.assign2((char*)buf, (char*)buf + len - 1);
                            result = 1;
                        }
                    }
                }
                RegCloseKey(hk);
            }
        }
    }
done:
    c.done();
    bs.done();
    a.done();
    return result;
}
#pragma code_seg()
// submitted: noratheexplora
// fixes-bug: best draft uses volatile; takes the path length before assigning the key (always 0, so the backslash search never runs), sets the find predicate char after the call, reuses the stale length after erase, declares RegCloseKey __fastcall (stdcall import), and the bs string dtor is dead after return. Clean rewrite of the registry-path parser
// improves: 005FAB10
