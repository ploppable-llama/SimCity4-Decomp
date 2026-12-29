struct Ser11_0049ECF0 {
    virtual void a0_0049ECF0(); virtual void a1_0049ECF0(); virtual void a2(); virtual void a3_0049ECF0(); virtual void a4_0049ECF0(); virtual void a5_0049ECF0(); virtual void a6_0049ECF0();
    virtual void V7(int a); virtual void V8(int a); virtual void V9(int a);
    virtual void b10_0049ECF0(); virtual void b11_0049ECF0();
    virtual void V12(int a);
    virtual void c13_0049ECF0(); virtual void c14_0049ECF0(); virtual void c15_0049ECF0(); virtual void c16_0049ECF0(); virtual void c17_0049ECF0();
    virtual bool V18();
};
struct L11_0049ECF0 { L11_0049ECF0 *next; L11_0049ECF0 *prev; unsigned val; };
struct Ob11_0049ECF0 { L11_0049ECF0 *head; };
struct In11_0049ECF0 { Ob11_0049ECF0 **b; Ob11_0049ECF0 **e; int c; int size() const { return e - b; } };
void __cdecl FUN_005d99a0_0049ECF0(Ser11_0049ECF0 *s, unsigned v);
struct T11_0049ECF0 {
    char pad_0xad[0x18];
    int m18, m1c, m20, m24, m28, m2c, m30;
    In11_0049ECF0 *b, *e;
    bool Write(Ser11_0049ECF0 *s);
};
#pragma code_seg(".text$0049ECF0")
bool T11_0049ECF0::Write(Ser11_0049ECF0 *s)
{
    int cnt;
    int c;
    Ob11_0049ECF0 *p;
    s->V7(1);
    s->V12(m18);
    s->V12(m1c);
    s->V8(m20);
    s->V8(m24);
    s->V8(m28);
    s->V8(m2c);
    int a_107 = e - b;
    s->V9(a_107);
    int n = e - b;
    for (int i = 0; i < n; i++)
    {
        s->V9(b[i].size());
        {
            int j = 0;
            cnt = b[i].size();
            if (j < cnt)
            {
                do
                {
                    p = b[i].b[j];
                    if (p && p->head->next != p->head)
                    {
                        c = 0;
                        for (L11_0049ECF0 *x = p->head->next; x != p->head; x = x->next)
                        {
                            c++;
                        }
                        s->V9(c);
                        for (L11_0049ECF0 *x = p->head->next; x != p->head; x = x->next)
                        {
                            FUN_005d99a0_0049ECF0(s, x->val & 0xfffffffe);
                        }
                    }
                    else
                    {
                        s->V9(0);
                    }
                    ++j;
                }
                while (j < cnt);
            }
        }
    }
    return !s->V18();
}
#pragma code_seg()
