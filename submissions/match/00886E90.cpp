struct tagRECT { long left, top, right, bottom; };
extern "C" __declspec(dllimport) int __stdcall SetRect(tagRECT *r, int l, int t, int ri, int b);
namespace nSGLDX7 {
class cGDriver {
public:
	void MoveWindowRect(int x, int y);
	char pad[0x1a4];
	int width, height;
	tagRECT rc;
	char p1bc[0x25e - 0x1bc];
	bool windowed;
};
#pragma code_seg(".text$00886E90")
void cGDriver::MoveWindowRect(int x, int y)
{
	if (windowed) {
		int w = rc.right - rc.left;
		int h = rc.bottom - rc.top;
		SetRect(&rc, x, y, x + w, y + h);
		width = w;
		height = h;
	}
}
#pragma code_seg()
}
// submitted: noratheexplora; model claude-opus-5-5
