//@@block 008302E0
struct cPixelFormatOut_008302E0
{
	int format;
	int extra;
};

class cISurface_008302E0
{
public:
	virtual void s00_008302E0(); virtual void s01_008302E0(); virtual void s02_008302E0(); virtual void s03_008302E0();
	virtual void s04_008302E0(); virtual void s05_008302E0();
	virtual bool Lock(int flags);
	virtual void Unlock(int flags);
	virtual void s08_008302E0();
	virtual int GetWidth();
	virtual int GetHeight();
	virtual void s11_008302E0(); virtual void s12_008302E0(); virtual void s13_008302E0(); virtual void s14_008302E0();
	virtual int *GetPixelFormat(cPixelFormatOut_008302E0 *out);
	virtual void s16_008302E0();
	virtual int GetBytesPerPixel();
	virtual void s18_008302E0(); virtual void s19_008302E0(); virtual void s20_008302E0(); virtual void s21_008302E0();
	virtual void s22_008302E0(); virtual void s23_008302E0(); virtual void s24_008302E0(); virtual void s25_008302E0();
	virtual bool GetColorKey(unsigned int *key);
	virtual void s27_008302E0(); virtual void s28_008302E0(); virtual void s29_008302E0(); virtual void s30_008302E0();
	virtual void s31_008302E0(); virtual void s32_008302E0(); virtual void s33_008302E0();
	virtual char *GetBits();
	virtual int GetPitch();
};

struct cBlitInfo_008302E0
{
	char *bits;
	int pitch;
	int width;
	int height;
	int format;
	int bytesPerPixel;
	int originX;
	int originY;
	int sizeX;
	int sizeY;
	int pixelMode;
	int color;
	unsigned int colorKey;
	bool hasColorKey;
};

class cIBlitter_008302E0
{
public:
	virtual void s00_008302E0();
	virtual void FillColor(int x, int y, void *dest, int color);
	virtual void FillPattern(int x, int y, void *dest, void *pattern);
	virtual void FillColorAlpha(int x, int y, void *dest, int color, int alpha);
	virtual void FillPatternAlpha(int x, int y, void *dest, void *pattern);
	virtual void FillTexture(int x, int y, void *dest, cBlitInfo_008302E0 *info, int *origin, int flags);
};

class T_008302E0_008302E0
{
public:
	void DrawPreclippedSpanList(int x, int y);
	char pad0[0x24];
	cISurface_008302E0 *texture;
	int originX;
	int originY;
	char pad30[0x38 - 0x30];
	int textureWidth;
	int textureHeight;
	bool centerTexture;
	bool useAlpha;
	bool flagB;
	char pad43;
	char pattern[0x74 - 0x44];
	bool usePattern;
	char pad75[3];
	char dest[0x94 - 0x78];
	int tileLeft;
	int tileTop;
	int tileRight;
	int tileBottom;
	bool tile;
	char padA5[0xb0 - 0xa5];
	cIBlitter_008302E0 *blitter;
	int alpha;
	char padB8[0xc4 - 0xb8];
	int color;
};


#pragma code_seg(".text$008302E0")
void T_008302E0_008302E0::DrawPreclippedSpanList(int x, int y)
{
    cISurface_008302E0 *& pm_texture = texture;
    if (pm_texture)
    {
        {
            if (pm_texture->Lock(0x800))
            {
                cBlitInfo_008302E0 info;
                cPixelFormatOut_008302E0 fmt;
                info.width = pm_texture->GetWidth();
                info.height = pm_texture->GetHeight();
                info.format = *pm_texture->GetPixelFormat(&fmt);
                info.bits = pm_texture->GetBits();
                info.pitch = pm_texture->GetPitch();
                int *ps_bytesPerPixel = &info.bytesPerPixel;
                *ps_bytesPerPixel = pm_texture->GetBytesPerPixel();
                switch (info.format)
                {
                    case 7:
                    info.pixelMode = 0;
                    break;
                    case 6:
                    info.pixelMode = 1;
                    break;
                    case 4:
                    info.pixelMode = 2;
                    break;
                    case 5:
                    info.pixelMode = 3;
                    break;
                    case 9:
                    info.pixelMode = 4;
                    break;
                    case 8:
                    info.pixelMode = 5;
                    break;
                    case 2:
                    info.pixelMode = 6;
                    break;
                    default:
                    pm_texture->Unlock(0x800);
                    return;
                }
                info.hasColorKey = pm_texture->GetColorKey(&info.colorKey);
                if (info.hasColorKey)
                {
                    switch (info.pixelMode)
                    {
                        case 0:
                        info.colorKey &= 0xfff;
                        break;
                        case 1:
                        case 2:
                        info.colorKey &= 0x7fff;
                        break;
                        case 3:
                        info.colorKey &= 0xffff;
                        break;
                        case 4:
                        case 5:
                        info.colorKey &= 0xffffff;
                        break;
                        case 6:
                        info.hasColorKey = false;
                        break;
                    }
                }
                info.color = alpha;
                int flags = useAlpha ? (flagB ? 3 : 1) : (flagB ? 2 : 0);
                if (tile)
                {
                    int* rc = &tileLeft;
                    unsigned int w = rc[2] - rc[0];
                    unsigned int h = rc[3] - rc[1];
                    info.bits = &info.bits[tileLeft * info.bytesPerPixel] + tileTop * info.pitch;
                    info.width = w;
                    info.height = h;
                    info.originX = (0x7fffffff - 0x7fffffffu % w - originX) % w;
                    info.originY = (0x7fffffff - 0x7fffffffu % h - originY) % h;
                    blitter->FillTexture(x, y, dest, &info, &info.originX, flags | 8);
                }
                else
                {
                    if (centerTexture)
                    {
                        info.originX = (textureWidth >> 1) - originX;
                        info.originY = (textureHeight >> 1) - originY;
                        info.sizeX = textureWidth;
                        info.sizeY = textureHeight;
                        blitter->FillTexture(x, y, dest, &info, &info.originX, flags | 4);
                    }
                    else
                    {
                        info.bits = info.bits - (originX * info.bytesPerPixel + originY * info.pitch);
                        blitter->FillTexture(x, y, dest, &info, &info.originX, flags);
                    }
                }
                pm_texture->Unlock(0x800);
            }
        }
    }
    else
    {
        if (usePattern)
        {
            if (useAlpha)
            {
                blitter->FillPatternAlpha(x, y, dest, pattern);
            }
            else
            {
                blitter->FillPattern(x, y, dest, pattern);
            }
        }
        else
        {
            if (useAlpha)
            {
                blitter->FillColorAlpha(x, y, dest, color, alpha);
            }
            else
            {
                blitter->FillColor(x, y, dest, color);
            }
        }
    }
}
#pragma code_seg()// submitted: ploppable-llama; model claude-opus-5-5
