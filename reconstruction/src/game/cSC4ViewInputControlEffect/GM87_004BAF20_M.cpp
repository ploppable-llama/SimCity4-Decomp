struct G87_O_004BAF20 { virtual void v0(); virtual void v1(); virtual void v2(); virtual void A_004BAF20(int x); virtual void B_004BAF20(int x); virtual void v5(); virtual void v6(); virtual void v7(); virtual void S_004BAF20(void *p); };
struct G87_C_004BAF20 {
	char pad_0xad[0x38]; char f38[0x5c]; G87_O_004BAF20 *o;
	void SetTerrainControlledEffectState(bool b);
};
#pragma code_seg(".text$004BAF20")
void G87_C_004BAF20::SetTerrainControlledEffectState(bool b)
{
	if (b) {
		o->S_004BAF20(f38);
		o->A_004BAF20(0);
	} else
		o->B_004BAF20(0);
}
#pragma code_seg()
