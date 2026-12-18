struct In_53DE_0053DEB0 { virtual void p0_0053DEB0(); virtual void p1(); virtual void p2_0053DEB0(); virtual void p3_0053DEB0(); virtual void Read(void *b, int n); };
struct Str_53DE_0053DEB0 { virtual void p0_0053DEB0(); virtual void p1(); virtual void p2_0053DEB0(); virtual void p3_0053DEB0(); virtual void p4_0053DEB0(); virtual void p5_0053DEB0(); virtual void p6_0053DEB0(); virtual void p7_0053DEB0(); virtual void p8_0053DEB0(); virtual void p9_0053DEB0(); virtual void p10_0053DEB0(); virtual void p11_0053DEB0(); virtual void p12_0053DEB0(); virtual void p13_0053DEB0(); virtual void p14_0053DEB0(); virtual void p15_0053DEB0(); virtual void p16_0053DEB0(); virtual void Append(const char *b, int n);
  char *a; char *e;
  bool F90e443(void *p, int n);
  void Clear() { if (a != e) { *a = 0; e = a; } }
  bool Empty() const { return a == e; }
};
extern void *DAT_00b09fe4_0053DEB0;
struct Fac_53DE_0053DEB0 { bool ReadString(In_53DE_0053DEB0 *in, Str_53DE_0053DEB0 *s, int *cnt); };
struct Fac2_53DE_0053DEB0 { bool ReadString(In_53DE_0053DEB0 *in, Str_53DE_0053DEB0 *s, int *cnt); };
__forceinline bool MoreF_0053DEB0(int *cnt) { if (*cnt != 0) return true; return false; }
#pragma code_seg(".text$0053DEB0")
bool Fac_53DE_0053DEB0::ReadString(In_53DE_0053DEB0 *in, Str_53DE_0053DEB0 *s, int *cnt)
{
    char t;  // separate copy for Append (keeps its own frame slot)
    char c;
    s->Clear();
    while (MoreF_0053DEB0(cnt)) {
        in->Read(&c, 1);
        --*cnt;
        if (c == '\r') {
            in->Read(&c, 1);
            --*cnt;
            break;
        }
        if (c == '\n')
            break;
        t = c; s->Append(&t, 1);
    }
    if (!s->Empty() && s->F90e443(DAT_00b09fe4_0053DEB0, 2))
        return ((Fac2_53DE_0053DEB0 *)this)->ReadString(in, s, cnt);
    return !s->Empty();
}
#pragma code_seg()
// submitted: ploppable-llama; model claude-opus-5-5
