// @place 004650C0 ?CopyD@@YAPANPAN00@Z
double* CopyD(double* first, double* last, double* result)
{
    double* r = result;
    double* f = first;
    for (int n = last - first; n > 0; --n) { *r = *f; ++f; ++r; }
    return r;
}
// submitted: noratheexplora
