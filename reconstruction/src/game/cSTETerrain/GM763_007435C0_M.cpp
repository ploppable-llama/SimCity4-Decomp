//@@block 007435C0
#define VP_(a,b) a##b
#define VP(a,b) VP_(a,b)
#define V1 virtual void VP(vslot,__COUNTER__)();
#define V4 V1 V1 V1 V1
#define V16 V4 V4 V4 V4
struct Ref { V1 V1 virtual void f2(); };
struct Atm { V4 V1 V1 virtual void f6(void*, int); };
struct Inp : Ref { V16 V1 virtual void f20(void*); };
struct Msg { V4 V1 V1 virtual void f6(void*, unsigned); };
struct Cmd { V4 V4 V1 virtual void f9(unsigned); };
struct CmdPtr { Cmd* p; void FUN_00562dd0(); };
struct Svc { V4 V1 virtual void f5(unsigned, unsigned, CmdPtr*); };
struct View3D : Ref { void FUN_007560f0(); };
Atm* __cdecl FUN_00602600();
Svc* __cdecl FUN_008793ec();
void __cdecl FUN_005e5620(void*);
extern Msg* DAT_00b43ccc;
#pragma code_seg(".text$007435C0")
struct cSTETerrain_007435C0 { char pad_0x0[0xc]; char f_0xc; char pad_0xd[0xf]; Ref* f_0x1c; Inp* f_0x20; Ref* f_0x24; char pad_0x28[0x44]; void* f_0x6c; char pad_0x70[0x70]; void* f_0xe0; char pad_0xe4[0x4]; View3D* f_0xe8; char f_0xec; char pad_0xed[0x3]; Ref* f_0xf0; Ref* f_0xf4; Ref* f_0xf8; Ref* f_0xfc; Ref* f_0x100; Ref* f_0x104;  char Shutdown(); };
char cSTETerrain_007435C0::Shutdown()
{
    if (f_0xc) {
        f_0xc = 0;
        Atm* atm = FUN_00602600();
        if (atm) atm->f6((char*)this + 4, 0xc0);
        if (f_0x20) {
            f_0x20->f20((char*)this + 4);
            f_0x20->f2();
            f_0x20 = 0;
        }
        Msg* m = DAT_00b43ccc;
        if (m) {
            void* l = (char*)this + 4;
            m->f6(l, 0x26d31ec1);
            m->f6(l, 0xa6b79602);
            m->f6(l, 0x470bd214);
            m->f6(l, 0x6716a4e6);
            m->f6(l, 0xc4a6af0);
            m->f6(l, 0xc4a6af1);
            m->f6(l, 0xc4a6af2);
            m->f6(l, 0xc4a6af3);
            m->f6(l, 0xc4a6af4);
            m->f6(l, 0xc4a6af5);
            m->f6(l, 0xc4a6af6);
        }
        CmdPtr c;
        c.p = 0;
        Svc* s = FUN_008793ec();
        if (s) s->f5(0xeb903a32, 0xcb90253a, &c);
        if (c.p) {
            c.p->f9(0xc4a6af0);
            c.p->f9(0xc4a6af1);
            c.p->f9(0xc4a6af2);
            c.p->f9(0xc4a6af3);
            c.p->f9(0xc4a6af4);
            c.p->f9(0xc4a6af5);
            c.p->f9(0xc4a6af6);
        }
        if (f_0xfc) { f_0xfc->f2(); f_0xfc = 0; }
        if (f_0x104) { f_0x104->f2(); f_0x104 = 0; }
        if (f_0x100) { f_0x100->f2(); f_0x100 = 0; }
        if (f_0xf8) { f_0xf8->f2(); f_0xf8 = 0; }
        if (f_0xf4) { f_0xf4->f2(); f_0xf4 = 0; }
        if (f_0xf0) { f_0xf0->f2(); f_0xf0 = 0; }
        if (f_0xe8) {
            f_0xe8->FUN_007560f0();
            f_0xe8->f2();
            f_0xe8 = 0;
            f_0xec = 0;
        }
        if (f_0x24) { f_0x24->f2(); f_0x24 = 0; }
        if (f_0x1c) { f_0x1c->f2(); f_0x1c = 0; }
        if (f_0xe0) { FUN_005e5620(f_0xe0); f_0xe0 = 0; }
        if (f_0x6c) { FUN_005e5620(f_0x6c); f_0x6c = 0; }
        c.FUN_00562dd0();
    }
    return 1;
}
#pragma code_seg()
