//@@block 00813E90
#define VP_(a,b) a##b
#define VP(a,b) VP_(a,b)
#define V1 virtual void VP(vslot,__COUNTER__)();
#define V4 V1 V1 V1 V1
#define V16 V4 V4 V4 V4
#define V64 V16 V16 V16 V16
void* __cdecl FUN_0090cf54(unsigned);
void __cdecl FUN_0090cf63(void*);
int __stdcall FUN_009efb59(int*);
extern char PTR_FUN_00a80810[];
extern char DAT_00abf68c[], DAT_00abf670[], DAT_00abf664[];
void __cdecl FUN_00816990(void*);
template <class T> struct W_prmw { T v; W_prmw() {} W_prmw(T x) : v(x) {} operator T &() { return v; } operator const T &() const { return v; } W_prmw &operator=(T x) { v = x; return *this; } };
struct Str {
  char* b; char* e; char* cap;
  void FUN_00408a70(const char*, const char*, char&);
  void FUN_0044d3a0(const char*, const char*); };
struct RN { const void* vp; Str s; int ref; RN& FUN_00424380(const RN&);  };
// local string with a hand-run destructor: the first exit frees without a null test
struct RZ {
  const void* vp; char* b; char* e; char* cap; int ref;
  __forceinline RZ() {
    b = 0; e = 0; cap = 0;
    char* p = (char*)FUN_0090cf54(8);
    cap = p + 8; b = p; e = p; *p = 0;
    vp = PTR_FUN_00a80810; ref = 0;
  }
};
struct TmpA { const void* vp; char* b; char* e; char* cap; int ref; TmpA(const Str&); ~TmpA(); };
struct TmpB {
  const void* vp; char* b; char* e; char* cap; int ref;
  TmpB(const Str& o) { ctor(o); }
  void ctor(const Str&);
  __forceinline ~TmpB() { if (b) FUN_0090cf63(b); }
};
void __cdecl FUN_0090f31b(RN*, Str*);
void __cdecl FUN_0090fbe5(Str*, RZ*);
void __fastcall FUN_00812b10(Str*, Str*);   // real callee: dst in esi
void __fastcall FUN_00812aa0(Str*, const char*, ...); // real callee: dst in edi
struct Addr {
  char x[0x10];
  Addr(int, int);
  unsigned char FUN_0081e740(int);
  unsigned char FUN_0081e770(int);
};
struct File {
  char x[108];
  File(); ~File();
  short SetPath(RZ*);
  char FUN_00919b00(int, int, int);
  void Seek(int);
  int FUN_009186f5();
  char Read(void*, unsigned*);  };
