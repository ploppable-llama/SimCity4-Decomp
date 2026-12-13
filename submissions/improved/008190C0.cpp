struct G195Str_008190C0 {
    char *start, *finish, *eos;
    void Assign_00408A70(char *f, char *l, void *tag);
    void Clr_004425C0(int a, int b);
};
struct G195HE_008190C0 { G195Str_008190C0 name; G195Str_008190C0 value; };
int __cdecl G195Cmp_00A04487(const char *a, const char *b);
struct G195M_008190C0 {
    char pad[0x58];
    G195HE_008190C0 *hs, *he;
    bool Get(const char *const *name, G195Str_008190C0 *out, unsigned idx);
};
#pragma code_seg(".text$008190C0")
bool G195M_008190C0::Get(const char *const *name, G195Str_008190C0 *out, unsigned idx)
{
    unsigned cnt = 0;
    unsigned i = 0;
    unsigned n = he - hs;
    for (; i < n; i++)
    {
        if (G195Cmp_00A04487(hs[i].name.start, *name) == 0)
        {
            if (cnt == idx)
            {
                if (!out || &hs[i].value == out)
                {
                    return true;
                }
                out->Assign_00408A70(hs[i].value.start, hs[i].value.finish, &out);
                return true;
            }
            cnt++;
        }
    }
    if (out)
    {
        out->Clr_004425C0(0, -1);
    }
    return false;
}
#pragma code_seg()
// submitted: noratheexplora
// improves: 008190C0
// cleaner: drops the volatile of the best draft
