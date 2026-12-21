// flags: o1
// cGZWinGenTitleBar::Init (Mac name): loads the 3-state title bar button image and
// slices it into the three button sprites at +0x110 / +0x118 / +0x114.
typedef unsigned int uint32_t;
typedef unsigned char uint8_t;

void RZSTLFree(void *);   // 0x0090CF63

class IQI
{
public:
	virtual bool QueryInterface(uint32_t iid, void **out);
	virtual uint32_t AddRef();
	virtual uint32_t Release();
};

// the image the buttons are cut from
class cIGZImage : public IQI
{
public:
	virtual bool Create(int bitsX, int bitsY, int width, int height);   // +0x0c
	virtual void vfn_0x10();
	virtual void vfn_0x14();
	virtual bool Lock(int mode);          // +0x18
	virtual void Unlock(int mode);        // +0x1c
	virtual void vfn_0x20();
	virtual int GetWidth();               // +0x24
	virtual uint32_t GetHeight();         // +0x28
	virtual void vfn_0x2c();
	virtual void vfn_0x30();
	virtual void vfn_0x34();
	virtual void vfn_0x38();
	virtual void vfn_0x3c();
	virtual void vfn_0x40();
	virtual void vfn_0x44();
	virtual void Fill(int colour, int flags);   // +0x48
};

// the service behind G16WinPtr
class cIGZImageSource : public IQI
{
public:
	virtual void vfn_0x0c();
	virtual void vfn_0x10();
	virtual void *GetResource(uint32_t id);       // +0x14
	virtual void vfn_0x18();
	virtual cIGZImage *GetImage(uint32_t id);     // +0x1c
};

class cIGZImageFactory : public IQI
{
public:
	virtual void CreateImage(cIGZImage **out);    // +0x0c
	virtual void vfn_0x10();
	virtual void vfn_0x14();
	virtual void vfn_0x18();
	virtual void vfn_0x1c();
	virtual void vfn_0x20();
	virtual int *GetDefaultSize(int *out);        // +0x24
};

struct G16WinPtr { cIGZImageSource *p; G16WinPtr(); ~G16WinPtr(); };   // 0x007B2480 / 0x007B24B0
struct G118Ptr { cIGZImageFactory *p; G118Ptr(); ~G118Ptr(); };       // 0x00449560 / 0x004495C0
struct G16Ref { cIGZImage *p; G16Ref &operator=(cIGZImage *o); };       // 0x005447B0

// TODO(layout): 0x14-byte string-like local (ctor 0x00578390), never used
struct gm1269_578390
{
	void *vt;
	char *buf;
	int pad_0x8[3];
	gm1269_578390();
	~gm1269_578390() { if (buf) RZSTLFree(buf); }
};


struct cGZWinFlags
{
	uint32_t b0 : 1;
	uint32_t b1 : 1;
	uint32_t b2 : 1;
	uint32_t pad3 : 5;
	uint32_t b8 : 1;
	uint32_t b9 : 1;
	uint32_t b10 : 1;
};

struct cRect { int left, top, right, bottom; };


class cGZWinGenTitleBar
{
public:
	bool Init();
	bool IsInitialized();                           // 0x0099BC31
	bool SetDrawService(void *svc);                 // 0x00998EDC
	bool MakeSprite(uint32_t id, cIGZImage *img, cRect *rc, IQI **out);   // 0x0099A70F
	bool BaseInit();                                // 0x0099C2C3

	char pad_0x0[0xf4];
	cGZWinFlags flags;          // +0xF4
	char pad_0xf8[0x110 - 0xf8];
	IQI *button0;               // +0x110
	IQI *button2;               // +0x114
	IQI *button1;               // +0x118
};



