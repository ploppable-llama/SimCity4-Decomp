// flags: o1
struct cIGZUnknown_92D185 { virtual bool QueryInterface(unsigned, void **); virtual unsigned AddRef(); virtual unsigned Release(); };
struct AutoRef_92D185 {
    cIGZUnknown_92D185 *p;
    AutoRef_92D185(const AutoRef_92D185 &o);
};
struct Pair_92D185 {
    unsigned first;
    AutoRef_92D185 second;
    Pair_92D185(const Pair_92D185 &o);
};
#pragma code_seg(".text$0092D185")
Pair_92D185::Pair_92D185(const Pair_92D185 &o) : first(o.first), second(o.second)
{
}
#pragma code_seg()
// submitted: noratheexplora
