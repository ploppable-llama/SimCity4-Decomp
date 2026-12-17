//@@block 00793400
#define VP_(a,b) a##b
#define VP(a,b) VP_(a,b)
#define V1 virtual void VP(vslot,__COUNTER__)();
#define V4 V1 V1 V1 V1
#define V16 V4 V4 V4 V4
void FUN_0090cf63(void*);
long FUN_009ef536(const char*, const char*, ...);
struct E70 { V4 V1 V1 virtual int a6(); V4 virtual int a11(); V1 V1 virtual void a14(int, bool); };
struct Ent { char pad[0x6c]; bool f6c; char p6d[3]; E70* f70; };
void FUN_00793280(Ent**, int);
struct M {
  V1 virtual void a1(); virtual void a2(); V1 V1 virtual void a5(unsigned int);
  V4 V1 virtual void a11(int); V1 V1 V1 V1 virtual void a16(int);
  V1 V1 V1 V4 V4 V4 V1 virtual void a33(E70*);
  M* FUN_009134d6();
};
void* FUN_009133da(int);
struct G3 { V1 V1 V1 virtual void a3(M*); virtual void a4(M*, int); };
extern G3* DAT_00b43ccc;
struct Snd { V4 V4 V1 V1 V1 virtual void a11(int, unsigned int, int, int, int); };
struct Com { V4 V1 virtual void a5(unsigned int, unsigned int, Snd**); };
Com* FUN_008793ec();
struct SP { Snd* p; void FUN_004f2020(int); void FUN_00430310(); };
struct Emb { V4 V1 virtual void a5(int); };
struct V0 { void* vt; };
struct In0 { char* b; char* e; int size() const { return e - b; } };
struct Url : V0, In0 {
  char FUN_0090e443(const char*, int);
};
struct A { char* b; char* e; char* c; void FUN_004089b0(In0*, int, int, char*);  };
struct B { void* vt; char* b; char* e; char* c; int rc; void FUN_00408be0(Url*, int, int); };
struct H { char c; char FUN_0078d140(Url*, int); };
struct Mess { unsigned int id; int f4; Url* url; };
struct TS_00793400 {
  char pad[0xd8]; int emb; int p; Ent*** fe0;
  char FUN_0099ccf0(Mess*);
  char FUN_00793400(Mess* msg);
};
#pragma code_seg(".text$00793400")

char TS_00793400::FUN_00793400(Mess* msg)
{
    int n;
    if (msg->id != 0xe4a85d91)
    {
        return FUN_0099ccf0(msg);
    }
    Url* url = msg->url;
    SP sp;
    {
        int item;
        Ent* it;
        M* m;
        sp.p = 0;
        Com* com = FUN_008793ec();
        if (com != 0)
        {
            com->a5(0x23cecba0, 0x106077d2, &sp.p);
        }
        if (sp.p != 0)
        {
            sp.p->a11(1, 0x2a5c322b, 0, 0, 0);
        }
        sp.FUN_004f2020(0);
        if (url->FUN_0090e443("sc4://action/toggle?", 0x14))
        {
            n = url->size() - 0x14;
            A s;
            s.FUN_004089b0(url, 0x14, n, (char*)&msg);
            if (FUN_009ef536(s.b, "item=%d", &item) == 1)
            {
                it = (Ent*)*fe0;
                FUN_00793280(&it, item);
                it->f6c = !it->f6c;
                Ent* en = it;
                void* p = FUN_009133da(0x2c);
                if (p != 0)
                {
                    m = ((M*)p)->FUN_009134d6();
                }
                else
                {
                    m = 0;
                }
                m->a1();
                m->a5(0x426841a1);
                m->a11(en->f70->a11());
                m->a16(en->f70->a6());
                DAT_00b43ccc->a4(m, 0);
                m->a2();
                en->f70->a14(0x20, en->f6c);
                ((Emb*)&emb)->a5(1);
            }
            if (s.b != 0)
            {
                FUN_0090cf63(s.b);
            }
            sp.FUN_00430310();
            return 0;
        }
        M *m_s1;
        if (url->FUN_0090e443("sc4://action/close?", 0x13))
        {
            B s;
            s.FUN_00408be0(url, 0x13, url->size() - 0x13);
            char* c_375 = *(char* *)&s.b;
            char* c_214 = c_375;
            if (FUN_009ef536(c_214, "item=%d", &item) == 1)
            {
                it = (Ent*)*fe0;
                FUN_00793280(&it, item);
                Ent* en = it;
                en->f70->a14(8, 1);
                void* p2 = FUN_009133da(0x2c);
                if (p2 != 0)
                {
                    void* c_27 = p2;
                    m_s1 = ((M*)c_27)->FUN_009134d6();
                }
                else
                {
                    m_s1 = 0;
                }
                if (m_s1 != 0)
                {
                    m_s1->a1();
                }
                m_s1->a5(0xca09fa6c);
                m_s1->a33(en->f70);
                m_s1->a11(0xca09fa6c);
                DAT_00b43ccc->a3(m_s1);
                ((Emb*)&emb)->a5(1);
                m_s1->a2();
            }
            if (c_214 != 0)
            {
                FUN_0090cf63(c_214);
            }
            sp.FUN_00430310();
            return 0;
        }
    }
    {
        H h;
        h.c = 0;
        char r = h.FUN_0078d140(url, 0) == 0;
        sp.FUN_00430310();
        return r;
    }
}
// submitted: wave23-b; model claude-opus-5-5
// fixes-bug: both branches read 'en = it' before 'it' is set and advanced (orig reloads it after FUN_00793280, 0x7934EA/0x7935F6); toggle branch dereferenced fe0 twice (orig once, 0x7934CF); M::a33 slot was 0x74, orig calls [vt+0x84]
// improves: 00793400
// submitted: ploppable-llama; model claude-opus-5-5
// improves: 00793400
