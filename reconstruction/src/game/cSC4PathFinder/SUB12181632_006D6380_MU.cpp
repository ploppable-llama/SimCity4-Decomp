struct N_6D63_006D6380 { char p[0xc]; float key; char p2[0x20 - 0x10]; unsigned idx; };
struct Q_6D63_006D6380 { N_6D63_006D6380** a; int p4, p8; unsigned n; N_6D63_006D6380* Pop();
  __forceinline void Sift_006D6380(unsigned i) {
    for (;;) { if (i >= n) return;
        unsigned c = i * 2;
        unsigned best = i;
        if (c > n) return;
        N_6D63_006D6380** arr = a;
        N_6D63_006D6380* cur = arr[i];
        if (arr[c]->key < cur->key) best = c;
        c++;
        if (c <= n && arr[c]->key < arr[best]->key) best = c;
        if (best == i) return;
        arr[i] = arr[best];
        a[i]->idx = i;
        a[best] = cur;
        a[best]->idx = best;
        i = best;
    }
  }
};
#pragma code_seg(".text$006D6380")
N_6D63_006D6380* Q_6D63_006D6380::Pop()
{
    N_6D63_006D6380* top = a[1];
    if (n == 1) { n = 0; }
    else {
    a[1] = a[n];
    a[1]->idx = 1;
    n--;
    Sift_006D6380(1);
    }
    return top;
}
#pragma code_seg()
// submitted: ploppable-llama; model claude-fable-5-2
