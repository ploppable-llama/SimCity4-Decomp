//@@block 005FA560
#include <windows.h>
extern "C" void* __cdecl memmove(void*, const void*, unsigned int);
void* FUN_0090cf54(unsigned int);
void FUN_0090cf63(void*);
struct Eq { Eq() {} Eq(const Eq&) {} };
struct Bind { char c; };
struct Tag { int _pad_prm[1]; };
struct StdStr {
  char* start; char* finish; char* eos;
  int FUN_00442850(const char*, int);
  void FUN_00407fa0(char*, char*, Tag*);
  int FUN_005f99b0(int, int);
  void FUN_0044d3a0(char*, char*);
  void FUN_00442a80(int, int);
};
struct Rz { void* vt; StdStr s; int extra; };
char* FUN_004426c0(char*, char*, const char*, const char*, Eq);
char* FUN_0044a4b0(char*, char*, Bind, Tag*);
extern void* DAT_00a80810[];
#pragma code_seg(".text$005FA560")
char FUN_005fa560(Rz* p, Rz* value)
{
    HKEY hk;
    {
        char* e = (&p->s)->finish;
        char* b = (&p->s)->start;
        if ((unsigned)(e - b) >= 0x12)
        {
            char* r = FUN_004426c0(b, e, "HKEY_CLASSES_ROOT\\", ("HKEY_CLASSES_ROOT\\" + 0x12), Eq());
            if (r != e && r - b == 0)
            {
                hk = (HKEY)0x80000000;
                goto got;
            }
        }
        e = (&p->s)->finish;
        b = (&p->s)->start;
        if ((unsigned)(e - b) >= 0x12)
        {
            char* r = FUN_004426c0(b, e, "HKEY_CURRENT_USER\\", "HKEY_CURRENT_USER\\" + 0x12, Eq());
            if (r != e)
            {
                if (r - b == 0)
                {
                    hk = (HKEY)0x80000001;
                    goto got;
                }
            }
        }
        e = (&p->s)->finish;
        b = (&p->s)->start;
        if ((unsigned)(e - b) >= 0x13)
        {
            char* r = FUN_004426c0(b, e, "HKEY_LOCAL_MACHINE\\", "HKEY_LOCAL_MACHINE\\" + 0x13, Eq());
            if (r != e && r - b == 0)
            {
                hk = (HKEY)0x80000002;
                goto got;
            }
        }
        e = (&p->s)->finish;
        b = (&p->s)->start;
        if ((unsigned)(e - b) >= 0xb)
        {
            char* r = FUN_004426c0(b, e, "HKEY_USERS\\", "HKEY_USERS\\" + 0xb, Eq());
            if (r != e && r - b == 0)
            {
                hk = (HKEY)0x80000003;
                goto got;
            }
        }
        if ((&p->s)->FUN_00442850("HKEY_CURRENT_CONFIG\\", 0))
        {
            return 0;
        }
        hk = (HKEY)0x80000005;
    }
    got:
    {
        int slash;
        char* b = (&p->s)->start;
        Tag tag;
        if (((&p->s)->finish) - b)
        {
            Bind bc;
            bc.c = '\\';
            char* r = FUN_0044a4b0(b, ((&p->s)->finish), bc, &tag);
            if (((&p->s)->finish) != r)
            {
                slash = r - b;
                goto have;
            }
        }
        slash = -1;
        have:
        Rz a;
        a.s.start = 0;
        a.s.finish = 0;
        a.s.eos = 0;
        a.s.FUN_00407fa0(((&p->s)->start + slash + 1), ((&p->s)->start + slash + 1) + ((&p->s)->finish - (&p->s)->start - slash) - 1, &tag);
        a.vt = DAT_00a80810;
        char* buf = (char*)FUN_0090cf54(8);
        a.extra = 0;
        Rz c;
        c.s.start = buf;
        c.s.finish = buf;
        c.s.eos = buf + 8;
        *buf = 0;
        c.vt = DAT_00a80810;
        c.extra = 0;
        int pos = a.s.FUN_005f99b0('\\', -1);
        char* st = a.s.start;
        char* tail = st + pos;
        unsigned size = a.s.finish - st;
        c.s.FUN_0044d3a0(tail + 1, tail + 1 + (size - pos) - 1);
        if ((unsigned)pos <= size)
        {
            char *fin = a.s.finish;
            if (tail != fin)
            {
                memmove(tail, fin, 1);
            }
        }
        else
        {
            a.s.FUN_00442a80(st - a.s.finish + pos, 0);
        }
        st = a.s.start;
        char* name = c.s.start;
        if (pos != -1)
        {
            HKEY key = 0;
            DWORD disp = 0;
            LONG rc = RegCreateKeyExA(hk, st, 0, 0, 0, 0, 0, &key, &disp);
            if (rc != 0)
            {
                if (disp == 2)
                    rc = RegOpenKeyExA(hk, st, 0, 2, &key);
                if (rc != 0)
                    goto done;
            }
            RegSetValueExA(key, name, 0, 1, (const BYTE*)value->s.start, value->s.finish - value->s.start + 1);
            RegCloseKey(key);
        }
        done:
        if (name)
        {
            FUN_0090cf63(name);
        }
        if (st)
        {
            FUN_0090cf63(st);
        }
    }
    return 0;
}
#pragma code_seg()
// submitted: noratheexplora
// fixes-bug: best draft stores the find-char 0x5c into a bool (pushes 1), runs the resize append call 0x442a80 on both paths (goto trimmed falls into big), calls RegCloseKey before RegSetValueExA, and passes uninitialised key/disp (the zeroed ones are unused)
// improves: 005FA560
