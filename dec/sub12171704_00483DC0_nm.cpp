#include <string>
#include <vector>
typedef unsigned int uint32_t;
class __declspec(novtable) cIGZUnknown { public: virtual bool QueryInterface(uint32_t riid, void **ppvObj) = 0; virtual uint32_t AddRef() = 0; virtual uint32_t Release() = 0; };
class __declspec(novtable) cIGZString : public cIGZUnknown
{
public:
	virtual void FromChar(const char *otherStr) = 0;
	virtual void FromChar(const char *otherStr, uint32_t length) = 0;
	virtual const char *ToChar() const = 0;
	virtual const char *Data() const = 0;
	virtual uint32_t Strlen() const = 0;
	virtual bool IsEqual(const cIGZString *other, bool caseSensitive) const = 0;
	virtual bool IsEqual(const cIGZString &other, bool caseSensitive) const = 0;
	virtual bool IsEqual(const char *other, uint32_t otherLen, bool caseSensitive) const = 0;
	virtual int CompareTo(const cIGZString &other, bool caseSensitive) const = 0;
	virtual int CompareTo(const char *other, uint32_t otherLen, bool caseSensitive) const = 0;
	virtual cIGZString &operator=(const cIGZString &other) = 0;
	virtual void Copy(const cIGZString &src) = 0;
	virtual void Resize(uint32_t newLength) = 0;
	virtual cIGZString &Append(const char *src, uint32_t srcLen) = 0;
	virtual cIGZString &Append(const cIGZString &src) = 0;
	virtual cIGZString &Insert(uint32_t position, const char *src, uint32_t srcLen) = 0;
	virtual cIGZString &Insert(uint32_t position, const cIGZString &src) = 0;
	virtual cIGZString &Replace(uint32_t position, const char *src, uint32_t srcLen) = 0;
	virtual cIGZString &Replace(uint32_t position, const cIGZString &src) = 0;
	virtual cIGZString &Erase(uint32_t position, uint32_t length) = 0;
	virtual uint32_t Find(const char *needle, uint32_t position, bool caseSensitive) const = 0;
	virtual uint32_t Find(const cIGZString &needle, uint32_t position, bool caseSensitive) const = 0;
	virtual uint32_t RFind(const char *needle, uint32_t position, bool caseSensitive) const = 0;
	virtual uint32_t RFind(const cIGZString &needle, uint32_t position, bool caseSensitive) const = 0;
	virtual void Sprintf(const char *format, ...) = 0;
};
class cRZString : public cIGZString, public std::string
{
public:
	cRZString() : refCount(0) {}
	cRZString(const cRZString &src, uint32_t position = 0, uint32_t count = (uint32_t)-1) : std::string(src, position, count), refCount(0) {}
	virtual ~cRZString() {}
	virtual bool QueryInterface(uint32_t riid, void **ppvObj);
	virtual uint32_t AddRef();
	virtual uint32_t Release();
	virtual void FromChar(const char *otherStr);
	virtual void FromChar(const char *otherStr, uint32_t length);
	virtual const char *ToChar() const;
	virtual const char *Data() const;
	virtual uint32_t Strlen() const;
	virtual bool IsEqual(const cIGZString *other, bool caseSensitive) const;
	virtual bool IsEqual(const cIGZString &other, bool caseSensitive) const;
	virtual bool IsEqual(const char *other, uint32_t otherLen, bool caseSensitive) const;
	virtual int CompareTo(const cIGZString &other, bool caseSensitive) const;
	virtual int CompareTo(const char *other, uint32_t otherLen, bool caseSensitive) const;
	virtual cIGZString &operator=(const cIGZString &other);
	virtual void Copy(const cIGZString &src);
	virtual void Resize(uint32_t newLength);
	virtual cIGZString &Append(const char *src, uint32_t srcLen);
	virtual cIGZString &Append(const cIGZString &src);
	virtual cIGZString &Insert(uint32_t position, const char *src, uint32_t srcLen);
	virtual cIGZString &Insert(uint32_t position, const cIGZString &src);
	virtual cIGZString &Replace(uint32_t position, const char *src, uint32_t srcLen);
	virtual cIGZString &Replace(uint32_t position, const cIGZString &src);
	virtual cIGZString &Erase(uint32_t position, uint32_t length);
	virtual uint32_t Find(const char *needle, uint32_t position, bool caseSensitive) const;
	virtual uint32_t Find(const cIGZString &needle, uint32_t position, bool caseSensitive) const;
	virtual uint32_t RFind(const char *needle, uint32_t position, bool caseSensitive) const;
	virtual uint32_t RFind(const cIGZString &needle, uint32_t position, bool caseSensitive) const;
	virtual void Sprintf(const char *format, ...);
protected:
	uint32_t refCount;
};

