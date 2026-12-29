struct G68_0079A040 {
	virtual void V0();
	virtual void AddRef();
	bool QueryInterface(unsigned id, void **out);
};
#pragma code_seg(".text$0079A040")
bool G68_0079A040::QueryInterface(unsigned id, void **out){ if (id == 0x49d98263) { *out = this; AddRef(); return true; } if (id == 1) { *out = this; AddRef(); return true; } return false; }
#pragma code_seg()
