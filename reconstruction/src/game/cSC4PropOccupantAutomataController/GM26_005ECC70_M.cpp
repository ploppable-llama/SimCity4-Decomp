struct G26Sub { void Fn(); };                   // 0x5E89B0
struct G26Base { bool QueryInterface(unsigned id, void **out); };   // 0x5EC960
struct G26Q {
	virtual void a0(); virtual void AddRef();
	char pad_0xad[0x8]; G26Sub sub;
	bool QueryInterface(unsigned id, void **out);
};
#pragma code_seg(".text$005ECC70")
bool G26Q::QueryInterface(unsigned id, void **out)
{
	if (id == 0x8a401788) {
		*out = this;
		((G26Sub *)((char *)this + 0xc))->Fn();
		return true;
	}
	if (id == 0x2a4017a0) {
		*out = this;
		AddRef();
		return true;
	}
	return ((G26Base *)((char *)this + 4))->QueryInterface(id, out);
}
#pragma code_seg()
