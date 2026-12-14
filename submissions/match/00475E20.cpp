struct Node { int color; Node *parent; Node *left; Node *right; int key; int p14; int f18; };
struct Timer { char d[0x15]; void ctor(int); void Start(); unsigned GetElapsedTime(); void dtor(); };
struct HW {
    char p0[0xc]; Node *header; int count; char p14[0x20 - 0x14];
    int state; Node *it; int done;
    unsigned VariableCoalesce(int);
    unsigned char DoDailySimulation(int);
};
#pragma code_seg(".text$00475E20")
unsigned char HW::DoDailySimulation(int)
{
    switch (state)
    {
    case 1:
        it = header->left;
        done = 0;
        state = 2;
    case 2:
    {
        Timer t;
        t.ctor(4);
        t.Start();
        unsigned el = 0;
        int k = 1;
        if (count <= 0) { state = 0; t.dtor(); break; }
        int lim = count / 365 + 1;
        do {
            if (done >= lim) break;
            Node *x = it;
            if (x == header) { state = 0; break; }
            if (x->f18 == 0) { VariableCoalesce(x->key); done++; }
            x = it;
            if (x->right) { x = x->right; while (x->left) x = x->left; }
            else { Node *y = x->parent; while (x == y->right) { x = y; y = y->parent; } if (x->right != y) x = y; }
            it = x;
            if (--k == 0) { el = t.GetElapsedTime(); k = 1; }
        } while (el < 5);
        Timer* pt = &t;
        if (done >= lim) { done = 0; pt->dtor(); break; }
        pt->dtor();
        return 0;
    }
    }
    return 1;
}
#pragma code_seg()
// submitted: noratheexplora
