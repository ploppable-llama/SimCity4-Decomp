#define V1(a) virtual void a();
#define V4(a) V1(a##0) V1(a##1) V1(a##2) V1(a##3)
#define V16(a) V4(a##0) V4(a##1) V4(a##2) V4(a##3)
struct Sa_006B24F0 { V4(s) V1(s4) virtual int Create(unsigned clsid, unsigned iid, void *out); };
struct Sb_006B24F0 { V1(a0) V1(a1) V1(a2) virtual void *Alloc(int n); virtual void Free(void *p); };
struct Hold_006B24F0 { Sb_006B24F0 *p; void F00411870(); };
Sa_006B24F0 *__cdecl GetSrv_8793EC();
extern Sb_006B24F0 *g_B207E4;
struct U_006B24F0 { V1(u0) V1(u1) virtual void Release(); };
struct Nd_006B24F0 { Nd_006B24F0 *next, *prev; U_006B24F0 *val; };
struct L_006B24F0 { Nd_006B24F0 *h; void Dtor_00413e60(); };
struct Q_006B24F0 { V16(qa) V16(qb) V4(qc) V4(qd) V1(qe) virtual bool Find(L_006B24F0 *l, int *a, int *b, unsigned id, int n); };
struct cSC4FloraSimulator_006B24F0 {
    V16(fa) V1(fb) V1(fc) V1(fd) virtual bool Rem(U_006B24F0 *u, int z);
    int p4, p8, pc, p10; Q_006B24F0 *q;
    bool DemolishFloraInCellArea(int *r, int z);
};
#pragma code_seg(".text$006B24F0")
bool cSC4FloraSimulator_006B24F0::DemolishFloraInCellArea(int *r, int z)
{
    bool ok = true;
    L_006B24F0 l; l.h = 0;
    if (!g_B207E4) { Hold_006B24F0 h; h.p = 0; Sa_006B24F0 *s = GetSrv_8793EC(); if (s) s->Create(0x3ae4bea3, 0x3ae4beab, &h.p); g_B207E4 = h.p; h.F00411870(); }
    Nd_006B24F0 *head = (Nd_006B24F0 *)g_B207E4->Alloc(0xc);
    head->next = head; head->prev = head;
    l.h = head;
    if (q->Find(&l, r, r + 2, 0x74758926, -1)) {
        Nd_006B24F0 *it = l.h->next;
        if (it != l.h) {
            do {
                U_006B24F0 *u = it->val;
                if (!Rem(u, 0)) ok = false;
                u->Release();
                it = it->next;
            } while (it != l.h);
        }
        l.Dtor_00413e60();
    }
    l.Dtor_00413e60();
    Nd_006B24F0 *h2 = l.h;
    if (!g_B207E4) { Hold_006B24F0 h; h.p = 0; Sa_006B24F0 *s = GetSrv_8793EC(); if (s) s->Create(0x3ae4bea3, 0x3ae4beab, &h.p); g_B207E4 = h.p; h.F00411870(); }
    g_B207E4->Free(h2);
    return ok;
}
#pragma code_seg()

