struct HWND__ { int unused; };
typedef HWND__ *HWND;
struct GUID7 { unsigned a; unsigned short b, c; unsigned char d[8]; };
extern const GUID7 IID_IDirect3D7;
struct IDD7 { virtual long __stdcall QueryInterface(const GUID7 &iid, void **out); };
namespace nSGLDX7 {
class cDXContext {
public:
	virtual void v0(); virtual void v1(); virtual void v2(); virtual void v3(); virtual void v4(); virtual void v5(); virtual void v6(); virtual void v7();
	virtual long Finish();
	long Setup(int dev, bool full, bool b3, HWND hwnd, int w, int h, int bpp, int z);
	long CreateDD();
	char p4[8];
	IDD7 *dd;
	void *d3d;
	char p14[0x28 - 0x14];
	HWND hwnd;
	char p2c;
	bool b3;
	char p2e[2];
	bool full;
	char p31[3];
	int dev;
	int w, h, bpp, z;
};
#pragma code_seg(".text$0088BF50")
long cDXContext::Setup(int dev_, bool full_, bool b3_, HWND hwnd_, int w_, int h_, int bpp_, int z_)
{
	dev = dev_;
	full = full_;
	b3 = b3_;
	hwnd = hwnd_;
	w = w_;
	h = h_;
	bpp = bpp_;
	z = z_;
	long hr = CreateDD();
	if (hr >= 0) {
		hr = dd->QueryInterface(IID_IDirect3D7, &d3d);
		if (hr >= 0)
			hr = Finish();
	}
	return hr;
}
#pragma code_seg()
}
// submitted: noratheexplora; model claude-opus-5-5
