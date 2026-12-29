struct G96R_00425D70 { virtual void d0(); virtual void d1(); virtual void Release(); };
struct G96O_00425D70 { virtual void d0(); virtual void d1(); virtual void vfn_0x8(); virtual void *Occ(); };
struct G96L_00425D70 { G96R_00425D70 *ref; char pad_0xad[0x19]; bool flag; char pad_0xad2[10]; G96L_00425D70(); void Set(void *o); };
struct G96D_00425D70 { bool SetDest(G96L_00425D70 *l, bool b); };
struct G96M_00425D70 { char pad_0xad[0x154]; G96D_00425D70 *disp; bool ChangeJob(G96O_00425D70 *o); };
#pragma code_seg(".text$00425D70")
bool G96M_00425D70::ChangeJob(G96O_00425D70 *o)
{
    G96L_00425D70 loc;
    loc.Set(o->Occ());
    G96D_00425D70 *d = disp;
    loc.flag = true;
    bool r = d->SetDest(&loc, true);
    if (loc.ref) loc.ref->Release();
    return r;
}
#pragma code_seg()
