// flags: vc6 /Og /Oi /Ot /Oy /Ob1 /Gs /GF /MT /Zl
extern unsigned g44, g48, g4c, g50, g54, g58;
#pragma code_seg(".text$00869380")
void FUN_00869380()
{
    unsigned c = 0;
	unsigned s = g58 + g54;
	c = (s < g58 || s < g54) ? 1 : 0;
	g54 = s;
	s += g50 + c;
	c = s < g50;
	g50 = s;
	s += g4c + c;
	c = s < g4c;
	g4c = s;
	s += g48 + c;
	c = s < g48;
	g48 = s;
	g44 += s + c;
	if (++g58 == 0 && ++g54 == 0 && ++g50 == 0 && ++g4c == 0 && ++g48 == 0)
		++g44;
}
#pragma code_seg()
// submitted: ploppable-llama; model claude-opus-5-5
// improves: 00869380
