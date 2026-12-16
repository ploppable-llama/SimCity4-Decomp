// Monetary punctuation facet constructor (vtable 00AE5C20, 10 slots; which of
// the narrow/16-bit, local/international variants this is is inferred from
// the order): facet base (reference count 1, delete-when-unused when
// refs == 0) and the default positive and negative formats
// {symbol, sign, none, value}. Stand-in classes written from the binary.
struct RefCounted_009EDD80 {
	int refCount;            // +4
	RefCounted_009EDD80(int n) : refCount(n) {}
	virtual ~RefCounted_009EDD80();
};
struct LocaleFacet_009EDD80 : RefCounted_009EDD80 {
	bool deleteWhenUnused_009EDD80;   // +8
	explicit LocaleFacet_009EDD80(unsigned refs) : RefCounted_009EDD80(1), deleteWhenUnused_009EDD80(refs == 0) {}
	virtual ~LocaleFacet_009EDD80();
};
struct MoneyPattern_009EDD80 { char field[4]; };
__forceinline void InitMoneyFormats_009EDD80(MoneyPattern_009EDD80 &pos, MoneyPattern_009EDD80 &neg)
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
struct MoneyPunctNarrow_009EDD80 : LocaleFacet_009EDD80 {
	MoneyPattern_009EDD80 posFormat;  // +0xc
	MoneyPattern_009EDD80 negFormat;  // +0x10
	explicit MoneyPunctNarrow_009EDD80(unsigned refs);
	virtual ~MoneyPunctNarrow_009EDD80();
	virtual char vfn_0x04_009EDD80() const;
	virtual char vfn_0x08_009EDD80() const;
	virtual void vfn_0x0c_009EDD80() const;
	virtual void vfn_0x10_009EDD80() const;
	virtual void vfn_0x14_009EDD80() const;
	virtual void vfn_0x18_009EDD80() const;
	virtual int vfn_0x1c_009EDD80() const;
	virtual void vfn_0x20_009EDD80() const;
	virtual void vfn_0x24_009EDD80() const;
};

#pragma code_seg(".text$009EDD80")
MoneyPunctNarrow_009EDD80::MoneyPunctNarrow_009EDD80(unsigned refs) : LocaleFacet_009EDD80(refs)
{
	InitMoneyFormats_009EDD80(posFormat, negFormat);
}
#pragma code_seg()
// submitted: noratheexplora
