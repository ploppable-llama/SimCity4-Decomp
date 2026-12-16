// Monetary punctuation facet constructor (vtable 00AE5C4C, 10 slots; which of
// the narrow/16-bit, local/international variants this is is inferred from
// the order): facet base (reference count 1, delete-when-unused when
// refs == 0) and the default positive and negative formats
// {symbol, sign, none, value}. Stand-in classes written from the binary.
struct RefCounted_009EDDE0 {
	int refCount;            // +4
	RefCounted_009EDDE0(int n) : refCount(n) {}
	virtual ~RefCounted_009EDDE0();
};
struct LocaleFacet_009EDDE0 : RefCounted_009EDDE0 {
	bool deleteWhenUnused_009EDDE0;   // +8
	explicit LocaleFacet_009EDDE0(unsigned refs) : RefCounted_009EDDE0(1), deleteWhenUnused_009EDDE0(refs == 0) {}
	virtual ~LocaleFacet_009EDDE0();
};
struct MoneyPattern_009EDDE0 { char field[4]; };
__forceinline void InitMoneyFormats_009EDDE0(MoneyPattern_009EDDE0 &pos, MoneyPattern_009EDDE0 &neg)
{
	pos.field[0] = 2;
	pos.field[1] = 3;
	pos.field[2] = 0;
	pos.field[3] = 4;
	neg.field[0] = 2;
	neg.field[1] = 3;
	neg.field[2] = 0;
	neg.field[3] = 4;
}
struct MoneyPunctWideIntl_009EDDE0 : LocaleFacet_009EDDE0 {
	MoneyPattern_009EDDE0 posFormat;  // +0xc
	MoneyPattern_009EDDE0 negFormat;  // +0x10
	explicit MoneyPunctWideIntl_009EDDE0(unsigned refs);
	virtual ~MoneyPunctWideIntl_009EDDE0();
	virtual char vfn_0x04_009EDDE0() const;
	virtual char vfn_0x08_009EDDE0() const;
	virtual void vfn_0x0c_009EDDE0() const;
	virtual void vfn_0x10_009EDDE0() const;
	virtual void vfn_0x14_009EDDE0() const;
	virtual void vfn_0x18_009EDDE0() const;
	virtual int vfn_0x1c_009EDDE0() const;
	virtual void vfn_0x20_009EDDE0() const;
	virtual void vfn_0x24_009EDDE0() const;
};

#pragma code_seg(".text$009EDDE0")
MoneyPunctWideIntl_009EDDE0::MoneyPunctWideIntl_009EDDE0(unsigned refs) : LocaleFacet_009EDDE0(refs)
{
	InitMoneyFormats_009EDDE0(posFormat, negFormat);
}
#pragma code_seg()
// submitted: noratheexplora
