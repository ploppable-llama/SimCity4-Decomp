struct G84X_0066B190 { virtual void s0(); virtual void AddRef(); bool Base_00687910(unsigned iid, void **out); bool QueryInterface(unsigned iid, void **out); };
#pragma code_seg(".text$0066B190")
bool G84X_0066B190::QueryInterface(unsigned iid, void **out)
{
	if (iid != 0x273b784c) return Base_00687910(iid, out);
	*out = this ? (char *)this + 0x100 : 0;
	AddRef();
	return true;
}
#pragma code_seg()
