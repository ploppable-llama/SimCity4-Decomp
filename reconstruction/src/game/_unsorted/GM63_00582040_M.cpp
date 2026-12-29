struct G63R_00582040 { void AddRef_004664A0(); void Release_008090E0(); };
struct G63O_00582040 {
	char pad_0xad[0x11c]; G63R_00582040 *p;
	bool SetVoidParams(int id, G63R_00582040 **src, int unused);
};
#pragma code_seg(".text$00582040")
bool G63O_00582040::SetVoidParams(int id, G63R_00582040 **src, int unused)
{
	if (id != 6) return false;
	G63R_00582040 *n = *src;
	G63R_00582040 *o = p;
	if (n != o) {
		if (n) n->AddRef_004664A0();
		p = n;
		if (o) o->Release_008090E0();
	}
	return true;
}
#pragma code_seg()
