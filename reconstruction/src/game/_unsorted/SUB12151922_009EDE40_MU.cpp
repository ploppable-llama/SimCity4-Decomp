// Monetary punctuation facet constructor (vtable 00AE5C78, 10 slots; which of
// the narrow/16-bit, local/international variants this is is inferred from
// the order): facet base (reference count 1, delete-when-unused when
// refs == 0) and the default positive and negative formats
// {symbol, sign, none, value}. Stand-in classes written from the binary.
struct RefCounted_009EDE40 {
	int refCount;            // +4
	RefCounted_009EDE40(int n) : refCount(n) {}
	virtual ~RefCounted_009EDE40();
};
struct LocaleFacet_009EDE40 : RefCounted_009EDE40 {
	bool deleteWhenUnused_009EDE40;   // +8
	explicit LocaleFacet_009EDE40(unsigned refs) : RefCounted_009EDE40(1), deleteWhenUnused_009EDE40(refs == 0) {}
	virtual ~LocaleFacet_009EDE40();
};
struct MoneyPattern_009EDE40 { char field[4]; };
__forceinline void InitMoneyFormats_009EDE40(MoneyPattern_009EDE40 &pos, MoneyPattern_009EDE40 &neg)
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
struct MoneyPunctWide_009EDE40 : LocaleFacet_009EDE40 {
	MoneyPattern_009EDE40 posFormat;  // +0xc
	MoneyPattern_009EDE40 negFormat;  // +0x10
	explicit MoneyPunctWide_009EDE40(unsigned refs);
	virtual ~MoneyPunctWide_009EDE40();
	virtual char vfn_0x04_009EDE40() const;
	virtual char vfn_0x08_009EDE40() const;
	virtual void vfn_0x0c_009EDE40() const;
	virtual void vfn_0x10_009EDE40() const;
	virtual void vfn_0x14_009EDE40() const;
	virtual void vfn_0x18_009EDE40() const;
	virtual int vfn_0x1c_009EDE40() const;
	virtual void vfn_0x20_009EDE40() const;
	virtual void vfn_0x24_009EDE40() const;
};

#pragma code_seg(".text$009EDE40")
MoneyPunctWide_009EDE40::MoneyPunctWide_009EDE40(unsigned refs) : LocaleFacet_009EDE40(refs)
{
	InitMoneyFormats_009EDE40(posFormat, negFormat);
}
#pragma code_seg()
// submitted: noratheexplora
