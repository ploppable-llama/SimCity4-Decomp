//@@block 005C62B0
#define VP_(a,b) a##b
#define VP(a,b) VP_(a,b)
#define V1 virtual void VP(vslot,__COUNTER__)();
#define V4 V1 V1 V1 V1
#define V16 V4 V4 V4 V4
struct cIGZMessage {
    V1 virtual void AddRef(); virtual void Release(); V4 V1
    virtual void Set(int code, int data, int mods, int extra);   // +0x20
};
struct cKeyMessage : cIGZMessage { cKeyMessage(); };     // 0x989c10
struct cMouseMessage : cIGZMessage { cMouseMessage(); }; // 0x989b60
struct MsgRef {
    cIGZMessage *p;
    MsgRef(cIGZMessage *o);   // 0x4f20c0
};
struct MsgPool {
    char pad[0xc];
    void *head;
    void Grow();              // 0x5a61b0
    __forceinline void *Alloc() { if (!head) Grow(); void *p = head; head = *(void **)p; return p; }
};
__forceinline void *operator new(unsigned, void *p) { return p; }
struct cIGZMouse { V16 virtual int GetX(); virtual int GetY(); };
struct cIGZMsgTarget { V1 V1 V1 virtual void Post(cIGZMessage *m); };
extern "C" char DAT_00a80810;
void FUN_0090cf63(void *);
struct cRZString {
    void *vt; char *b; char *e; char *c; int rc;
    cRZString();              // 0x578390
    __forceinline ~cRZString() { vt = &DAT_00a80810; if (b) FUN_0090cf63(b); }
    __forceinline unsigned size() const { return e - b; }
};
extern MsgPool DAT_00b17acc;
extern MsgPool DAT_00b17abc;
void *FUN_005c3f60(unsigned);
void *FUN_005c3f30(unsigned);
int FUN_009f0543(int);
unsigned FUN_00911358(const void *, unsigned, int, cRZString *);
struct Sup {
    char pad[0x20];
    cIGZMouse *mouse;         // +0x20
    cIGZMsgTarget *target;    // +0x24
    void FUN_005c4480(int, int);
    void FUN_005c62b0(int kind, int sub, int a3, int a4, int a5);
};
#pragma code_seg(".text$005C62B0")
void Sup::FUN_005c62b0(int kind, int sub, int a3, int a4, int a5)
{
    int pt2[2];
    int pt5[2];
    switch (kind)
    {
    case 1:
        if (sub != 1)
        {
            if (sub > 1 && sub <= 3)
            {
                void *mem = FUN_005c3f60(0x1c);
                cIGZMessage *m; { MsgRef r(mem ? new (mem) cKeyMessage : 0); m = r.p; }
                m->Set((sub == 2) + 5, a3, a5, 0);
                target->Post(m);
                m->Release();
                return;
            }
            return;
        }
        else
        {
            int c = a4;
            if (c == 0)
            {
                if (a5 & 1)
                    c = a3;
                else
                    c = FUN_009f0543(a3);
            }
            FUN_005c62b0(1, 3, a3, 0, a5);
            FUN_005c62b0(3, 1, c, 0, a5);
            FUN_005c62b0(1, 2, a3, 0, a5);
            return;
        }
    case 2:
    {
        int x = mouse->GetX();
        int y = mouse->GetY();
        if (sub != 1)
        {
            if (sub > 1 && sub <= 3)
            {
                void *mem = FUN_005c3f30(0x20);
                cIGZMessage *m; { MsgRef r(mem ? new (mem) cMouseMessage : 0); m = r.p; }
                pt2[0] = x;
                pt2[1] = y;
                m->Set(7, (int)pt2, a5, 0);
                target->Post(m);
                m->Release();
                return;
            }
            return;
        }
        else
        {
            FUN_005c62b0(2, 3, a3, 0, a5);
            FUN_005c62b0(2, 2, a3, 0, a5);
            return;
        }
    }
    case 3:
    {
        cRZString str;
        FUN_00911358(&a3, 1, 0x10, &str);
        for (unsigned i = 0; i < str.size(); i++)
        {
            cIGZMessage *k = new (DAT_00b17acc.Alloc()) cKeyMessage;
            if (k)
                k->AddRef();
            k->Set(4, str.b[i], a5, 0);
            target->Post(k);
            k->Release();
        }
        return;
    }
    case 4:
        FUN_005c4480(a3, a4);
        return;
    case 5:
    {
        int x = mouse->GetX();
        int y = mouse->GetY();
        cIGZMessage *m = new (DAT_00b17abc.Alloc()) cMouseMessage;
        if (m)
            m->AddRef();
        pt5[0] = x;
        pt5[1] = y;
        m->Set(0xe, (int)pt5, a5, a3);
        target->Post(m);
        m->Release();
        return;
    }
    }
}
#pragma code_seg()


// submitted: noratheexplora
