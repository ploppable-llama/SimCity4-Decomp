// flags: vc6 /Og /Oi /Ot /Oy /Ob1 /Gs /GF /MT /Zl
struct V { char p0[4]; short chan[13]; char p1e; unsigned char nch; unsigned char flags; char p21[0x45 - 0x21]; signed char vol; char p46[0x53 - 0x46]; signed char exp; char p54[0x80 - 0x54]; };
struct IOut { virtual void s0(); virtual void s1(); virtual void s2(); virtual void s3(); virtual void s4(); virtual void s5(); virtual void s6(); virtual void s7(); virtual void s8(); virtual void s9(); virtual void s10(); virtual void s11(); virtual void s12(); virtual void s13(); virtual void s14(); virtual void __stdcall SetVolume(int v); };
struct Dev { char pad[0x3c]; IOut *out; };
struct Ent { short lvl[0x58]; Dev *dev; char pb4[0x104 - 0xb4]; };
extern V *g_b50ae4;
extern Ent *g_b50900;
extern unsigned g_b50958;
extern short g_b107f8[];
void FUN_0086bf20(int ch, int s, float v);
#pragma code_seg(".text$00867B50")
void FUN_00867b50(int i)
{
	V *v = &g_b50ae4[i];
	if (v->flags & 4) {
		float k = (float)v->exp * v->vol * 1.8921513e-09f;
		for (i = 0; i < v->nch; i++) {
			Ent *e = &g_b50900[v->chan[i]];
			for (int s = 0; s < (int)(g_b50958 & 0xff); s++)
				FUN_0086bf20(v->chan[i], s, e->lvl[s] * k);
		}
	} else {
		Ent *e = &g_b50900[i];
		e->dev->out->SetVolume(g_b107f8[v->vol]);
	}
}
#pragma code_seg()
// submitted: ploppable-llama; model claude-opus-5-5
// improves: 00867B50
