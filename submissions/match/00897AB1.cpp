// flags: o1
// NM 0089854E cFontX::SetScale: orig 273 B (class f151CC4_0 of the symbol table; layout and names inferred)
typedef unsigned int uint32_t;
typedef unsigned short uint16_t;
typedef unsigned char uint8_t;

struct cReset { void Reset(); };   // 0x008982BA
struct T2KObjM { char pad[0x6c]; int f6c; char pad70[4]; int f74; char pad78[4]; int f7c; };
struct T2KHolder { char pad[8]; T2KObjM *obj; char pad0c[0x24 - 0xc]; int kind; };
void T2K_SetSize(T2KObjM *obj, int a, int b, int c, int *rect, int d, int *out);   // 0x0089DC9A

class cFontX
{
public:
	void SetScale(float sx, float sy);   // 0x0089854E
	bool SetSize(uint32_t sz);           // 0x00897AB1
	char pad00[0x38];
	uint32_t size;           // +0x38
	uint32_t lineHeight;     // +0x3C
	char pad40[0x68 - 0x40];
	float scaleX;            // +0x68
	float scaleY;            // +0x6C
	char pad70[0x84 - 0x70];
	int f84, f88;            // +0x84
	char pad8c[0xEC - 0x8C];
	T2KHolder *t2k;          // +0xEC
	char padf0[0x104 - 0xF0];
	cReset r104;             // +0x104
	char pad105[0x12C - 0x105];
	int f12c;                // +0x12C
	cReset r130;             // +0x130
	char pad131[0x158 - 0x131];
	int f158;                // +0x158
};


#pragma code_seg(".text$00897AB1")
// NM 00897AB1 cFontX::SetSize: orig 299 B
bool cFontX::SetSize(uint32_t sz)
{
	if (sz && !f12c && !f158)
	{
		T2KHolder *h;
		if (sz > 0x800)
			sz = 0x800;
		h = t2k;
		size = sz;
		if (h && h->obj)
		{
			int rect[4];
			int out = 0;
			rect[0] = (int)((scaleX * 65536.0f) * (float)size);
			rect[1] = 0;
			rect[2] = 0;
			rect[3] = (int)((scaleY * 65536.0f) * (float)size);
			T2K_SetSize(h->obj, 1, 0x48, 0x48, rect, 1, &out);
			f88 = h->obj->f7c / 0x10000;
			f84 = (h->obj->f7c + h->obj->f6c) / 0x10000;
			lineHeight = (h->obj->f7c - h->obj->f74 + h->obj->f6c) / 0x10000;
			if (!(lineHeight > 0))
				lineHeight = 1;
			if (h->kind == 2 || h->kind == 3)
			{
				lineHeight++;
				if (lineHeight > 0x1C)
					lineHeight++;
			}
			return out == 0;
		}
		return true;
	}
	return false;
}
#pragma code_seg()
// submitted: noratheexplora; model claude-opus-5-5