struct cRect { int l, t, r, b;
	bool Contains(int x, int y) const { return x >= l && y >= t && x <= r && y <= b; } };

struct cFRect { float x1, y1, x0, y0; };
struct cFPt { float x, y; };
struct cPt { int x, y; };
struct cLotObject {
	unsigned char type;
	char pad_0x01[0xf];
	cFRect bounds;     // 0x10
	char pad_0x20[0x14];
};

struct cLotConfig {
	char pad_0x00[0x20];
	unsigned char sizeX;   // 0x20
	unsigned char sizeZ;   // 0x21
	char pad_0x22[0x6e];
	std::vector<cLotObject> objects;  // 0x90
};

struct cIView { virtual void vfn_0x00(); virtual void vfn_0x04(); virtual void vfn_0x08(); virtual void vfn_0x0c();
	virtual void vfn_0x10(); virtual void vfn_0x14(); virtual void vfn_0x18(); virtual void vfn_0x1c();
	virtual void vfn_0x20(); virtual void vfn_0x24(); virtual void vfn_0x28(); virtual void vfn_0x2c();
	virtual void vfn_0x30(); virtual void vfn_0x34(); virtual void vfn_0x38(); virtual void vfn_0x3c();
	virtual void vfn_0x40(); virtual void vfn_0x44(); virtual void vfn_0x48(); virtual void vfn_0x4c();
	virtual void vfn_0x50(); virtual void vfn_0x54(); virtual void vfn_0x58(); virtual void vfn_0x5c();
	virtual void vfn_0x60(); virtual void vfn_0x64(); virtual void vfn_0x68(); virtual void vfn_0x6c();
	virtual void vfn_0x70(); virtual void vfn_0x74(); virtual void vfn_0x78(); virtual void vfn_0x7c();
	virtual void vfn_0x80(); virtual void vfn_0x84(); virtual void vfn_0x88(); virtual void vfn_0x8c();
	virtual void vfn_0x90(); virtual void vfn_0x94(); virtual void vfn_0x98(); virtual void vfn_0x9c();
	virtual void vfn_0xa0(); virtual void vfn_0xa4(); virtual void vfn_0xa8(); virtual void vfn_0xac();
	virtual void vfn_0xb0(); virtual void vfn_0xb4(); virtual void vfn_0xb8(); virtual void vfn_0xbc();
	virtual void vfn_0xc0(); virtual void vfn_0xc4(); virtual void vfn_0xc8(); virtual void vfn_0xcc();
	virtual void vfn_0xd0(); virtual void vfn_0xd4(); virtual void vfn_0xd8(); virtual void vfn_0xdc();
	virtual void vfn_0xe0(); virtual void vfn_0xe4(); virtual void vfn_0xe8(); virtual void vfn_0xec();
	virtual void vfn_0xf0();
	virtual void ToScreen(void *win, int *x, int *y); // 0xf4
};
struct cIViewHolder { virtual void vfn_0x00(); virtual void vfn_0x04(); virtual void vfn_0x08(); virtual cIView *GetView(); };
struct cIEditorHost { virtual void vfn_0x00(); virtual void vfn_0x04(); virtual void vfn_0x08(); virtual void vfn_0x0c();
	virtual void vfn_0x10(); virtual void vfn_0x14(); virtual void vfn_0x18(); virtual void vfn_0x1c();
	virtual void vfn_0x20(); virtual void vfn_0x24(); virtual void vfn_0x28(); virtual void vfn_0x2c();
	virtual void vfn_0x30(); virtual void vfn_0x34(); virtual void vfn_0x38(); virtual void vfn_0x3c();
	virtual void vfn_0x40(); virtual void vfn_0x44(); virtual void vfn_0x48(); virtual void vfn_0x4c();
	virtual void vfn_0x50(); virtual void vfn_0x54(); virtual void vfn_0x58(); virtual void vfn_0x5c();
	virtual void vfn_0x60(); virtual void vfn_0x64(); virtual void vfn_0x68(); virtual void vfn_0x6c();
	virtual void vfn_0x70(); virtual void vfn_0x74(); virtual void vfn_0x78(); virtual void vfn_0x7c();
	virtual void vfn_0x80(); virtual void vfn_0x84(); virtual void vfn_0x88(); virtual void vfn_0x8c();
	virtual void vfn_0x90();
	virtual void PopModal(void *win); // 0x94
};