struct Th { char x[8]; Th(); ~Th(); unsigned int FUN_009208cb(void (__cdecl*)(void*), void*); };
struct Sock {
  virtual char isOpen(); V1 V1 virtual void close();
  V4 V1 V1 V1 virtual void localAddr(Addr*);
  V16  V16 V16 V4 virtual char accept(Sock*, char*);
  char pad[0x5c];
};
struct Msg {
  void* operator new(unsigned);
  Msg();
  V1 virtual void addRef(); virtual void release();
  V1 V1 virtual void setType(unsigned);
  V4 V1 virtual void v2c(int); virtual void v30(void*);
  V1 V1 V1 virtual void v40(int);
  V4 virtual void v54(int);
};
struct Listener { V1 V1 V1 virtual void post(Msg*); };
struct FTP {
  char p0[0x10];
  int want, cur;
  char p18[4];
  int time;
  char p20[4];
  int bytes;
  Listener* listener;
  char p2c[0xf0 - 0x2c];
  Sock ctl;
  Sock data;
  char p1b0[8];
  int state, status;
  char p1c0[4];
  long code;
  Str cmd, local, remote, buf;
  char p1f8[0xa14 - 0x1f8];
  char a14, a15;
  char pa16[2];
  RN dir;
  char pa2c[0xa40 - 0xa2c];
  void* a40;
  char FUN_00811e70();
  char FUN_00811f30();
  char FUN_00811cd0(void*, int*);
  char FUN_00812290(void*);
  char FUN_00813d30(int*, void*);
  char FUN_00812ba0(int*, void*, char*);
  void FUN_00811f00();
  void FUN_00811f90();
  void FUN_00811da0(Sock*, char*, unsigned);
  void FUN_008120e0(unsigned, int, void*, int, int, int, int);
  char FUN_00813e90(RN*, RN*);
};
#pragma code_seg(".text$00813E90")
char FTP::FUN_00813e90(RN* path, RN* rem)
{
    File file;
    Msg *m;
    Addr addr(0, 0);
    RZ s;
    char flag;
    int rc;
    int msg[2];
    int type;
    {
        unsigned n;
        {
            char ok;
            Sock* k;
            if (state != 2)
            {
                a15 = 0;
                s.vp = PTR_FUN_00a80810;
                FUN_0090cf63(s.b);
                return 0;
            }
            if (!a14 || a15 != 0 || !listener)
            {
                time = FUN_009efb59(0);
                state = 4;
                status = 0x67;
                code = 0x1f5;
                bytes = 0;
                FUN_0090f31b(path, &local);
                if (rem)
                {
                    if (&remote != &rem->s)
                    {
                        Str c_82 = rem->s;
                        remote.FUN_00408a70(c_82.b, c_82.e, flag);
                    }
                    ok = FUN_00811e70();
                }
                else
                {
                    FUN_00812b10(&remote, &local);
                    ok = FUN_00811e70();
                }
                if (!ok)
                {
                    goto done;
                }
                ok = FUN_00811f30();
                if (!ok)
                {
                    goto done;
                }
                k = &ctl;
                if (cur != want)
                {
                    type = want;
                    if (type == 0xc8)
                    {
                        {
                            TmpA t(local);
                            ok = FUN_00811cd0(&t, &type);
                        }
                        if (!ok)
                        {
                            goto done;
                        }
                    }
                    code = 0x1f6;
                    cmd.FUN_0044d3a0(DAT_00abf68c, DAT_00abf68c + 8);
                    if (type == 0xc9)
                    {
                        cmd.b[5] = 'A';
                    }
                    else
                    {
                        if (type == 0xca)
                        {
                            cmd.b[5] = 'E';
                        }
                    }
                    {
                        TmpB t(cmd);
                        void* a_200 = &t;
                        ok = FUN_00812290(a_200);
                    }
                    if (!ok)
                    {
                        goto done;
                    }
                    code = 0x1fb;
                    if (!FUN_00813d30(&rc, msg))
                    {
                        goto fail;
                    }
                    if (rc != 2)
                    {
                        goto fail;
                    }
                    cur = type;
                }
                code = 0x1f7;
                Addr* a_10 = &addr;
                k->localAddr(a_10);
                FUN_00812aa0(&cmd, DAT_00abf670, addr.FUN_0081e740(0), addr.FUN_0081e740(1), addr.FUN_0081e740(2),
               addr.FUN_0081e740(3), addr.FUN_0081e770(0), addr.FUN_0081e770(1));
                {
                    TmpB t(cmd);
                    ok = FUN_00812290(&t);
                }
                if (!ok)
                {
                    goto done;
                }
                code = 0x1fb;
                if (!FUN_00813d30(&rc, msg))
                {
                    goto fail;
                }
                if (rc != 2)
                {
                    goto fail;
                }
                code = 0x1f8;
                char* c_34 = remote.b;
                FUN_00812aa0(&cmd, DAT_00abf664, c_34);
                {
                    TmpA t(cmd);
                    ok = FUN_00812290(&t);
                }
                if (!ok)
                {
                    goto done;
                }
                code = 0x1fa;
                code = 0x1fb;
                do
                {
                    if (!FUN_00812ba0(&rc, msg, &flag))
                    {
                        goto fail;
                    }
                }
                while (!flag);
                if (rc != 1)
                {
                    goto fail;
                }
                Sock* a_123 = &data;
                if (!k->accept(a_123, &flag))
                {
                    goto fail;
                }
                if (!flag)
                {
                    goto fail;
                }
                FUN_00811f00();
                FUN_0090fbe5(&local, &s);
                file.SetPath(&s);
                if (!file.FUN_00919b00(1, 2, 1))
                {
                    FUN_00811f90();
                    goto fail;
                }
                file.Seek(0);
                {
                    int total = 0;
                    int last = 0;
                    int size = file.FUN_009186f5();
                    n = buf.e - buf.b;
                    while (file.Read(buf.b, &n) && n > 0)
                    {
                        FUN_00811da0(&data, buf.b, n);
                        bytes += n;
                        total += n;
                        n = buf.e - buf.b;
                        if (listener && total >= last + 0x4000)
                        {
                            last = total / 0x4000 << 14;
                            FUN_008120e0(0x5738692d, 0, this, last, 0, size, 0);
                        }
                    }
                }
                FUN_00811f90();
                ok = FUN_00813d30(&rc, msg);
                code = 0x1fb;
                if (ok == 0)
                {
                    goto fail;
                }
                if (rc == 2)
                {
                    goto done;
                }
                fail:
                ok = 0;
                done:
                a15 = 0;
                state = 2;
                code = 0x1f4;
                status = 0x64;
                k = &ctl;
                if (k->isOpen())
                {
                    k->close();
                }
                k = &data;
                if (k->isOpen())
                {
                    k->close();
                }
                if (listener)
                {
                    m = new Msg;
                    if (m)
                    {
                        m->addRef();
                    }
                    m->setType(0x5738692c);
                    m->v2c(0);
                    m->v40(0);
                    m->v54(ok != 0);
                    m->v30(this);
                    listener->post(m);
                    m->release();
                }
                s.vp = PTR_FUN_00a80810;
                if (s.b)
                {
                    FUN_0090cf63(s.b);
                }
                return ok;
            }
            else
            {
                a15 = 1;
                state = 4;
                status = 0x67;
                dir.FUN_00424380(*path);
                a40 = rem;
                s.vp = PTR_FUN_00a80810;
                {
                    Th t;
                    t.FUN_009208cb(FUN_00816990, this);
                }
                if (s.b)
                {
                    FUN_0090cf63(s.b);
                }
                return 1;
            }
        }
    }
}
#pragma code_seg()
// submitted: noratheexplora
// fixes-bug: best uses volatile (removed); FTP layout was wrong (Str padded to 24 bytes, Sock 0x54 not 0x60, so cmd/local/remote/buf, data, state, a14/a15, dir all at wrong offsets); the state != 2 early return sat as dead code after both returns instead of first; the upload loop sent the full buffer size instead of the bytes read and added total after the progress test (original: send n, bytes += n, total += n, then reset n; file size read once before the loop); dropped dead RN copies
// improves: 00813E90
