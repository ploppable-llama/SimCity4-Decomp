// flags: vc6 /Og /Oi /Ot /Oy /Ob1 /Gs /GF /MT /Zl
struct Src { int (*fn)(Src *s, int n, float *a, float *out, int which); };
struct Mix { char pad[8]; Src *s1; Src *s2; char p10[0x1c - 0x10]; float *tmp; int cap; };
void FUN_00868b80(void *p);
void *FUN_00868a60(int bytes);
#pragma code_seg(".text$00872540")
int mssMixInto(Mix *m, int n, float *a, float *out)
{
	if (n > m->cap) {
		if (m->tmp)
			FUN_00868b80(m->tmp);
		m->cap = n;
		m->tmp = (float *)FUN_00868a60(n * 4);
	}
	int r = m->s1->fn(m->s1, n, a, out, 1);
	if (r <= 0)
		return r;
	r = m->s2->fn(m->s2, n, a, m->tmp, 2);
	if (r <= 0)
		return r;
	for (int i = 0; i < n; i++)
		out[i] += m->tmp[i];
	return n;
}
#pragma code_seg()
// submitted: noratheexplora; model claude-opus-5-5
