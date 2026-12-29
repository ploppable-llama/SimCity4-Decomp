struct G85_0079BAB0 {
	virtual void d0(); virtual void AddRef();
	char pad_0xad[0x108]; int f10c;
	bool QueryInterface(unsigned id, void **pp);
	bool Base_009C218F(unsigned id, void **pp);
};
#pragma code_seg(".text$0079BAB0")
bool G85_0079BAB0::QueryInterface(unsigned id, void **pp)
{
	if (id == 0xc6ae7085) {
		*pp = this ? &f10c : 0;
		AddRef();
		return 1;
	}
	return Base_009C218F(id, pp);
}
#pragma code_seg()
