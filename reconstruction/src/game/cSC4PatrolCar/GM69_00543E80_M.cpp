struct G69S_00543E80 { int a; int state; };
struct G69B_00543E80 { bool HandleEnterState(G69S_00543E80 *s); };
struct G69_00543E80 : public G69B_00543E80 { void Release(); bool HandleEnterState(G69S_00543E80 *s); };
#pragma code_seg(".text$00543E80")
bool G69_00543E80::HandleEnterState(G69S_00543E80 *s)
{
	if (s && s->state == 0x10) Release();
	if (G69B_00543E80::HandleEnterState(s)) return true;
	unsigned char r = s != 0; return r;
}
#pragma code_seg()
