struct G67D_005266E0 { char pad_0xad[0x1334]; unsigned t[0x40]; };
struct G67S_005266E0 { virtual void v0(); virtual void v1(); virtual void v2(); virtual void v3(); virtual void v4(); virtual void v5(); virtual void v6(); virtual void v7(); virtual void v8(); virtual void v9(); virtual void v10(); virtual void v11(); virtual void v12(); virtual void v13(); virtual void v14(); virtual void v15(); virtual void v16(); virtual void V17(); virtual void v18(); 
virtual void w19(); virtual void w20(); virtual void w21(); virtual void w22(); virtual void w23(); virtual void w24(); virtual void w25(); virtual void w26(); virtual void w27(); virtual void w28(); virtual void w29(); virtual void w30(); virtual void w31(); virtual void w32(); virtual void w33(); virtual void w34(); virtual void w35(); virtual void w36(); virtual void w37(); virtual G67D_005266E0 *V38();
};
struct G67A_005266E0 { void Sub_008EBA60(); };
struct cSC4CitySituationManager_005266E0 { char pad_0xad[0xa34]; G67A_005266E0 a; void ResetTutorials(); };
extern G67S_005266E0 *DAT_00b43c94;
#pragma code_seg(".text$005266E0")
void cSC4CitySituationManager_005266E0::ResetTutorials()
{
	a.Sub_008EBA60();
	G67S_005266E0 *s = DAT_00b43c94;
	if (s) {
		G67D_005266E0 *d = s->V38();
		if (d) {
			for (int i = 0; i < 0x40; i++) d->t[i] = 0;
			s->V17();
		}
	}
}
#pragma code_seg()
