struct cSC43DPlaceableObject_005EC0C0 { virtual void v0(); virtual void v1(); virtual void v2(); virtual void v3(); virtual void v4(); virtual void v5(); virtual void v6(); virtual void v7(); virtual void v8(); virtual void v9();  virtual bool Get(); char pad_0xad[0x28]; int flags; void M_005EBF80(); void M_005EBFF0(); void M_005EC050(); void SetVisibility(char v); };
#pragma code_seg(".text$005EC0C0")
void cSC43DPlaceableObject_005EC0C0::SetVisibility(char v)
{
	if (v != (char)Get()) {
		bool b = v != 0; flags = ((unsigned)b << 1) | (flags & ~2u);
		M_005EBF80();
		if (v) M_005EBFF0(); else M_005EC050();
	}
}
#pragma code_seg()
