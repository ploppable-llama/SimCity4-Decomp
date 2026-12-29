struct G85_0079CF20 {
	virtual void d0(); virtual void AddRef();
	bool QueryInterface(unsigned id, void **pp);
	bool Base_0099B774(unsigned id, void **pp);
};
#pragma code_seg(".text$0079CF20")
bool G85_0079CF20::QueryInterface(unsigned id, void **pp)
{
	switch (id) {
	case 1: case 0x2a3832aa:
		*pp = this;
		AddRef();
		return 1;
	}
	return Base_0099B774(id, pp);
}
#pragma code_seg()
