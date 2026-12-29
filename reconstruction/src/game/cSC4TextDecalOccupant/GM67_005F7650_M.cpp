struct G67B_005F7650 { bool Base_005EC960(unsigned id, void **out); unsigned Sub_006491C0(); };
struct G67_005F7650 {
	char pad_0xad[4]; G67B_005F7650 b;
	bool QueryInterface(unsigned id, void **out);
};
#pragma code_seg(".text$005F7650")
bool G67_005F7650::QueryInterface(unsigned id, void **out)
{
	if (id == 0x2b3b7d86) {
		*out = this;
		b.Sub_006491C0();
		return true;
	}
	return b.Base_005EC960(id, out);
}
#pragma code_seg()
