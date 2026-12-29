struct G180_B1_0070D7E0 { virtual void b1(); };
struct G180_B2_0070D7E0 { virtual void b2(); };
struct G180_A_0070D7E0 { virtual bool QueryInterface(unsigned id, void **out); virtual void AddRef(); };
struct G180_C_0070D7E0 : public G180_A_0070D7E0, public G180_B1_0070D7E0, public G180_B2_0070D7E0
{
	virtual bool QueryInterface(unsigned id, void **out);
};
#pragma code_seg(".text$0070D7E0")
bool G180_C_0070D7E0::QueryInterface(unsigned id, void **out)
{
	switch (id) {
	case 1:
	case 0x68027f37:
		*out = this; AddRef(); return true;
	case 0x452294aa:
		*out = static_cast<G180_B1_0070D7E0 *>(this); AddRef(); return true;
	case 0xe4fda3d4:
		*out = static_cast<G180_B2_0070D7E0 *>(this); AddRef(); return true;
	}
	return false;
}
#pragma code_seg()
