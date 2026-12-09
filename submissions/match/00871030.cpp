// flags: vc6 /Og /Oi /Ot /Oy /Ob1 /Gs /GF /MT /Zl
struct V { char pad[6]; short link[4]; char pad2[0x24 - 0xe]; short grp; char pad3[0x80 - 0x26]; };
extern V *g_b50ae4;
#pragma code_seg(".text$00871030")
extern "C" int MssDevFirst(int i)
{
	V *t = g_b50ae4;
	V *v = &t[i];
	if (v->grp != -1)
		i = v->grp;
	return i;
}
#pragma code_seg()
// submitted: noratheexplora; model claude-opus-5-5
