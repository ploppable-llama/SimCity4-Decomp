extern "C" unsigned strlen(const char *);
#pragma intrinsic(strlen)
struct G162Eff_0058B500 { void Copy_0058b4a0(G162Eff_0058B500 *o); };
struct G162Tab_0058B500 { G162Eff_0058B500 *Find_0051c9f0(void *key); };
struct G162Str_0058B500 { char *b; char *e; void Assign_0044d3a0(const char *f, const char *l); };
struct G162Ent_0058B500 { int a, b, c, d; unsigned idx; };
int __cdecl G162Lower_009f0543(int c);
void __cdecl G162Transform_00586ac0(char *b, char *e, char *o, int (__cdecl *f)(int));
struct G162Coll_0058B500 {
    char pad_0xad0[4]; G162Tab_0058B500 tab; char pad_0xad1[0x10]; G162Eff_0058B500 *vec;
    char pad_0x1c[0x10c - 0x1c]; G162Str_0058B500 key;
    bool GetEffectDescription(const char *name, G162Eff_0058B500 *out);
};
#pragma code_seg(".text$0058B500")
bool G162Coll_0058B500::GetEffectDescription(const char *name, G162Eff_0058B500 *out)
{
    key.Assign_0044d3a0(name, name + strlen(name));
    G162Transform_00586ac0(key.b, key.e, key.b, G162Lower_009f0543);
    G162Ent_0058B500 *r = (G162Ent_0058B500 *)tab.Find_0051c9f0(&key);
    if (!r) return false;
    if (out) out->Copy_0058b4a0((G162Eff_0058B500 *)((char *)vec + r->idx * 0x38));
    return true;
}
#pragma code_seg()
