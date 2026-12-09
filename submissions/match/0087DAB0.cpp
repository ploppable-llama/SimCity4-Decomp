extern "C" __declspec(dllimport) void __stdcall glGetIntegerv(unsigned pname, int *params);
struct cRect { int x1, y1, x2, y2; };
class cGDriverV { public: char pad[4]; cRect GetViewport(); cRect GetViewport2(); };
#pragma code_seg(".text$0087DAB0")
cRect cGDriverV::GetViewport()
{
	int v[4];
	glGetIntegerv(0x0BA2, v);
	cRect r;
	r.x1 = v[0];
	r.y1 = v[1];
	r.x2 = v[0] + v[2];
	r.y2 = v[1] + v[3];
	return r;
}
#pragma code_seg()
// submitted: noratheexplora; model claude-opus-5-5
