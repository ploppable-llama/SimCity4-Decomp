#include <math.h>
struct cSC4AudioAmbienceLayer { char pad_0xad[0x1e8]; int masterVolume; void SetScoreMasterVolume(int v); void Refresh(int); };
struct cSC4LotConfiguration { char pad_0xad[0x80]; unsigned *begin, *end; bool IsCompatibleWithStyle(unsigned style); };
struct tRoll { bool Roll(int pct); };      // 0x00913A06
extern tRoll g_roll;                       // 0x00B21D78
struct cSC4Vehicle { 
	virtual void s00(); virtual void s01(); virtual void s02(); virtual void s03(); virtual void s04();
	virtual void s05(); virtual void s06(); virtual void s07(); virtual void s08(); virtual void s09();
	virtual void s0A(); virtual void s0B(); virtual void s0C(); virtual void s0D(); virtual void s0E();
	virtual void s0F(); virtual void s10(); virtual void s11(); virtual void s12(); virtual void s13();
	virtual void s14(); virtual void s15(); virtual void s16(); virtual void s17(); virtual void s18();
	virtual void s19(); virtual void s1A(); virtual void s1B(); virtual void s1C(); virtual void s1D();
	virtual void SetAutomataFlag(unsigned id, int flag);
	char pad_0x4[0x1e8 - 4]; bool b;
	bool SkipTown(); };

#pragma code_seg(".text$004E61F0")
void cSC4AudioAmbienceLayer::SetScoreMasterVolume(int v) { masterVolume = v; Refresh(0x7fffffff); }
#pragma code_seg(".text$00477AC0")
bool cSC4LotConfiguration::IsCompatibleWithStyle(unsigned style)
{
	for (unsigned *p = begin; p != end; ++p)
		if (*p == style) return true;
	return false;
}
#pragma code_seg(".text$0055B750")
bool cSC4Vehicle::SkipTown()
{
	SetAutomataFlag(0x201180a, 1);
	b = g_roll.Roll(0x32);
	return false;
}
#pragma code_seg(".text$005D76D0")
void ScaleVector2D(float *v, float len)
{
	float l = (float)sqrt(v[0] * v[0] + v[1] * v[1]);
	if (l > 0.01f) {
		float s = len / l;
		v[0] *= s;
		v[1] *= s;
	}
}
#pragma code_seg()
