struct G69_007BFBA0 {
	bool Amc(); void Rel();
	char pad_u1[0x130]; int px, py;
	bool GZOnMouseUpR(int x, int y, unsigned f);
};
#pragma code_seg(".text$007BFBA0")
bool G69_007BFBA0::GZOnMouseUpR(int x, int y, unsigned f)
{
	if (Amc()) { px = x; py = y; Rel(); }
	return true;
}
#pragma code_seg()
