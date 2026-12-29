struct G63Z_006BFC40 {
	virtual void d0(); virtual void d1(); virtual void d2(); virtual void d3();
	virtual void d4(); virtual void d5(); virtual void d6(); virtual void d7();
	virtual void d8(); virtual void d9(); virtual void d10(); virtual void d11();
	virtual unsigned char Q(unsigned a, unsigned b);
};
extern G63Z_006BFC40 *DAT_00b43d14;
struct cSC4Lot_006BFC40 {
	char pad_0xad[0x7a]; unsigned char a, b; char pad_0xad2[5]; unsigned char r;
	void UpdateZoneType();
};
#pragma code_seg(".text$006BFC40")
void cSC4Lot_006BFC40::UpdateZoneType()
{
	r = DAT_00b43d14->Q(a, b);
}
#pragma code_seg()
