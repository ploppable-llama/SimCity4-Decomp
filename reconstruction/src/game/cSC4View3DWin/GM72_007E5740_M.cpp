struct G72_007E5740 {
	char pad_0xad[0x32c]; float f32c; char f330; char pad_u1[3]; float f334; char f338; char f339; char pad_u2[2]; float f33c;
	bool ScrollStop();
};
#pragma code_seg(".text$007E5740")
bool G72_007E5740::ScrollStop()
{
	if (f330) {
		f339 = 1;
		if (f338)
			f33c = f334 * f32c;
		else
			f33c = f334;
	}
	return true;
}
#pragma code_seg()
