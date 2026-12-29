struct G173_O_00653CC0;
struct G173_V_00653CC0 {
    unsigned char *b, *e, *c;
    G173_V_00653CC0() { b = 0; e = 0; c = 0; }
    ~G173_V_00653CC0() { if (b) Del_0090cf63(b); }
    static void __cdecl Del_0090cf63(void *p);
};
bool __cdecl FUN_005ffb40(G173_O_00653CC0 *o, unsigned iid, G173_V_00653CC0 *v);
void __cdecl FUN_005fd390(G173_O_00653CC0 *o, unsigned iid, bool *r);
struct cSC4SubwayOccupantFilter_00653CC0 {
    bool IsPropertyHolderIncluded(G173_O_00653CC0 *o);
};
#pragma code_seg(".text$00653CC0")
bool cSC4SubwayOccupantFilter_00653CC0::IsPropertyHolderIncluded(G173_O_00653CC0 *o)
{
    G173_V_00653CC0 v;
    if (FUN_005ffb40(o, 0xe90e25a1, &v)) {
        for (unsigned i = 0; i < (unsigned)(v.e - v.b); i++)
            if (v.b[i] == 6)
                return true;
    }
    bool r = false;
    FUN_005fd390(o, 0xcaa45671, &r);
    return r;
}
#pragma code_seg()
