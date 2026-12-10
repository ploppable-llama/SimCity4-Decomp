struct cIGZVariant {
    virtual void v0(); virtual void v1(); virtual void v2(); virtual void v3(); virtual void v4();
    virtual unsigned int GetCount();
};
struct cIGZStream {
    virtual void v0(); virtual void v1(); virtual void v2(); virtual void v3(); virtual void v4();
    virtual void v5(); virtual void v6(); virtual void v7(); virtual void v8();
    virtual void SetValue(unsigned int v);
    virtual void v10(); virtual void v11(); virtual void v12(); virtual void v13(); virtual void v14();
    virtual void v15(); virtual void v16(); virtual void v17();
    virtual bool GetError();
};
struct cBase1 {
    virtual void b1();
    int m4;
};
struct cBase2 {
    virtual int Apply(cIGZStream* s, cIGZVariant* v);
};
struct cSC4Thing : cBase1, cBase2 {
    char pad[0x28 - 0x0c];
    int m28;
    int m2c;
    int m30;
    int m34;
    bool Fill(cIGZVariant* a, cIGZVariant* b, unsigned int n); // 0x5d43f0
    int Apply(cIGZStream* s, cIGZVariant* v);
};
// @place 005D4810 ?Apply@cSC4Thing@@UAEHPAUcIGZStream@@PAUcIGZVariant@@@Z
int cSC4Thing::Apply(cIGZStream* s, cIGZVariant* v)
{
    cSC4Thing* self = this;
    if (self->m34 != 0 && self->m28 != 0) {
        unsigned int n = v ? v->GetCount() : 0;
        s->SetValue((unsigned int)v);
        if (v) {
            s->SetValue(n);
            if (!self->Fill(v, v, n))
                return 0;
        }
        if (!s->GetError())
            return 1;
    }
    return 0;
}
// submitted: noratheexplora
