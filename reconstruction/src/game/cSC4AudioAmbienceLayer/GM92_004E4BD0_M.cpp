struct G92R_004E4BD0 { int a, b, c; };
struct G92O_004E4BD0 { virtual void d0(); virtual void V4(); virtual void d2(); virtual void d3(); virtual void d4(); virtual void d5(); virtual void d6(); virtual void d7(); virtual void GetRect(G92R_004E4BD0 *);  };
struct G92Sub_004E4BD0 { bool Ins(G92O_004E4BD0 *o, const G92R_004E4BD0 *r, int z); };
struct G92X_004E4BD0 { char pad_u1[0x28]; G92Sub_004E4BD0 *sub; char pad_0x2c[0x124-0x2c]; int cnt; bool InsertOccupant(G92O_004E4BD0 *o); };
#pragma code_seg(".text$004E4BD0")
bool G92X_004E4BD0::InsertOccupant(G92O_004E4BD0 *o)
{
    if (o) {
        G92R_004E4BD0 r;
        o->GetRect(&r);
        G92R_004E4BD0 r2 = r;
        if (sub->Ins(o, &r2, 0)) {
            o->V4();
            cnt++;
            return true;
        }
    }
    return false;
}
#pragma code_seg()
