// flags: vc6 /Og /Oi /Ot /Oy /Ob1 /Gs /GF /MT /Zl
class MssSrc {
public:
	void (*mix)(void);
	int f04, f08, f0c;
	char pad10[0x98 - 0x10];
	int f98, f9c, fa0;
	int Start(int a, int b, int c);
};
#pragma code_seg(".text$00872110")
int MssSrc::Start(int a, int b, int c)
{
	if (!a) return -1;
	if (f08) return -1;
	f08 = c;
	f0c = b;
	fa0 = a;
	return 0;
}
#pragma code_seg()
// submitted: noratheexplora; model claude-opus-5-5
