typedef unsigned int u32;
typedef int i32;
struct sDX7Rect { i32 l, t, r, b; };
struct cDX7View {
	char pad[0xb4];
	i32 x, y, w, h;
	char pad2[0x198 - 0xc4];
	i32 height;
	sDX7Rect GetViewport();
};
#pragma code_seg(".text$008DC6E0")
sDX7Rect cDX7View::GetViewport()
{
	sDX7Rect r;
	r.l = x;
	r.t = height - y - h;
	r.r = x + w;
	r.b = r.t + h;
	return r;
}
#pragma code_seg()
// submitted: noratheexplora
