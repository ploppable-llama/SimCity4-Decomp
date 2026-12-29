// flags: o1
// More cHW_009BD278 (HTML window) methods; this-relative offsets are those of the original object (names inferred).
typedef unsigned int uint32_t;
struct sz;

struct cGZWinS_009BD278
{
	void SetFillColorRGBCall(unsigned char r, unsigned char g, unsigned char b);   // 0x0099BFAC
	void SetArea(int a, int b, int c, int d);   // 0x0099C837 (cGZWin::SetArea)
};
struct B99b774_009BD278
{
	bool QI_009BD278(uint32_t iid, void **ppv);   // 0x0099B774
};

struct IfWinS_009BD278
{
	virtual void g0_009BD278();
	virtual void g1_009BD278();
	virtual void g2_009BD278();
	virtual void g3_009BD278();
	virtual void g4_009BD278();
	virtual void g5_009BD278();
	virtual void g6_009BD278();
	virtual void g7_009BD278();
	virtual void g8_009BD278();
	virtual void g9_009BD278();
	virtual void g10_009BD278();
	virtual void g11_009BD278();
	virtual void g12_009BD278();
	virtual void g13_009BD278();
	virtual void g14_009BD278();
	virtual void g15_009BD278();
	virtual void g16_009BD278();
	virtual void g17_009BD278();
	virtual void g18_009BD278();
	virtual void g19_009BD278();
	virtual void g20_009BD278();
	virtual void g21_009BD278();
	virtual void g22_009BD278();
	virtual void g23_009BD278();
	virtual void g24_009BD278();
	virtual void g25_009BD278();
	virtual void g26_009BD278();
	virtual void g27_009BD278();
	virtual void g28_009BD278();
	virtual void g29_009BD278();
	virtual void g30_009BD278();
	virtual void g31_009BD278();
	virtual void g32_009BD278();
	virtual void g33_009BD278();
	virtual void g34_009BD278();
	virtual void g35_009BD278();
	virtual void g36_009BD278();
	virtual void g37_009BD278();
	virtual void g38_009BD278();
	virtual void g39_009BD278();
	virtual void g40_009BD278();
	virtual int w();
	virtual int h();
	virtual void g43_009BD278();
	virtual void g44_009BD278();
	virtual void g45_009BD278();
	virtual void g46_009BD278();
	virtual void g47_009BD278();
	virtual void g48_009BD278();
	virtual void g49_009BD278();
	virtual void g50_009BD278();
	virtual void g51_009BD278();
	virtual void g52_009BD278();
	virtual void g53_009BD278();
	virtual void g54_009BD278();
	virtual void setrect_009BD278(int,int,int,int);
	virtual void g56_009BD278();
	virtual void g57_009BD278();
	virtual void g58_009BD278();
	virtual void g59_009BD278();
	virtual void g60_009BD278();
	virtual void g61_009BD278();
	virtual void g62_009BD278();
	virtual int getid_009BD278();
};
struct IfObjP_009BD278
{
	virtual void g0_009BD278();
	virtual uint32_t AddRef();
	virtual uint32_t Release();
	virtual void g3_009BD278();
	virtual void g4_009BD278();
	virtual void g5_009BD278();
	virtual void g6_009BD278();
	virtual void g7_009BD278();
	virtual void g8_009BD278();
	virtual void g9_009BD278();
	virtual void g10_009BD278();
	virtual void g11_009BD278();
	virtual void* v30();
};
struct IfScroll_009BD278
{
	virtual void g0_009BD278();
	virtual void g1_009BD278();
	virtual void g2_009BD278();
	virtual IfWinS_009BD278* win();
	virtual void g4_009BD278();
	virtual void setpos_009BD278(int);
	virtual int getpos_009BD278();
	virtual void setrange_009BD278(int,int);
	virtual void g8_009BD278();
	virtual void g9_009BD278();
	virtual void g10_009BD278();
	virtual void g11_009BD278();
	virtual void g12_009BD278();
	virtual void g13_009BD278();
	virtual void g14_009BD278();
	virtual void setpage_009BD278(int,int);
	virtual void g16_009BD278();
	virtual void v44(void*,IfObjP_009BD278*,int);
};
class cIGZLineInputService
{
public:
	virtual void g0_009BD278();
	virtual void g1_009BD278();
	virtual void g2_009BD278();
	virtual void g3_009BD278();
	virtual void g4_009BD278();
	virtual void g5_009BD278();
	virtual void g6_009BD278();
	virtual void g7_009BD278();
	virtual void g8_009BD278();
	virtual void g9_009BD278();
	virtual void g10_009BD278();
	virtual void g11_009BD278();
	virtual void g12_009BD278();
	virtual void g13_009BD278();
	virtual void g14_009BD278();
	virtual void g15_009BD278();
	virtual void g16_009BD278();
	virtual IfScroll_009BD278* create(int,int,int,int,int);
};
cIGZLineInputService *RZGetLineInputService();   // 0x00913C72
struct SP_009BD278 { IfObjP_009BD278 *p; __forceinline void Set(IfObjP_009BD278 *q) { if (q) q->AddRef(); if (p) p->Release(); p = q; } };
template <class T> inline const T &mn_009BD278(const T &a, const T &b) { return a < b ? a : b; }
template <class T> inline const T &mx_009BD278(const T &a, const T &b) { return a > b ? a : b; }
struct SV_009BD278
{
	virtual void g0_009BD278();
	virtual void g1_009BD278();
	virtual void g2_009BD278();
	virtual void g3_009BD278();
	virtual void g4_009BD278();
	virtual void g5_009BD278();
	virtual void get24_009BD278(int*,int*);
	virtual void setpos2_009BD278(int,int);
	virtual void g8_009BD278();
	virtual void g9_009BD278();
	virtual void getsz_009BD278(sz*);
	virtual void g11_009BD278();
	virtual void g12_009BD278();
	virtual void g13_009BD278();
	virtual void g14_009BD278();
	virtual void g15_009BD278();
	virtual void g16_009BD278();
	virtual void g17_009BD278();
	virtual void g18_009BD278();
	virtual void g19_009BD278();
	virtual void g20_009BD278();
	virtual void g21_009BD278();
	virtual void g22_009BD278();
	virtual void g23_009BD278();
	virtual void g24_009BD278();
	virtual void g25_009BD278();
	virtual void g26_009BD278();
	virtual void g27_009BD278();
	virtual void v70_009BD278(int);
};
struct sDims_009BD278 { char pad_0xad[0x14]; int w14, h18; };
struct sObjR_009BD278 { char pad_0xad[9]; bool b9; char pad_0xad2[2]; int l, t, r, b; };
struct IfM148_009BD278
{
	virtual void g0_009BD278();
	virtual void g1_009BD278();
	virtual void g2_009BD278();
	virtual void g3_009BD278();
	virtual void g4_009BD278();
	virtual void g5_009BD278();
	virtual void g6_009BD278();
	virtual void g7_009BD278();
	virtual void g8_009BD278();
	virtual void g9_009BD278();
	virtual void g10_009BD278();
	virtual void g11_009BD278();
	virtual sDims_009BD278* dims_009BD278();
	virtual sObjR_009BD278* get34_009BD278(int);
	virtual bool b38_009BD278();
	virtual void v3c_009BD278(int);
};
struct IfD_009BD278
{
	virtual void g0_009BD278();
	virtual void g1_009BD278();
	virtual void g2_009BD278();
	virtual void v3(void*);
	virtual void v4();
};
struct cHtmlCtx_009BD278 { void Op62_009BD278(); };   // 0x008FDE62
struct sPt_009BD278 { int a, b; };
void F8FB654_009BD278(void *, void *, void *);   // 0x008FB654 (cdecl)
struct IfX48_009BD278
{
	virtual void g0_009BD278();
	virtual void g1_009BD278();
	virtual void g2_009BD278();
	virtual void g3_009BD278();
	virtual void g4_009BD278();
	virtual void g5_009BD278();
	virtual void g6_009BD278();
	virtual void g7_009BD278();
	virtual void g8_009BD278();
	virtual void g9_009BD278();
	virtual void g10_009BD278();
	virtual void g11_009BD278();
	virtual void g12_009BD278();
	virtual void g13_009BD278();
	virtual void g14_009BD278();
	virtual void g15_009BD278();
	virtual void g16_009BD278();
	virtual void g17_009BD278();
	virtual void g18_009BD278();
	virtual void g19_009BD278();
	virtual void g20_009BD278();
	virtual void g21_009BD278();
	virtual void g22_009BD278();
	virtual void g23_009BD278();
	virtual void g24_009BD278();
	virtual void g25_009BD278();
	virtual void g26_009BD278();
	virtual void g27_009BD278();
	virtual void g28_009BD278();
	virtual void g29_009BD278();
	virtual void g30_009BD278();
	virtual void g31_009BD278();
	virtual void g32_009BD278();
	virtual void g33_009BD278();
	virtual void g34_009BD278();
	virtual void g35_009BD278();
	virtual void g36_009BD278();
	virtual void g37_009BD278();
	virtual void g38_009BD278();
	virtual void g39_009BD278();
	virtual void g40_009BD278();
	virtual void g41_009BD278();
	virtual void g42_009BD278();
	virtual void g43_009BD278();
	virtual void g44_009BD278();
	virtual void g45_009BD278();
	virtual void g46_009BD278();
	virtual void g47_009BD278();
	virtual void g48_009BD278();
	virtual void g49_009BD278();
	virtual void g50_009BD278();
	virtual void g51_009BD278();
	virtual void g52_009BD278();
	virtual void g53_009BD278();
	virtual void g54_009BD278();
	virtual void g55_009BD278();
	virtual void g56_009BD278();
	virtual void g57_009BD278();
	virtual void g58_009BD278();
	virtual void g59_009BD278();
	virtual void g60_009BD278();
	virtual void g61_009BD278();
	virtual void g62_009BD278();
	virtual void g63_009BD278();
	virtual void g64_009BD278();
	virtual void g65_009BD278();
	virtual void g66_009BD278();
	virtual void g67_009BD278();
	virtual void g68_009BD278();
	virtual void g69_009BD278();
	virtual void g70_009BD278();
	virtual void g71_009BD278();
	virtual void g72_009BD278();
	virtual void g73_009BD278();
	virtual void g74_009BD278();
	virtual void g75_009BD278();
	virtual void g76_009BD278();
	virtual void g77_009BD278();
	virtual void g78_009BD278();
	virtual void g79_009BD278();
	virtual void g80_009BD278();
	virtual void g81_009BD278();
	virtual void g82_009BD278();
	virtual void g83_009BD278();
	virtual void g84_009BD278();
	virtual void g85_009BD278();
	virtual void g86_009BD278();
	virtual void g87_009BD278();
	virtual void g88_009BD278();
	virtual void g89_009BD278();
	virtual void g90_009BD278();
	virtual void g91_009BD278();
	virtual void update();
};
struct cPreV_009BD278
{
	virtual void g0_009BD278();
	virtual uint32_t AddRef();
	virtual void g2_009BD278();
	virtual void g3_009BD278();
	virtual void g4_009BD278();
	virtual void g5_009BD278();
	virtual void g6_009BD278();
	virtual void g7_009BD278();
	virtual void g8_009BD278();
	virtual void g9_009BD278();
	virtual void g10_009BD278();
	virtual void g11_009BD278();
	virtual void g12_009BD278();
	virtual void g13_009BD278();
	virtual void setchild_009BD278(IfWinS_009BD278*);
	virtual void g15_009BD278();
	virtual void g16_009BD278();
	virtual void g17_009BD278();
	virtual void g18_009BD278();
	virtual void g19_009BD278();
	virtual void g20_009BD278();
	virtual void g21_009BD278();
	virtual void g22_009BD278();
	virtual void g23_009BD278();
	virtual void g24_009BD278();
	virtual void g25_009BD278();
	virtual void g26_009BD278();
	virtual void g27_009BD278();
	virtual void g28_009BD278();
	virtual void g29_009BD278();
	virtual void g30_009BD278();
	virtual void g31_009BD278();
	virtual void g32_009BD278();
	virtual void g33_009BD278();
	virtual void g34_009BD278();
	virtual void g35_009BD278();
	virtual void g36_009BD278();
	virtual void g37_009BD278();
	virtual void g38_009BD278();
	virtual void g39_009BD278();
	virtual void g40_009BD278();
	virtual int w();
	virtual int h();
	virtual void g43_009BD278();
	virtual void g44_009BD278();
	virtual void g45_009BD278();
	virtual void g46_009BD278();
	virtual void g47_009BD278();
	virtual void g48_009BD278();
	virtual void g49_009BD278();
	virtual void g50_009BD278();
	virtual void g51_009BD278();
	virtual void g52_009BD278();
	virtual void g53_009BD278();
	virtual void g54_009BD278();
	virtual void g55_009BD278();
	virtual void g56_009BD278();
	virtual void g57_009BD278();
	virtual void g58_009BD278();
	virtual void g59_009BD278();
	virtual void g60_009BD278();
	virtual void g61_009BD278();
	virtual void g62_009BD278();
	virtual void g63_009BD278();
	virtual void g64_009BD278();
	virtual void g65_009BD278();
	virtual void g66_009BD278();
	virtual void g67_009BD278();
	virtual void g68_009BD278();
	virtual void g69_009BD278();
	virtual void g70_009BD278();
	virtual void g71_009BD278();
	virtual void g72_009BD278();
	virtual void g73_009BD278();
	virtual void g74_009BD278();
	virtual void g75_009BD278();
	virtual void g76_009BD278();
	virtual void g77_009BD278();
	virtual void g78_009BD278();
	virtual void g79_009BD278();
	virtual void g80_009BD278();
	virtual void g81_009BD278();
	virtual void g82_009BD278();
	virtual void g83_009BD278();
	virtual void g84_009BD278();
	virtual void v154_009BD278(int,int);
	virtual void g86_009BD278();
	virtual void g87_009BD278();
	virtual void g88_009BD278();
	virtual void g89_009BD278();
	virtual void g90_009BD278();
	virtual void g91_009BD278();
	virtual void update();
	virtual void g93_009BD278();
	virtual void g94_009BD278();
	virtual void g95_009BD278();
	virtual void g96_009BD278();
	virtual void g97_009BD278();
	virtual void g98_009BD278();
	virtual void g99_009BD278();
	virtual void g100_009BD278();
	virtual void g101_009BD278();
	virtual void g102_009BD278();
	virtual void g103_009BD278();
	virtual void g104_009BD278();
	virtual void g105_009BD278();
	virtual void g106_009BD278();
	virtual void g107_009BD278();
	virtual int colorcall_009BD278(unsigned char,unsigned char,unsigned char);
	virtual void g109_009BD278();
	virtual void g110_009BD278();
	virtual void g111_009BD278();
	virtual void g112_009BD278();
	virtual void g113_009BD278();
	virtual void g114_009BD278();
	virtual void g115_009BD278();
	virtual void g116_009BD278();
	virtual void g117_009BD278();
	virtual void g118_009BD278();
	virtual void g119_009BD278();
	virtual void g120_009BD278();
	virtual void g121_009BD278();
	virtual void g122_009BD278();
	virtual void g123_009BD278();
	virtual void g124_009BD278();
	virtual void g125_009BD278();
	virtual void g126_009BD278();
	virtual void g127_009BD278();
	virtual void g128_009BD278();
	virtual void g129_009BD278();
	virtual void g130_009BD278();
	virtual void g131_009BD278();
	virtual void g132_009BD278();
	virtual void g133_009BD278();
	virtual void g134_009BD278();
	virtual void g135_009BD278();
	virtual void g136_009BD278();
	virtual void g137_009BD278();
	virtual void g138_009BD278();
	virtual void g139_009BD278();
	virtual void g140_009BD278();
	virtual void g141_009BD278();
	virtual void g142_009BD278();
	virtual void g143_009BD278();
	virtual void g144_009BD278();
	virtual int notify(int,void*);
};
struct Rect_009BD278 { int l, t, r, b; int w() const { return r - l; } };
struct RectU_009BD278 { union { Rect_009BD278 rc; struct { int rl, rt, rr, rb; }; }; int w() const { return rr - rl; } };
class cRZRect { public: int l, t, r, b; bool F5DC950_009BD278(const cRZRect *o); bool F7C1870() { return r <= l || b <= t; } };
struct sz { int w, h; bool Eq_009BD278(const sz *o); };   // 0x00798070
class cIGZPersistCacheStrategy_009BD278 { public: virtual bool QueryInterface(uint32_t, void **) = 0; virtual uint32_t AddRef() = 0; virtual uint32_t Release() = 0; };
template <class T> class cRZAutoRefCount { public: T *p; cRZAutoRefCount(T *q); ~cRZAutoRefCount() { if (p) p->Release(); } };
class cRZCriticalSection { public: virtual ~cRZCriticalSection(); virtual uint32_t Lock(); virtual uint32_t Unlock(); private: void *platformData; };
class cRZCriticalSectionHolder { public: cRZCriticalSectionHolder(cRZCriticalSection &cs); ~cRZCriticalSectionHolder() { cs.Unlock(); } private: const void *vtable; cRZCriticalSection &cs; };
struct IfOutA_009BD278
{
	virtual void g0_009BD278();
	virtual void g1_009BD278();
	virtual void v9_009BD278(void*);
};
struct IfFw2_009BD278
{
	virtual void g0_009BD278();
	virtual void g1_009BD278();
	virtual void g2_009BD278();
	virtual void g3_009BD278();
	virtual void g4_009BD278();
	virtual void g5_009BD278();
	virtual void g6_009BD278();
	virtual void g7_009BD278();
	virtual void v20_009BD278(void*);
};
struct sOut_009BD278 { char pad_0xad[4]; int kind; };
struct cIGZFramework
{
	virtual void g0_009BD278();
	virtual void g1_009BD278();
	virtual void g2_009BD278();
	virtual void g3_009BD278();
	virtual void g4_009BD278();
	virtual bool GetSystemService_009BD278(uint32_t,uint32_t,void**);
};
cIGZFramework *RZGetFramework();   // 0x008793EC
struct cSysSrv_009BD278
{
	void *p;
	cSysSrv_009BD278();
};
struct cSubA_009BD278
{
	virtual void a0_009BD278();
	bool F9A7_009BD278();
	void F127_009BD278(int a, int b, int c, int d);
};
struct cSubB_009BD278 { virtual void b0_009BD278(); };
struct IfOut_009BD278
{
	virtual void g0_009BD278(); virtual void g1_009BD278(); virtual void g2_009BD278(); virtual void g3_009BD278();
	virtual void g4_009BD278(); virtual void g5_009BD278(); virtual void g6_009BD278(); virtual void g7_009BD278();
	virtual void v8_009BD278(void *);
	virtual void v9_009BD278(void *);
	int kind;
	char pad_0xad[0x20];
	int f28, f2c;
};
struct IfSub_009BD278
{
	virtual void g0_009BD278();
	virtual void g1_009BD278();
	virtual void g2_009BD278();
	virtual void g3_009BD278();
	virtual void g4_009BD278();
	virtual void g5_009BD278();
	virtual void g6_009BD278();
	virtual void g7_009BD278();
	virtual void g8_009BD278();
	virtual void g9_009BD278();
	virtual void g10_009BD278();
	virtual void g11_009BD278();
	virtual void g12_009BD278();
	virtual void g13_009BD278();
	virtual void g14_009BD278();
	virtual void g15_009BD278();
	virtual void g16_009BD278();
	virtual void g17_009BD278();
	virtual void g18_009BD278();
	virtual void g19_009BD278();
	virtual void g20_009BD278();
	virtual void g21_009BD278();
	virtual void g22_009BD278();
	virtual void g23_009BD278();
	virtual void g24_009BD278();
	virtual void v64_009BD278(int);
};
struct sMsg_009BD278 { uint32_t id; void *w; int x, y; };
struct cHWlow_009BD278
{
	char pad_0xad4[0x20];
	cRZRect rc24;
	char pad_0xad34[0x14];
	IfX48_009BD278* m48;
	char pad_0xad4c[0x5C];
	int fa8;
	int fac;
	int fb0;
	int fb4;
	char pad_0xadb8[0x20];
};
struct cHWm_009BD278
{
	int fe0;
	char pad_0xade4[0x8];
	cRZRect rcEC;
	RectU_009BD278 rc;
	char pad_0xad10c[0x10];
	int i11c;
	char pad_0xad120[0x28];
	IfM148_009BD278* m148;
	char cs14c[8];
	char pad_0xad154[0x10];
	int m164;
	int m168;
	char pad_0xad16c[0x14];
	uint32_t flags;
	int ins0;
	int ins1;
	int ins2;
	int ins3;
	char pad_0xad194[0x10];
	IfScroll_009BD278* m1a4;
	IfScroll_009BD278* m1a8;
	SP_009BD278 m1ac;
	SP_009BD278 m1b0;
	cRZRect rc1b4;
	cRZRect rc1c4;
};
struct cPre_009BD278 : cPreV_009BD278, cHWlow_009BD278 {};
struct cSlow_009BD278
{
	char pad_0xad4[0x20];
	cRZRect rc24;
	char pad_0xad34[0x3C];
	IfM148_009BD278* m70;
	char pad_0xad74[0x58];
	IfScroll_009BD278* mcc;
	IfScroll_009BD278* md0;
	SP_009BD278 md4;
	SP_009BD278 md8;
	cRZRect rcDC;
	cRZRect rcEC;
};
struct cSubS_009BD278 : SV_009BD278, cSlow_009BD278
{
	void FAD0E_009BD278(int w, int h);
	bool FADE4_009BD278(int y);
	void FB5E5_009BD278(sPt_009BD278 *out);
	bool FAEA0_009BD278(IfObjP_009BD278 *obj, cRZRect *r);
	bool FAF21_009BD278(IfObjP_009BD278 *obj, cRZRect *r);
};
struct cHW_009BD278 : cPre_009BD278, cSubA_009BD278, cSubB_009BD278, cHWm_009BD278
{
	bool QI_009BD278(uint32_t iid, void **ppv);
	void F62A_009BD278(unsigned char a, unsigned char b, unsigned char c);
	void F776_009BD278(bool a);
	void F88A_009BD278();
	bool F9F4_009BD278(uint32_t id, int arg);
	bool FAAA8_009BD278(int a, int b, int c);
	bool FAB08_009BD278(int a, int b, int c);
	bool FAB8B_009BD278(int a, int b, int c);
	bool FAC01_009BD278();
	bool FAFA2_009BD278(bool a, bool b);
	bool FB31A_009BD278();
	void F66F_009BD278(void *p);
	void FAC82_009BD278(int a, int b, int c, int d);
	void F559_009BD278();   // 0x008FA559
	void F6F3_009BD278(bool a, bool b);   // 0x008FA6F3
	bool F57D_009BD278(int a, int b, int c);   // 0x008FA57D
};















