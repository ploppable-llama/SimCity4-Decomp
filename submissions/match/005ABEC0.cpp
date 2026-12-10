struct S {
  virtual void a0(); virtual void a1(); virtual void a2(); virtual void a3(); virtual void a4();
  virtual void a5(); virtual void a6(); virtual void a7(); virtual void a8();
  virtual void Read(unsigned *n);
  virtual void a10(); virtual void a11();
  virtual void ReadF(void *p);
};
struct E_5ABEC0 { unsigned flags; char key[0xc]; float f; unsigned v; };
void __cdecl FUN_005811f0(S *s, void *p);
struct V { E_5ABEC0 *data; void Resize(unsigned n); };
#pragma code_seg(".text$005ABEC0")
S *F005ABEC0(S *s, V *v)
{
    unsigned n;
    s->Read(&n);
    v->Resize(n);
    for (unsigned i = 0; i < n; i++)
    {
        E_5ABEC0 *e = &v->data[i];
        unsigned t;
        s->Read(&t);
        e->flags = t & 0xf;
        FUN_005811f0(s, e->key);
        s->ReadF(&e->f);
        s->Read(&e->v);
    }
    return s;
}
#pragma code_seg()
// submitted: noratheexplora
// fixes-bug: recorded draft passes s as the element count and never reads the count from the stream (missing first vcall +0x24), offset uninitialised, dead code after return
