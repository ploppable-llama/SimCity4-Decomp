struct G143W_005F7DB0 {
    virtual void w0(); virtual void w1(); virtual void w2(); virtual void w3(); virtual void w4();
    virtual void PutByte(unsigned char v);
    virtual void w6();
    virtual void W7(int v);
    virtual void w8(); virtual void w9(); virtual void w10(); virtual void w11();
    virtual void PutInt(int v);
    virtual void w13(); virtual void w14();
    virtual void PutPtr(void *p);
    virtual void w16(); virtual void w17();
    virtual char Err();
};
void __cdecl G143A_005DA520(G143W_005F7DB0 *s, void *p);
void __cdecl G143B_005DA580(G143W_005F7DB0 *s, void *p);
struct G143_005F7DB0 {
    char pad_0xad[0x5c]; char f5c[0x14]; int f70; char pad_0x74[0x80 - 0x74]; int f80; char f84[8]; char f8c[0xc]; int f98; unsigned char f9c;
    char Base_005ECE90(G143W_005F7DB0 *s);
    bool Write(G143W_005F7DB0 *s);
};
#pragma code_seg(".text$005F7DB0")
bool G143_005F7DB0::Write(G143W_005F7DB0 *s)
{
    s->W7(3);
    if (Base_005ECE90(s)) {
        s->PutPtr(f5c);
        G143A_005DA520(s, f84);
        s->PutInt(f70);
        s->PutInt(f80);
        G143A_005DA520(s, f84);
        G143B_005DA580(s, f8c);
        s->PutInt(f98);
        s->PutByte(f9c);
    }
    return !s->Err();
}
#pragma code_seg()
