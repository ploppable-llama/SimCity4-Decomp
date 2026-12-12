struct T7CC200 { int a, b; };
#pragma code_seg(".text$007CC200")
void __cdecl C7CC200(T7CC200 *p, T7CC200 *e, T7CC200 *d)
{
    int n = e - p;
    if (n >= 4) {
        unsigned k = ((unsigned)(n - 4) >> 2) + 1;
        n -= k * 4;
        do {
            d[0].a = p[0].a; d[0].b = p[0].b; d[1].a = p[1].a; d[1].b = p[1].b;
            d[2].a = p[2].a; d[2].b = p[2].b; d[3].a = p[3].a; d[3].b = p[3].b;
            p += 4; d += 4;
        } while (--k);
    }
    if (n > 0) { int k = n; do { d->a = p->a; d->b = p->b; ++p; ++d; } while (--k); }
}
#pragma code_seg()
// submitted: noratheexplora
// improves: 007CC200
// cleaner: same rel; the draft's generator scaffolding (W_addr, c_NN aliases, dead copies) removed
