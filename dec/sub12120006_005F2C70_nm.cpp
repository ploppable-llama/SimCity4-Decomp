struct Cell_5F2 { int a, b, c, d; };
struct Row_5F2 { Cell_5F2* b; Cell_5F2* e; Cell_5F2* c; };
struct G_5F2 {
    char pad[0x14];
    Row_5F2* rows;
    void GetClampedGridRect(const void* r, int* x0, int* y0, int* x1, int* y1);
    int Collect(const void* r, Cell_5F2** out, int* max);
};
#pragma code_seg(".text$005F2C70")
int G_5F2::Collect(const void* r, Cell_5F2** out, int* max)
{
    int n = 0;
    int i0, j0, i1, j1;
    GetClampedGridRect(r, &i0, &j0, &i1, &j1);
    int i;
    for (i = i0; i <= i1; i++) {
        for (int j = j0; j <= j1; j++) {
            if (n >= *max) goto done;
            out[n++] = &rows[i].b[j];
        }
    }
done:
    *max = n;
    return n;
}
#pragma code_seg()
// submitted: noratheexplora
// fixes-bug: the best draft increments i before indexing rows[i], so it collects rows i0+1..i1+1, and on an empty rect returns without storing *max = n
// improves: 005F2C70
