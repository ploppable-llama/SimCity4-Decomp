struct G27O { virtual void a0(); virtual void a1(); virtual void a2(); virtual void a3(); virtual void a4(); virtual void a5(); virtual void *v6(); };
struct G27N { G27N *next; G27N *prev; G27O *o; };
bool __cdecl F5fd480(void *, unsigned, int *);
struct cSC4PoliceSimulator_006E1390 { char d[0x88]; G27N *head; int GetTotalDispatchCount(); };
#pragma code_seg(".text$006E1390")
int cSC4PoliceSimulator_006E1390::GetTotalDispatchCount() {
    int sum = 0;
    int v;
    for (G27N *n = head->next; n != head; n = n->next) {
        v = 0;
        void *u = n->o->v6();
        if (F5fd480(u, 0x48d71ed5, &v)) sum += v;
    }
    return sum;
}
#pragma code_seg()
