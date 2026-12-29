#define QP_(a,b) a##b
#define QP(a,b) QP_(a,b)
#define Q1 virtual void QP(qslot,__COUNTER__)();
#define Q2 Q1 Q1
#define Q4 Q2 Q2
#define Q8 Q4 Q4
#define Q16 Q8 Q8
#define Q32 Q16 Q16
struct P842_004E8990 { float x, y, z; P842_004E8990(float a, float b, float c) : x(a), y(b), z(c) {} };
extern float g_f_00b21974_004E8990;
struct PH842_004E8990 { Q4 Q2 virtual void *Props(); };
struct Obj842_004E8990 { virtual bool QI(unsigned id, void *out); virtual void AddRef(); virtual void Release();
    Q2 virtual PH842_004E8990 *Holder(); Q1 virtual void GetPos(P842_004E8990 *p); };
struct Data842_004E8990 { virtual bool QI(unsigned id, void *out); virtual void AddRef(); virtual void Release(); };
struct Msg842_004E8990 { Q4 virtual unsigned Type(); Q16 Q8 Q2 Q1 virtual Data842_004E8990 *Data(); };
struct Sink842_004E8990 { Q8 Q2 Q1 virtual void Post(unsigned id, float a, Obj842_004E8990 *b, int c, int d); };
struct Sink842b_004E8990 { Q8 Q2 Q1 virtual void Post(unsigned id, Obj842_004E8990 *a, int b, int c, int d); };
char __cdecl FUN_005fd480_004E8990(void *, unsigned, float *);
struct cSC4AudioAmbienceManager_004E8990 { char pad_0xad[0x20]; Sink842_004E8990 *m20; char _HandleRailwayCrossingMessage(Msg842_004E8990 *msg); };
#pragma code_seg(".text$004E8990")
char cSC4AudioAmbienceManager_004E8990::_HandleRailwayCrossingMessage(Msg842_004E8990 *msg)
{
    if (!m20)
        return 1;
    if (msg->Type() != 0x8a878385)
        return 0;
    Obj842_004E8990 *q = 0;
    Data842_004E8990 *d = msg->Data();
    if (d)
        d->AddRef();
    if (q) { Obj842_004E8990 *t = q; q = 0; t->Release(); }
    if (d->QI(0xa9b40f05, &q))
    {
        float val;
        void *pr = q->Holder()->Props();
        if (FUN_005fd480_004E8990(pr, 0xaa87817a, &val))
        {
            P842_004E8990 pos(g_f_00b21974_004E8990, g_f_00b21974_004E8990, g_f_00b21974_004E8990);
            q->GetPos(&pos);
            m20->Post(0xea451903, val, q, 1, 0);
            ((Sink842b_004E8990*)m20)->Post(0xca45190f, q, (int)pos.x, (int)pos.y, (int)pos.z);
        }
    }
    d->Release();
    if (q)
        q->Release();
    return 1;
}
#pragma code_seg()
