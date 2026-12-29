// flags: o1
// NM 0089854E cFontX_0089854E::SetScaling (names inferred)
typedef unsigned int uint32_t;

struct cReset_0089854E { void Reset(); };   // 0x008982BA
struct T2KObjM_0089854E { char pad_0xad[0x6c]; int f6c; char pad_0xad70[4]; int f74; char pad_0xad78[4]; int f7c; };
struct T2KHolder_0089854E { char pad_0xad[8]; T2KObjM_0089854E *obj; char pad_0xc[0x24 - 0xc]; int kind; };
void T2K_SetSize(T2KObjM_0089854E *obj, int a, int b, int c, int *rect, int d, int *out);   // 0x0089DC9A

class cFontX_0089854E
{
public:
	void SetScaling(float sx, float sy);   // 0x0089854E
	char pad_0xad00[0x38];
	uint32_t size;           // +0x38
	uint32_t lineHeight;     // +0x3C
	char pad_0x40[0x68 - 0x40];
	float scaleX;            // +0x68
	float scaleY;            // +0x6C
	char pad_0x70[0x84 - 0x70];
	int f84, f88;            // +0x84
	char pad_0x8c[0xEC - 0x8C];
	T2KHolder_0089854E *t2k;          // +0xEC
	char pad_0xf0[0x104 - 0xF0];
	cReset_0089854E r104;             // +0x104
	char pad_0x105[0x12C - 0x105];
	int f12c;                // +0x12C
	cReset_0089854E r130;             // +0x130
	char pad_0x131[0x158 - 0x131];
	int f158;                // +0x158
};

#pragma code_seg(".text$0089854E")
void cFontX_0089854E::SetScaling(float sx, float sy)
{
	if (sx < 0.01f)
		sx = 0.01f;
	if (sx > 1000.0f)
		sx = 1000.0f;
	if (sy < 0.01f)
		sy = 0.01f;
	if (sy > 1000.0f)
		sy = 1000.0f;
	if (sx != scaleX || sy != scaleY)
	{
		int rect[4];
		int out;
		scaleX = sx;
		scaleY = sy;
		r104.Reset();
		r130.Reset();
		out = 0;
		rect[0] = (int)((float)size * (scaleX * 65536.0f));
		rect[1] = 0;
		rect[2] = 0;
		rect[3] = (int)((float)size * (scaleY * 65536.0f));
		T2K_SetSize(t2k->obj, 1, 0x48, 0x48, rect, 1, &out);
	}
}
#pragma code_seg()
