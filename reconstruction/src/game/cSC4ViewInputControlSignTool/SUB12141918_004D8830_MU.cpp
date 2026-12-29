// cSC4ViewInputControlSignTool::OnCharacter
struct cRZString {
    virtual void vfn_0x00_004D8830(); virtual void vfn_0x04_004D8830(); virtual void vfn_0x08_004D8830(); virtual void vfn_0x0c_004D8830();
    virtual void vfn_0x10_004D8830(); virtual void vfn_0x14_004D8830(); virtual void vfn_0x18_004D8830();
    virtual int Strlen();                                   // +0x1c
    virtual void vfn_0x20_004D8830(); virtual void vfn_0x24_004D8830(); virtual void vfn_0x28_004D8830(); virtual void vfn_0x2c_004D8830();
    virtual void vfn_0x30_004D8830(); virtual void vfn_0x34_004D8830(); virtual void vfn_0x38_004D8830();
    virtual void Resize(int length);                        // +0x3c
    char *start;
    char *finish;
    char *endOfStorage;
    int refCount;
};
struct SignLabel_004D8830 {
    virtual void vfn_0x00_004D8830(); virtual void vfn_0x04_004D8830(); virtual void vfn_0x08_004D8830(); virtual void vfn_0x0c_004D8830();
    virtual void SetText(cRZString *text);                  // +0x10
    virtual void vfn_0x14_004D8830();
    virtual void Show(int show);                            // +0x18
    virtual void Enable(int enable);                        // +0x1c
};
struct TempString_004D8830 { char d[0x14]; void Ctor(char c, int count); void Dtor(); };
struct CharBuffer_004D8830 { char *b; char *e; void Push(char c); };
struct PendingString_004D8830 { void *vt; CharBuffer_004D8830 v; char *eos; int refCount; void Set(TempString_004D8830 *t); };
int __cdecl PrevLen_91073C_004D8830(char *p, int n, int cp);
char __cdecl Lead_9108B4_004D8830(char c, int cp);
int __cdecl CLen_9108ED_004D8830(unsigned char c, int cp);
struct S_004D8830_004D8830 {
    char pad_0x00[0x2c];
    int state;
    SignLabel_004D8830 *iface;
    int dragX;
    int dragZ;
    cRZString text;
    cRZString savedText;
    int cp;
    PendingString_004D8830 buf;
    void SetSel(int n);
    void Append(PendingString_004D8830 *b);
    char OnCharacter(unsigned char c);
};
#pragma code_seg(".text$004D8830")
char S_004D8830_004D8830::OnCharacter(unsigned char c)
{
    char f;
    int n;
    TempString_004D8830 t;
    if (state != 3)
    {
        return 0;
    }
    int cpv = cp;
    if (cpv == 8 || (f = 0, cpv >= 100))
    {
        f = 1;
    }
    if (c != 0x1b)
    {
        if (c == 0xd)
        {
            iface->Enable(0);
            iface->Show(1);
            SetSel(0);
            state = 0;
            return 1;
        }
        if (c == 8)
        {
            n = text.Strlen();
            if (0 < n)
            {
                int len = n;
                if (f)
                {
                    char *end = text.start + n;
                    len -= PrevLen_91073C_004D8830(end, n, cp);
                }
                else
                    len--;
                text.Resize(len);
                iface->SetText(&text);
                return 1;
            }
        }
        else
        {
            if (c >= 0x20)
            {
                if (f)
                {
                    CharBuffer_004D8830 *v = &buf.v;
                    if (v->b == v->e && Lead_9108B4_004D8830(c, cpv))
                    {
                        t.Ctor(c, 1);
                        buf.Set(&t);
                        t.Dtor();
                        return 1;
                    }
                    v->Push(c);
                    unsigned need = CLen_9108ED_004D8830((unsigned char)*v->b, cp) + 1;
                    if ((unsigned)(v->e - v->b) >= need)
                    {
                        goto app;
                    }
                    return 1;
                }
                t.Ctor(c, 1);
                buf.Set(&t);
                t.Dtor();
                app:
                Append(&buf);
                if (buf.v.b != buf.v.e)
                {
                    *buf.v.b = 0;
                    buf.v.e = buf.v.b;
                }
            }
        }
        return 1;
    }
    return 1;
}
#pragma code_seg()

// submitted: ploppable-llama; model claude-opus-5-5