struct cSlowB_009BD278
{
	char pad_0xad4[0x20];
	cRZRect rc24;
	char pad_0xad34[0x3C];
	IfM148_009BD278* m70;
	char pad_0xad74[0x88];
	IfScroll_009BD278* mcc;
	IfScroll_009BD278* md0;
	SP_009BD278 md4;
	SP_009BD278 md8;
	cRZRect rcDC;
	cRZRect rcEC;
};
struct cSubSB_009BD278 : SV_009BD278, cSlowB_009BD278
{
	bool SetScrollBarImageVertical(IfObjP_009BD278 *obj, cRZRect *r);
	bool SetScrollBarImageHorizontal(IfObjP_009BD278 *obj, cRZRect *r);
};
#pragma code_seg(".text$009BD278")
bool cSubSB_009BD278::SetScrollBarImageVertical(IfObjP_009BD278 *obj, cRZRect *r)
{
	if (obj)
		obj->AddRef();
	IfObjP_009BD278 **pp = &md4.p;
	if (*pp)
		(*pp)->Release();
	*pp = obj;
	rcDC = *r;
	if (obj)
	{
		if (mcc)
		{
			if (rcDC.F7C1870())
				mcc->v44(obj->v30(), obj, 0);
			else
				mcc->v44(&rcDC, obj, 0);
		}
	}
	return true;
}

#pragma code_seg(".text$009BD2F9")
bool cSubSB_009BD278::SetScrollBarImageHorizontal(IfObjP_009BD278 *obj, cRZRect *r)
{
	if (obj)
		obj->AddRef();
	IfObjP_009BD278 **pp = &md8.p;
	if (*pp)
		(*pp)->Release();
	*pp = obj;
	rcEC = *r;
	if (obj && md0)
	{
		if (rcEC.F7C1870())
			md0->v44(obj->v30(), obj, 0);
		else
			md0->v44(&rcEC, obj, 0);
	}
	return true;
}

#pragma code_seg()
// submitted: c1-a; model opus
