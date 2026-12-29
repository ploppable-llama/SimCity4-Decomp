struct V121_006F6250 { int x, y, z, w, u, t; };
struct O121_006F6250 { virtual void v0(); virtual void v1(); virtual void v2(); virtual void v3(); virtual void v4(); virtual void v5(); virtual void v6(); virtual unsigned Id(); };
struct N121_006F6250 { N121_006F6250 *next, *prev; O121_006F6250 *val; };
struct L121_006F6250 { N121_006F6250 *head; N121_006F6250 *end() { return head; } N121_006F6250 *find(O121_006F6250 *o) { N121_006F6250 *n = head->next; for (; n != head; n = n->next) if (n->val == o) return n; return n; } };
struct cSC4ProtectionSimulator_006F6250 {
    virtual void w0(); virtual void w1(); virtual void w2(); virtual void w3(); virtual void w4(); virtual void w5(); virtual void w6(); virtual void w7(); virtual void w8(); virtual void w9(); virtual void w10(); virtual void w11(); virtual void w12(); virtual void w13(); virtual void Pos(O121_006F6250 *o, V121_006F6250 *v);
    char pad_0x4[0x80 - 4];
    L121_006F6250 lst;
    void F_006F6110(int x, int y, int z);
    void DoOccupantChanged(O121_006F6250 *o);
};
#pragma code_seg(".text$006F6250")
void cSC4ProtectionSimulator_006F6250::DoOccupantChanged(O121_006F6250 *o)
{
    V121_006F6250 v;
    if (o->Id() == 0x278128a0) {
        if (lst.find(o) != lst.end()) {
            Pos(o, &v);
            F_006F6110(v.x, v.y, v.z);
        }
    }
}
#pragma code_seg()
