//@@block 0071DC90
struct cGZMessage
{
    virtual bool QueryInterface(unsigned long, void **);
    virtual unsigned long AddRef();
    virtual unsigned long Release();
    virtual void v0c_0071DC90(); virtual void v10_0071DC90();
    virtual void SetType(unsigned long);
    virtual void v18_0071DC90(); virtual void v1c_0071DC90(); virtual void v20_0071DC90(); virtual void v24_0071DC90(); virtual void v28_0071DC90(); virtual void v2c_0071DC90();
    virtual void SetVoid1(void *);
    virtual void v34_0071DC90(); virtual void v38_0071DC90(); virtual void v3c_0071DC90();
    virtual void v40_0071DC90(); virtual void v44_0071DC90(); virtual void v48_0071DC90(); virtual void v4c_0071DC90(); virtual void v50_0071DC90(); virtual void v54_0071DC90(); virtual void v58_0071DC90(); virtual void v5c_0071DC90();
    virtual void v60_0071DC90(); virtual void v64_0071DC90(); virtual void v68_0071DC90(); virtual void v6c_0071DC90(); virtual void v70_0071DC90(); virtual void v74_0071DC90(); virtual void v78_0071DC90(); virtual void v7c_0071DC90();
    virtual void v80_0071DC90();
    virtual void SetIGZUnknown(void *);
};
struct cRZMessage2Standard_0071DC90 : cGZMessage
{
    static void *operator new(unsigned size);   // 0x9133DA
    cRZMessage2Standard_0071DC90();   // 0x9134D6
    char pad[0x2c - 4];
};
struct cIGZMessageServer_0071DC90
{
    virtual void v00_0071DC90(); virtual void v04_0071DC90(); virtual void v08_0071DC90(); virtual void v0c_0071DC90();
    virtual void MessagePost(cGZMessage *, int);
};
struct TimeArg_0071DC90 { __int64 deadline; };
__int64 ReadTimeStamp_0071DC90();
struct TimeSlice_0071DC90
{
    unsigned step;
    int balance;
    TimeSlice_0071DC90() { step = 0x400; balance = 0; }
};
struct Budget_0071DC90
{
    __int64 deadline;
    unsigned count;
    unsigned step;
    bool expired;
    TimeSlice_0071DC90 *slice;
    Budget_0071DC90(const TimeArg_0071DC90 &arg, TimeSlice_0071DC90 *s) : deadline(arg.deadline), count(0), step(s->step), expired(false), slice(s) {}
    // codegen-only: noinline copy of 0x68B960 (body after the integrated GM1748_0068B960_MU.cpp, not byte-verified here), visible so cl knows the budget does not escape
    __declspec(noinline) ~Budget_0071DC90()
    {
        int chunks = count >> 10;
        if (chunks != 0)
        {
            if (chunks > 0x14)
            {
                slice->balance++;
                if (slice->balance >= 0x10)
                {
                    slice->balance = 0;
                    if (slice->step > 1)
                        slice->step = slice->step / 2;
                }
            }
            else if (chunks < 5)
            {
                slice->balance--;
                if (slice->balance <= -4)
                {
                    slice->balance = 0;
                    if (slice->step < 0x400)
                        slice->step = slice->step * 2;
                }
            }
        }
    }
    // codegen-only: noinline copy of 0x68BF80 (not byte-verified: the original reads the time stamp counter in line), visible for the same reason
    __declspec(noinline) bool OutOfTime() { return deadline - ReadTimeStamp_0071DC90() < 0; }
};
struct Term_0071DC90 { char p[8]; int key; char p2[0x12]; bool flag; };
struct Node_0071DC90 { Node_0071DC90 *next; int p; Term_0071DC90 t; };
struct Pair { int a, b; };
struct Sim_0071DC90
{
    char p[0x18];
    cIGZMessageServer_0071DC90 *server;
    char p1[0x104 - 0x1c];
    Node_0071DC90 *head;
    int p108;
    Node_0071DC90 *cur;
    Node_0071DC90 *other;
    Pair *pb;
    Pair *pe;
    int p11c;
    Pair *pit;
    unsigned state;
    void Apply(Term_0071DC90 *t, int a, int b);
    void Link_0071DC90(Term_0071DC90 *a, Term_0071DC90 *b);
    bool Run(TimeArg_0071DC90 *arg);
};
#pragma code_seg(".text$0071DC90")
bool Sim_0071DC90::Run(TimeArg_0071DC90 *arg)
{
    static TimeSlice_0071DC90 slice;
    Budget_0071DC90 t(*arg, &slice);
    for (;;)
    {
        bool linked = false;
        switch (state)
        {
        case 0:
            if (cur == head)
            {
                cGZMessage *m = new cRZMessage2Standard_0071DC90;
                m->AddRef();
                m->SetType(0x2c06ba82);
                m->SetVoid1(this);
                m->SetIGZUnknown(this);
                server->MessagePost(m, 0);
                m->Release();
                return true;
            }
            other = head->next;
            state = 1;
        case 1:
            {
                Term_0071DC90 *a = &cur->t;
                Node_0071DC90 *q = other;
                if (q != head)
                {
                    Term_0071DC90 *b = &q->t;
                    if (b != a && b->key == a->key && b->flag)
                    {
                        Link_0071DC90(a, b);
                        linked = true;
                    }
                    other = other->next;
                    if (!linked)
                        continue;
                }
                else
                {
                    a->flag = false;
                    state = 2;
                    pit = pb;
                    continue;
                }
            }
            break;
        case 2:
            if (pit != pe)
            {
                Apply(&cur->t, pit->a, pit->b);
                pit++;
            }
            else
            {
                cur = cur->next;
                state = 0;
            }
            break;
        default:
            continue;
        }
        t.count += t.step;
        if ((t.count & 0x3ff) == 0 && t.OutOfTime())
        {
            t.expired = true;
            return false;
        }
    }
}
#pragma code_seg()
// submitted: noratheexplora; model Claude Opus 5.6
