struct G71_V_00725A00 { int x, y; };
void __cdecl G71_Fn_005D76D0(G71_V_00725A00 *o, float f);
struct G71_00725A00 {
	char pad_0xad[0x124]; float w; int x, y;
	float GetAmbientWind(G71_V_00725A00 *o);
};
#pragma code_seg(".text$00725A00")
float G71_00725A00::GetAmbientWind(G71_V_00725A00 *o)
{
	float f = w;
	if (o) {
		o->x = x;
		o->y = y;
		G71_Fn_005D76D0(o, f);
	}
	return f;
}
#pragma code_seg()