extern const char *DAT_00b0943c[];
int FUN_005f9f10(void *win, int x, int y, const std::vector<cRZString> &items, cRZString *title, int flags);

struct cSC4WinLotConfigurationEditor {
	void *vptr;
	cIEditorHost *host;          // 0x04
	char pad_0x08[0x130];
	cIViewHolder *viewHolder;    // 0x138
	char pad_0x13c[0x54];
	cLotConfig *lot;             // 0x190
	char pad_0x194[0x18];
	float scale;                 // 0x1ac
	cLotObject *selected;        // 0x1b0
	int selectedIndex;           // 0x1b4

	void GetObjectRect(const cLotObject *obj, cRect *out);  // 0x47b310
	void GetLotRect(cRect *out);                           // 0x47b390
	int DoHitTest(int x, int y, uint32_t flags, cLotObject **out);
};

__forceinline void Inv(float &d, float s) { d = 1.0f / s; }
__forceinline void ScreenRect(const cSC4WinLotConfigurationEditor *e, const float *in, int *out)
{
	float t[4];
	t[0] = in[6];
	t[1] = in[7];
	t[2] = in[4];
	t[3] = in[5];
	float s; Inv(s, e->scale);
	out[0] = (int)(t[0] * s);
	out[1] = (int)(t[1] * s);
	float s2 = 1.0f / e->scale;
	out[2] = (int)(t[2] * s2);
	out[3] = (int)(t[3] * s2);
}
#pragma code_seg(".text$00483DC0")
int cSC4WinLotConfigurationEditor::DoHitTest(int x, int y, uint32_t flags, cLotObject **out)
{
	*out = 0;
	cLotObject *sel = selected;
	bool multi = (flags >> 1) & 1;
	if (sel != 0 && !multi)
	{
		int px = x;
		cRect r;
		GetObjectRect(sel, &r);
		if (r.Contains(px, y))
		{
			*out = sel;
			return selectedIndex + 100;
		}
	}
	std::vector<uint32_t> hits;
	int i = 0;
	for (cLotObject *o = lot->objects.begin(); o != lot->objects.end(); ++o, ++i)
	{
		cRect r;
		ScreenRect(this, (const float *)o, &r.l);
		if (r.Contains(x, y))
			hits.push_back(i);
	}

	if (!hits.empty())
	{
		uint32_t count = hits.size();
		uint32_t index;
		if (count > 1 && multi)
		{
			std::vector<cRZString> names;
			for (uint32_t j = 0; j < count; j++)
			{
				uint32_t id = hits[j];
				int type = lot->objects[id].type;
				cRZString name;
				name.Sprintf("%d: %s", id, DAT_00b0943c[type]);
				names.push_back(name);
			}
			viewHolder->GetView()->ToScreen(this, &x, &y);
			uint32_t choice = FUN_005f9f10(this, x, y, names, 0, 0);
			if (choice >= count)
				return 0;
			index = hits[choice];
			host->PopModal(this);
		}
		else
		{
			index = hits[0];
		}
		*out = &lot->objects[index];
		return index + 100;
	}

	{
	cRect grid;
	GetLotRect(&grid);
	cLotConfig *l = lot;
	int n = l->sizeX;
	int k;
	for (k = 0; k <= n; k++)
	{
		float s = 1.0f / scale;
		int p = (int)((float)(k * 16) * s);
		if (x >= p - 3 && x <= p + 3 && y <= grid.b)
			return 3;
	}
	n = l->sizeZ;
	for (k = 0; k <= n; k++)
	{
		float s = 1.0f / scale;
		int p = (int)((float)(k * 16) * s);
		if (y >= p - 3 && y <= p + 3 && x <= grid.r)
			return 3;
	}

	cRect lr;
	GetLotRect(&lr);
	cRect h1;
	h1.l = lr.r; h1.t = lr.t; h1.r = lr.r + 6; h1.b = lr.b + 6;
	cRect h2;
	h2.l = lr.l; h2.t = lr.b; h2.r = lr.r + 6; h2.b = lr.b + 6;
	if (h1.Contains(x, y) || h2.Contains(x, y))
		return 2;
	else if (grid.Contains(x, y))
		return 1;
	else
		return 0;
	}
}
#pragma code_seg()
// submitted: ploppable-llama; model claude-opus-5-5
// improves: 00483DC0
// cleaner: clean rewrite with real STLport vectors and cRZString; old draft read the grid rect before GetLotRect filled it and had the handle tests wrong
