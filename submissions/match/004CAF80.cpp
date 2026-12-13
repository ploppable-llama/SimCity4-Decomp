// ---- generated vtable types (work/gx/vtypes.py): use these, do not redefine; adjust param/return types only ----
struct cSC4ViewInputControlQuery_VT {        // vtable 00a90a88, 30 slots (OpenSC4 ABI tables)
    virtual int QueryInterface(int, int);   // +0x0
    virtual int AddRef();   // +0x4
    virtual int Release();   // +0x8
    virtual int Init();   // +0xc
    virtual int Shutdown();   // +0x10
    virtual int GetLua();   // +0x14
    virtual int Initialize(int);   // +0x18
    virtual int GetInstanceID();   // +0x1c
    virtual int SetCursor(int);   // +0x20
    virtual int SetCursor_9(int);   // +0x24
    virtual int SetWindow(int);   // +0x28
    virtual int OnMouseExit();   // +0x2c
    virtual int OnMouseExit_12();   // +0x30
    virtual int CanHandleOccupant(int);   // +0x34
    virtual int DoWinProcMessage(int, int);   // +0x38
    virtual int DoWinProcMessage_15(int, int);   // +0x3c
    virtual int OnMouseDownL(int, int, int);   // +0x40
    virtual int CreateMaterialVariant(int, int, int);   // +0x44
    virtual int OnMouseUpL(int, int, int);   // +0x48
    virtual int CreateMaterialVariant_19(int, int, int);   // +0x4c
    virtual int OnMouseMove(int, int, int);   // +0x50
    virtual int Pick(int, int, int, int);   // +0x54
    virtual int OnMouseExit_22();   // +0x58
    virtual int slot23();   // +0x5c
    virtual int slot24();   // +0x60
    virtual int AmCapturing();   // +0x64
    virtual int slot26(int);   // +0x68
    virtual int EndInput();   // +0x6c
    virtual int PlayResultSound(int);   // +0x70
    virtual int FinalRelease();   // +0x74
};
// ---- end generated types ----
//@@block 004CAF80
#define VP_(a,b) a##b
#define VP(a,b) VP_(a,b)
#define V1 virtual void VP(vslot,__COUNTER__)();
#define V4 V1 V1 V1 V1
#define V16 V4 V4 V4 V4
#define V64 V16 V16 V16 V16
struct IAlloc { V1 V1 V1 virtual void *alloc(int n); };
struct IFac { V4 V1 virtual void get(unsigned a, unsigned b, void *out); };
struct AutoRef { IAlloc *p; void rel(); };
struct IDeal { V16 V16 V4 V1 V1 virtual char has(char k); };
struct DNode { DNode *next; DNode *prev; IDeal *obj; };
struct DList { DNode *head; void destroy(); };
struct ISim {
    V4 V4 V1 V1 V1 virtual int chk(int id, int x, int z);
    virtual int conn(int x, unsigned char z);
    V16 virtual void deals(int a, int conn, DList *out);
};
struct SLStr { void *vt; void *p; int pad[6]; void init(unsigned a, unsigned b, int c); };
extern ISim *g_b43d8c;
extern IAlloc *g_b20d58;
extern char VT_a80810[];
char F6ce7a0(int x, int z, int k);
int F4c40b0(int id);
char F4c4100(int v, int *a, int *b);
IFac *F8793ec();
char F4c3c00(int a1, int a2, SLStr *s);
void F90cf63(void *p);
#pragma code_seg(".text$004CAF80")
char F004caf80(int a1, int a2, char enable, int x, int z, int id)
{
    {
        ISim *c_134;
        if (enable)
        {
            IFac *c_96;
            {
                ISim *sim = g_b43d8c;
                if (F6ce7a0(x, z, 0))
                {
                    if (sim->chk(id, x, z) != 0)
                    {
                        x = (int)(sim->conn(x, z));
                        if (x)
                        {
                            ISim * c_97 = sim;
                            ISim * c_271 = g_b43d8c;
                            sim = c_271;
                            char found = 0;
                            int a, b;
                            if (F4c4100(F4c40b0(id), &a, &b))
                            {
                                IAlloc *al;
                                al = g_b20d58;
                                {
                                    DList list;
                                    list.head = 0;
                                    if (al == 0)
                                    {
                                        AutoRef tmp;
                                        tmp.p = 0;
                                        {
                                            {
                                                IFac *f = F8793ec();
                                                c_96 = f;
                                            }
                                            if (!(!c_96))
                                            {
                                                c_96->get(0x3ae4bea3, 0x3ae4beab, &tmp);
                                            }
                                        }
                                        IAlloc * c_354 = tmp.p;
                                        IAlloc * c_377 = g_b20d58;
                                        g_b20d58 = c_354;
                                        tmp.rel();
                                        al = g_b20d58;
                                    }
                                    IAlloc * c_124;
                                    c_124 = al;
                                    DNode *h = (DNode *)c_124->alloc(0xc);
                                    int aa = a;
                                    h->next = h;
                                    DNode * *ps_prev = &h->prev;
                                    *ps_prev = h;
                                    list.head = h;
                                    sim->deals(aa, x, &list);
                                    h = list.head;
                                    if (h->next == h)
                                    {
                                        c_134 = sim;
                                        c_134->deals(b, x, &list);
                                        DNode * c_376 = h;
                                        h = list.head;
                                    }
                                    DNode *n = h->next;
                                    DNode * c_293 = h;
                                    if (n != c_293)
                                    {
                                        do
                                        {
                                            if (found != 0)
                                            {
                                                break;
                                            }
                                            {
                                                IDeal * c_43 = n->obj;
                                                if (c_43->has(2))
                                                {
                                                    found = 1;
                                                }
                                            }
                                            n = n->next;
                                        }
                                        while (n != c_293);
                                    }
                                    list.destroy();
                                }
                            }
                            SLStr s;
                            s.init(0xea5524eb, found ? 0xca5d4f33 : 0x6a5d4f37, 1);
                            {
                                char r = F4c3c00(a1, a2, &s);
                                s.vt = VT_a80810;
                                if (s.p != 0)
                                    F90cf63(s.p);
                                return r;
                            }
                        }
                    }
                }
            }
            return 0;
        }
    }
    return 1;
}
#pragma code_seg()


// submitted: noratheexplora
