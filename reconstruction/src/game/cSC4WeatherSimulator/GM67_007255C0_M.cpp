struct cSC4WeatherSimulator_007255C0 {
	char pad_0xad[0x34]; float sx, sy;
	void PositionToCell(float x, float y, int *cx, int *cy);
};
#pragma code_seg(".text$007255C0")
void cSC4WeatherSimulator_007255C0::PositionToCell(float x, float y, int *cx, int *cy)
{
	*cx = (int)(x / sx);
	*cy = (int)(y / sy);
}
#pragma code_seg()