// the window behind a button sprite
struct cSpriteWinState
{
	virtual void vfn_0x000(); virtual void vfn_0x004(); virtual void vfn_0x008(); virtual void vfn_0x00c();
	virtual void vfn_0x010(); virtual void vfn_0x014(); virtual void vfn_0x018(); virtual void vfn_0x01c();
	virtual void vfn_0x020(); virtual void vfn_0x024(); virtual void vfn_0x028(); virtual void vfn_0x02c();
	virtual void vfn_0x030(); virtual void vfn_0x034(); virtual void vfn_0x038(); virtual void vfn_0x03c();
	virtual void vfn_0x040(); virtual void vfn_0x044(); virtual void vfn_0x048(); virtual void vfn_0x04c();
	virtual void vfn_0x050(); virtual void vfn_0x054(); virtual void vfn_0x058(); virtual void vfn_0x05c();
	virtual void vfn_0x060(); virtual void vfn_0x064(); virtual void vfn_0x068(); virtual void vfn_0x06c();
	virtual void vfn_0x070(); virtual void vfn_0x074(); virtual void vfn_0x078(); virtual void vfn_0x07c();
	virtual void vfn_0x080(); virtual void vfn_0x084(); virtual void vfn_0x088(); virtual void vfn_0x08c();
	virtual void vfn_0x090(); virtual void vfn_0x094(); virtual void vfn_0x098(); virtual void vfn_0x09c();
	virtual void vfn_0x0a0(); virtual void vfn_0x0a4(); virtual void vfn_0x0a8(); virtual void vfn_0x0ac();
	virtual void vfn_0x0b0(); virtual void vfn_0x0b4(); virtual void vfn_0x0b8(); virtual void vfn_0x0bc();
	virtual void vfn_0x0c0(); virtual void vfn_0x0c4(); virtual void vfn_0x0c8(); virtual void vfn_0x0cc();
	virtual void vfn_0x0d0(); virtual void vfn_0x0d4(); virtual void vfn_0x0d8(); virtual void vfn_0x0dc();
	virtual void vfn_0x0e0(); virtual void vfn_0x0e4(); virtual void vfn_0x0e8(); virtual void vfn_0x0ec();
	virtual void vfn_0x0f0(); virtual void vfn_0x0f4(); virtual void vfn_0x0f8(); virtual void vfn_0x0fc();
	virtual void vfn_0x100(); virtual void vfn_0x104(); virtual void vfn_0x108(); virtual void vfn_0x10c();
	virtual void SetStateImage(int state, bool on);   // +0x110
};

class cIGZSprite : public IQI
{
public:
	virtual cSpriteWinState *GetWin();   // +0x0c
};

#pragma code_seg(".text$0099AC7E")
bool cGZWinGenTitleBar::Init()
{
	if (!IsInitialized())
	{
		G16WinPtr source;
		if (!source.p)
		return false;
		cIGZImageSource *src = source.p;
		void *res = src->GetResource(0xe2b14587);
		if (!res)
		res = src->GetResource(0x68963c4c);
		SetDrawService(res);
		cIGZImage *img;
		{
			G16Ref ref;
			ref.p = 0;
			ref = src->GetImage(0xe2b14589);
			img = ref.p;
			if (!img)
			{
				G118Ptr factory;
				cIGZImage *created;
				factory.p->CreateImage(&created);
				ref = created;
				created->Release();
				img = ref.p;
				if (!img)
				return false;
				int size;
				int *dims = factory.p->GetDefaultSize(&size);
				if (!img->Create(0x40, 0x40, dims[0], dims[1]))
				{
					img->Release();
					return false;
				}
				if (!img->Lock(0x8001))
				{
					img->Release();
					return false;
				}
				img->Fill(-1, 0);
				img->Unlock(0x8001);
			}
		}
		{
			gm1269_578390 unused;
			int step = img->GetHeight() >> 2;
			cRect rc;
			rc.left = 0;
			rc.top = 0;
			rc.right = img->GetWidth();
			rc.bottom = step;

			if (button0)
			{
				button0->Release();
				button0 = 0;
			}
			if (!MakeSprite(0x42b7c353, img, &rc, &button0))
			goto fail;
			((cIGZSprite *)button0)->GetWin()->SetStateImage(1, flags.b0);
			((cIGZSprite *)button0)->GetWin()->SetStateImage(2, !flags.b8);
			rc.top += step;
			rc.bottom += step;

			if (button1)
			{
				button1->Release();
				button1 = 0;
			}
			if (!MakeSprite(0x42b7c355, img, &rc, &button1))
			goto fail;
			((cIGZSprite *)button1)->GetWin()->SetStateImage(1, flags.b2);
			((cIGZSprite *)button1)->GetWin()->SetStateImage(2, !flags.b10);
			rc.top += step;
			rc.bottom += step;

			if (button2)
			{
				button2->Release();
				button2 = 0;
			}
			if (!MakeSprite(0x42b7c354, img, &rc, &button2))
			goto fail;
			((cIGZSprite *)button2)->GetWin()->SetStateImage(1, flags.b1);
			((cIGZSprite *)button2)->GetWin()->SetStateImage(2, !flags.b9);
			BaseInit();
			img->Release();
			return true;
		}
	fail:
		img->Release();
		return false;
	}
	return true;
}
#pragma code_seg()
// submitted: noratheexplora; model Claude Opus 5.5
// improves: 0099AC7E
