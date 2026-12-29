// flags: o1
// More cGZWinHTML_008FA9F4 (HTML window) methods; this-relative offsets are those of the original object (names inferred).
typedef unsigned int uint32_t;
struct sz;

struct cGZWinS_008FA9F4
{
	void SetFillColorRGBCall(unsigned char r, unsigned char g, unsigned char b);   // 0x0099BFAC
	void SetArea(int a, int b, int c, int d);   // 0x0099C837 (cGZWin::SetArea)
};
struct B99b774_008FA9F4
{
	bool QI_008FA9F4(uint32_t iid, void **ppv);   // 0x0099B774
};

struct IfWinS_008FA9F4
{
	virtual void g0_008FA9F4();
	virtual void g1_008FA9F4();
	virtual void g2_008FA9F4();
	virtual void g3_008FA9F4();
	virtual void g4_008FA9F4();
	virtual void g5_008FA9F4();
	virtual void g6_008FA9F4();
	virtual void g7_008FA9F4();
	virtual void g8_008FA9F4();
	virtual void g9_008FA9F4();
	virtual void g10_008FA9F4();
	virtual void g11_008FA9F4();
	virtual void g12_008FA9F4();
	virtual void g13_008FA9F4();
	virtual void g14_008FA9F4();
	virtual void g15_008FA9F4();
	virtual void g16_008FA9F4();
	virtual void g17_008FA9F4();
	virtual void g18_008FA9F4();
	virtual void g19_008FA9F4();
	virtual void g20_008FA9F4();
	virtual void g21_008FA9F4();
	virtual void g22_008FA9F4();
	virtual void g23_008FA9F4();
	virtual void g24_008FA9F4();
	virtual void g25_008FA9F4();
	virtual void g26_008FA9F4();
	virtual void g27_008FA9F4();
	virtual void g28_008FA9F4();
	virtual void g29_008FA9F4();
	virtual void g30_008FA9F4();
	virtual void g31_008FA9F4();
	virtual void g32_008FA9F4();
	virtual void g33_008FA9F4();
	virtual void g34_008FA9F4();
	virtual void g35_008FA9F4();
	virtual void g36_008FA9F4();
	virtual void g37_008FA9F4();
	virtual void g38_008FA9F4();
	virtual void g39_008FA9F4();
	virtual void g40_008FA9F4();
	virtual int w();
	virtual int h();
	virtual void g43_008FA9F4();
	virtual void g44_008FA9F4();
	virtual void g45_008FA9F4();
	virtual void g46_008FA9F4();
	virtual void g47_008FA9F4();
	virtual void g48_008FA9F4();
	virtual void g49_008FA9F4();
	virtual void g50_008FA9F4();
	virtual void g51_008FA9F4();
	virtual void g52_008FA9F4();
	virtual void g53_008FA9F4();
	virtual void g54_008FA9F4();
	virtual void setrect_008FA9F4(int,int,int,int);
	virtual void g56_008FA9F4();
	virtual void g57_008FA9F4();
	virtual void g58_008FA9F4();
	virtual void g59_008FA9F4();
	virtual void g60_008FA9F4();
	virtual void g61_008FA9F4();
	virtual void g62_008FA9F4();
	virtual int getid();
};
struct IfObjP_008FA9F4
{
	virtual void g0_008FA9F4();
	virtual uint32_t AddRef();
	virtual uint32_t Release();
	virtual void g3_008FA9F4();
	virtual void g4_008FA9F4();
	virtual void g5_008FA9F4();
	virtual void g6_008FA9F4();
	virtual void g7_008FA9F4();
	virtual void g8_008FA9F4();
	virtual void g9_008FA9F4();
	virtual void g10_008FA9F4();
	virtual void g11_008FA9F4();
	virtual void* v30_008FA9F4();
};
struct IfScroll_008FA9F4
{
	virtual void g0_008FA9F4();
	virtual void g1_008FA9F4();
	virtual void g2_008FA9F4();
	virtual IfWinS_008FA9F4* win();
	virtual void g4_008FA9F4();
	virtual void setpos_008FA9F4(int);
	virtual int getpos();
	virtual void setrange_008FA9F4(int,int);
	virtual void g8_008FA9F4();
	virtual void g9_008FA9F4();
	virtual void g10_008FA9F4();
	virtual void g11_008FA9F4();
	virtual void g12_008FA9F4();
	virtual void g13_008FA9F4();
	virtual void g14_008FA9F4();
	virtual void setpage_008FA9F4(int,int);
	virtual void g16_008FA9F4();
	virtual void v44_008FA9F4(void*,IfObjP_008FA9F4*,int);
};
class cIGZLineInputService
{
public:
	virtual void g0_008FA9F4();
	virtual void g1_008FA9F4();
	virtual void g2_008FA9F4();
	virtual void g3_008FA9F4();
	virtual void g4_008FA9F4();
	virtual void g5_008FA9F4();
	virtual void g6_008FA9F4();
	virtual void g7_008FA9F4();
	virtual void g8_008FA9F4();
	virtual void g9_008FA9F4();
	virtual void g10_008FA9F4();
	virtual void g11_008FA9F4();
	virtual void g12_008FA9F4();
	virtual void g13_008FA9F4();
	virtual void g14_008FA9F4();
	virtual void g15_008FA9F4();
	virtual void g16_008FA9F4();
	virtual IfScroll_008FA9F4* create(int,int,int,int,int);
};
cIGZLineInputService *RZGetLineInputService();   // 0x00913C72
struct SP_008FA9F4 { IfObjP_008FA9F4 *p; void Set(IfObjP_008FA9F4 *q) { if (q) q->AddRef(); if (p) p->Release(); p = q; } };
template <class T> inline const T &mn_008FA9F4(const T &a, const T &b) { return a < b ? a : b; }
template <class T> inline const T &mx_008FA9F4(const T &a, const T &b) { return a > b ? a : b; }
struct SV_008FA9F4
{
	virtual void g0_008FA9F4();
	virtual void g1_008FA9F4();
	virtual void g2_008FA9F4();
	virtual void g3_008FA9F4();
	virtual void g4_008FA9F4();
	virtual void g5_008FA9F4();
	virtual void get24_008FA9F4(int*,int*);
	virtual void setpos2_008FA9F4(int,int);
	virtual void g8_008FA9F4();
	virtual void g9_008FA9F4();
	virtual void getsz_008FA9F4(sz*);
	virtual void g11_008FA9F4();
	virtual void g12_008FA9F4();
	virtual void g13_008FA9F4();
	virtual void g14_008FA9F4();
	virtual void g15_008FA9F4();
	virtual void g16_008FA9F4();
	virtual void g17_008FA9F4();
	virtual void g18_008FA9F4();
	virtual void g19_008FA9F4();
	virtual void g20_008FA9F4();
	virtual void g21_008FA9F4();
	virtual void g22_008FA9F4();
	virtual void g23_008FA9F4();
	virtual void g24_008FA9F4();
	virtual void g25_008FA9F4();
	virtual void g26_008FA9F4();
	virtual void g27_008FA9F4();
	virtual void v70_008FA9F4(int);
};
struct sDims_008FA9F4 { char pad[0x14]; int w14, h18; };
struct sObjR_008FA9F4 { char pad[9]; bool b9; char pad2[2]; int l, t, r, b; };
struct IfM148_008FA9F4
{
	virtual void g0_008FA9F4();
	virtual void g1_008FA9F4();
	virtual void g2_008FA9F4();
	virtual void g3_008FA9F4();
	virtual void g4_008FA9F4();
	virtual void g5_008FA9F4();
	virtual void g6_008FA9F4();
	virtual void g7_008FA9F4();
	virtual void g8_008FA9F4();
	virtual void g9_008FA9F4();
	virtual void g10_008FA9F4();
	virtual void g11_008FA9F4();
	virtual sDims_008FA9F4* dims_008FA9F4();
	virtual sObjR_008FA9F4* get34_008FA9F4(int);
	virtual bool b38_008FA9F4();
	virtual void v3c_008FA9F4(int);
};
struct IfD_008FA9F4
{
	virtual void g0_008FA9F4();
	virtual void g1_008FA9F4();
	virtual void g2_008FA9F4();
	virtual void v3(void*);
	virtual void v4();
};
struct cHtmlCtx_008FA9F4 { void Op62_008FA9F4(); };   // 0x008FDE62
struct sPt_008FA9F4 { int a, b; };
void F8FB654_008FA9F4(void *, void *, void *);   // 0x008FB654 (cdecl)
struct IfX48_008FA9F4
{
	virtual void g0_008FA9F4();
	virtual void g1_008FA9F4();
	virtual void g2_008FA9F4();
	virtual void g3_008FA9F4();
	virtual void g4_008FA9F4();
	virtual void g5_008FA9F4();
	virtual void g6_008FA9F4();
	virtual void g7_008FA9F4();
	virtual void g8_008FA9F4();
	virtual void g9_008FA9F4();
	virtual void g10_008FA9F4();
	virtual void g11_008FA9F4();
	virtual void g12_008FA9F4();
	virtual void g13_008FA9F4();
	virtual void g14_008FA9F4();
	virtual void g15_008FA9F4();
	virtual void g16_008FA9F4();
	virtual void g17_008FA9F4();
	virtual void g18_008FA9F4();
	virtual void g19_008FA9F4();
	virtual void g20_008FA9F4();
	virtual void g21_008FA9F4();
	virtual void g22_008FA9F4();
	virtual void g23_008FA9F4();
	virtual void g24_008FA9F4();
	virtual void g25_008FA9F4();
	virtual void g26_008FA9F4();
	virtual void g27_008FA9F4();
	virtual void g28_008FA9F4();
	virtual void g29_008FA9F4();
	virtual void g30_008FA9F4();
	virtual void g31_008FA9F4();
	virtual void g32_008FA9F4();
	virtual void g33_008FA9F4();
	virtual void g34_008FA9F4();
	virtual void g35_008FA9F4();
	virtual void g36_008FA9F4();
	virtual void g37_008FA9F4();
	virtual void g38_008FA9F4();
	virtual void g39_008FA9F4();
	virtual void g40_008FA9F4();
	virtual void g41_008FA9F4();
	virtual void g42_008FA9F4();
	virtual void g43_008FA9F4();
	virtual void g44_008FA9F4();
	virtual void g45_008FA9F4();
	virtual void g46_008FA9F4();
	virtual void g47_008FA9F4();
	virtual void g48_008FA9F4();
	virtual void g49_008FA9F4();
	virtual void g50_008FA9F4();
	virtual void g51_008FA9F4();
	virtual void g52_008FA9F4();
	virtual void g53_008FA9F4();
	virtual void g54_008FA9F4();
	virtual void g55_008FA9F4();
	virtual void g56_008FA9F4();
	virtual void g57_008FA9F4();
	virtual void g58_008FA9F4();
	virtual void g59_008FA9F4();
	virtual void g60_008FA9F4();
	virtual void g61_008FA9F4();
	virtual void g62_008FA9F4();
	virtual void g63_008FA9F4();
	virtual void g64_008FA9F4();
	virtual void g65_008FA9F4();
	virtual void g66_008FA9F4();
	virtual void g67_008FA9F4();
	virtual void g68_008FA9F4();
	virtual void g69_008FA9F4();
	virtual void g70_008FA9F4();
	virtual void g71_008FA9F4();
	virtual void g72_008FA9F4();
	virtual void g73_008FA9F4();
	virtual void g74_008FA9F4();
	virtual void g75_008FA9F4();
	virtual void g76_008FA9F4();
	virtual void g77_008FA9F4();
	virtual void g78_008FA9F4();
	virtual void g79_008FA9F4();
	virtual void g80_008FA9F4();
	virtual void g81_008FA9F4();
	virtual void g82_008FA9F4();
	virtual void g83_008FA9F4();
	virtual void g84_008FA9F4();
	virtual void g85_008FA9F4();
	virtual void g86_008FA9F4();
	virtual void g87_008FA9F4();
	virtual void g88_008FA9F4();
	virtual void g89_008FA9F4();
	virtual void g90_008FA9F4();
	virtual void g91_008FA9F4();
	virtual void update();
};
struct cPreV_008FA9F4
{
	virtual void g0_008FA9F4();
	virtual uint32_t AddRef();
	virtual void g2_008FA9F4();
	virtual void g3_008FA9F4();
	virtual void g4_008FA9F4();
	virtual void g5_008FA9F4();
	virtual void g6_008FA9F4();
	virtual void g7_008FA9F4();
	virtual void g8_008FA9F4();
	virtual void g9_008FA9F4();
	virtual void g10_008FA9F4();
	virtual void g11_008FA9F4();
	virtual void g12_008FA9F4();
	virtual void g13_008FA9F4();
	virtual void setchild_008FA9F4(IfWinS_008FA9F4*);
	virtual void g15_008FA9F4();
	virtual void g16_008FA9F4();
	virtual void g17_008FA9F4();
	virtual void g18_008FA9F4();
	virtual void g19_008FA9F4();
	virtual void g20_008FA9F4();
	virtual void g21_008FA9F4();
	virtual void g22_008FA9F4();
	virtual void g23_008FA9F4();
	virtual void g24_008FA9F4();
	virtual void g25_008FA9F4();
	virtual void g26_008FA9F4();
	virtual void g27_008FA9F4();
	virtual void g28_008FA9F4();
	virtual void g29_008FA9F4();
	virtual void g30_008FA9F4();
	virtual void g31_008FA9F4();
	virtual void g32_008FA9F4();
	virtual void g33_008FA9F4();
	virtual void g34_008FA9F4();
	virtual void g35_008FA9F4();
	virtual void g36_008FA9F4();
	virtual void g37_008FA9F4();
	virtual void g38_008FA9F4();
	virtual void g39_008FA9F4();
	virtual void g40_008FA9F4();
	virtual int w();
	virtual int h();
	virtual void g43_008FA9F4();
	virtual void g44_008FA9F4();
	virtual void g45_008FA9F4();
	virtual void g46_008FA9F4();
	virtual void g47_008FA9F4();
	virtual void g48_008FA9F4();
	virtual void g49_008FA9F4();
	virtual void g50_008FA9F4();
	virtual void g51_008FA9F4();
	virtual void g52_008FA9F4();
	virtual void g53_008FA9F4();
	virtual void g54_008FA9F4();
	virtual void g55_008FA9F4();
	virtual void g56_008FA9F4();
	virtual void g57_008FA9F4();
	virtual void g58_008FA9F4();
	virtual void g59_008FA9F4();
	virtual void g60_008FA9F4();
	virtual void g61_008FA9F4();
	virtual void g62_008FA9F4();
	virtual void g63_008FA9F4();
	virtual void g64_008FA9F4();
	virtual void g65_008FA9F4();
	virtual void g66_008FA9F4();
	virtual void g67_008FA9F4();
	virtual void g68_008FA9F4();
	virtual void g69_008FA9F4();
	virtual void g70_008FA9F4();
	virtual void g71_008FA9F4();
	virtual void g72_008FA9F4();
	virtual void g73_008FA9F4();
	virtual void g74_008FA9F4();
	virtual void g75_008FA9F4();
	virtual void g76_008FA9F4();
	virtual void g77_008FA9F4();
	virtual void g78_008FA9F4();
	virtual void g79_008FA9F4();
	virtual void g80_008FA9F4();
	virtual void g81_008FA9F4();
	virtual void g82_008FA9F4();
	virtual void g83_008FA9F4();
	virtual void g84_008FA9F4();
	virtual void v154_008FA9F4(int,int);
	virtual void g86_008FA9F4();
	virtual void g87_008FA9F4();
	virtual void g88_008FA9F4();
	virtual void g89_008FA9F4();
	virtual void g90_008FA9F4();
	virtual void g91_008FA9F4();
	virtual void update();
	virtual void g93_008FA9F4();
	virtual void g94_008FA9F4();
	virtual void g95_008FA9F4();
	virtual void g96_008FA9F4();
	virtual void g97_008FA9F4();
	virtual void g98_008FA9F4();
	virtual void g99_008FA9F4();
	virtual void g100_008FA9F4();
	virtual void g101_008FA9F4();
	virtual void g102_008FA9F4();
	virtual void g103_008FA9F4();
	virtual void g104_008FA9F4();
	virtual void g105_008FA9F4();
	virtual void g106_008FA9F4();
	virtual void g107_008FA9F4();
	virtual int colorcall_008FA9F4(unsigned char,unsigned char,unsigned char);
	virtual void g109_008FA9F4();
	virtual void g110_008FA9F4();
	virtual void g111_008FA9F4();
	virtual void g112_008FA9F4();
	virtual void g113_008FA9F4();
	virtual void g114_008FA9F4();
	virtual void g115_008FA9F4();
	virtual void g116_008FA9F4();
	virtual void g117_008FA9F4();
	virtual void g118_008FA9F4();
	virtual void g119_008FA9F4();
	virtual void g120_008FA9F4();
	virtual void g121_008FA9F4();
	virtual void g122_008FA9F4();
	virtual void g123_008FA9F4();
	virtual void g124_008FA9F4();
	virtual void g125_008FA9F4();
	virtual void g126_008FA9F4();
	virtual void g127_008FA9F4();
	virtual void g128_008FA9F4();
	virtual void g129_008FA9F4();
	virtual void g130_008FA9F4();
	virtual void g131_008FA9F4();
	virtual void g132_008FA9F4();
	virtual void g133_008FA9F4();
	virtual void g134_008FA9F4();
	virtual void g135_008FA9F4();
	virtual void g136_008FA9F4();
	virtual void g137_008FA9F4();
	virtual void g138_008FA9F4();
	virtual void g139_008FA9F4();
	virtual void g140_008FA9F4();
	virtual void g141_008FA9F4();
	virtual void g142_008FA9F4();
	virtual void g143_008FA9F4();
	virtual void g144_008FA9F4();
	virtual int notify(int,void*);
};
struct Rect_008FA9F4 { int l, t, r, b; int w() const { return r - l; } };
struct RectU_008FA9F4 { union { Rect_008FA9F4 rc; struct { int rl, rt, rr, rb; }; }; int w() const { return rr - rl; } int h() const { return rb - rt; } };
class cRZRect { public: int l, t, r, b; bool F5DC950_008FA9F4(const cRZRect *o); bool F7C1870_008FA9F4(); };
struct sz { int w, h; bool Eq_008FA9F4(const sz *o); };   // 0x00798070
class cIGZPersistCacheStrategy_008FA9F4 { public: virtual bool QueryInterface(uint32_t, void **) = 0; virtual uint32_t AddRef() = 0; virtual uint32_t Release() = 0; };
template <class T> class cRZAutoRefCount { public: T *p; cRZAutoRefCount(T *q); ~cRZAutoRefCount() { if (p) p->Release(); } };
class cRZCriticalSection { public: virtual ~cRZCriticalSection(); virtual uint32_t Lock(); virtual uint32_t Unlock(); private: void *platformData; };
class cRZCriticalSectionHolder { public: cRZCriticalSectionHolder(cRZCriticalSection &cs); ~cRZCriticalSectionHolder() { cs.Unlock(); } private: const void *vtable; cRZCriticalSection &cs; };
struct IfOutA_008FA9F4
{
	virtual void g0_008FA9F4();
	virtual void g1_008FA9F4();
	virtual void v9_008FA9F4(void*);
};
struct IfFw2_008FA9F4
{
	virtual void g0_008FA9F4();
	virtual void g1_008FA9F4();
	virtual void g2_008FA9F4();
	virtual void g3_008FA9F4();
	virtual void g4_008FA9F4();
	virtual void g5_008FA9F4();
	virtual void g6_008FA9F4();
	virtual void g7_008FA9F4();
	virtual void v20_008FA9F4(void*);
};
struct sOut_008FA9F4 { char pad[4]; int kind; };
struct cIGZFramework
{
	virtual void g0_008FA9F4();
	virtual void g1_008FA9F4();
	virtual void g2_008FA9F4();
	virtual void g3_008FA9F4();
	virtual void g4_008FA9F4();
	virtual bool GetSystemService_008FA9F4(uint32_t,uint32_t,void**);
};
cIGZFramework *RZGetFramework();   // 0x008793EC
struct cSysSrv_008FA9F4
{
	void *p;
	cSysSrv_008FA9F4();
};
struct cSubA_008FA9F4
{
	virtual void a0_008FA9F4();
	bool F9A7_008FA9F4();
	void F127_008FA9F4(int a, int b, int c, int d);
};
struct cSubB_008FA9F4 { virtual void b0_008FA9F4(); };
struct IfOut_008FA9F4
{
	virtual void g0_008FA9F4(); virtual void g1_008FA9F4(); virtual void g2_008FA9F4(); virtual void g3_008FA9F4();
	virtual void g4_008FA9F4(); virtual void g5_008FA9F4(); virtual void g6_008FA9F4(); virtual void g7_008FA9F4();
	virtual void v8_008FA9F4(void *);
	virtual void v9_008FA9F4(void *);
	int kind;
	char pad[0x20];
	int f28, f2c;
};
struct IfSub_008FA9F4
{
	virtual void g0_008FA9F4();
	virtual void g1_008FA9F4();
	virtual void g2_008FA9F4();
	virtual void g3_008FA9F4();
	virtual void g4_008FA9F4();
	virtual void g5_008FA9F4();
	virtual void g6_008FA9F4();
	virtual void g7_008FA9F4();
	virtual void g8_008FA9F4();
	virtual void g9_008FA9F4();
	virtual void g10_008FA9F4();
	virtual void g11_008FA9F4();
	virtual void g12_008FA9F4();
	virtual void g13_008FA9F4();
	virtual void g14_008FA9F4();
	virtual void g15_008FA9F4();
	virtual void g16_008FA9F4();
	virtual void g17_008FA9F4();
	virtual void g18_008FA9F4();
	virtual void g19_008FA9F4();
	virtual void g20_008FA9F4();
	virtual void g21_008FA9F4();
	virtual void g22_008FA9F4();
	virtual void g23_008FA9F4();
	virtual void g24_008FA9F4();
	virtual void v64_008FA9F4(int);
};
struct sMsg_008FA9F4 { uint32_t id; void *w; int x, y; };
struct cHWlow_008FA9F4
{
	char pad4[0x20];
	cRZRect rc24;
	char pad34[0x14];
	IfX48_008FA9F4* m48;
	char pad4C[0x5C];
	int fa8;
	int fac;
	int fb0;
	int fb4;
	char padB8[0x20];
};
struct cHWm_008FA9F4
{
	int fe0;
	char padE4[0x8];
	cRZRect rcEC;
	RectU_008FA9F4 rc;
	char pad10C[0x10];
	int i11c;
	char pad120[0x28];
	IfM148_008FA9F4* m148;
	char cs14c[8];
	char pad154[0x10];
	int m164;
	int m168;
	char pad16C[0x14];
	uint32_t flags;
	int ins0;
	int ins1;
	int ins2;
	int ins3;
	char pad194[0x10];
	IfScroll_008FA9F4* m1a4;
	IfScroll_008FA9F4* m1a8;
	SP_008FA9F4 m1ac;
	SP_008FA9F4 m1b0;
	cRZRect rc1b4;
	cRZRect rc1c4;
};
struct cPre_008FA9F4 : cPreV_008FA9F4, cHWlow_008FA9F4 {};
struct cSlow_008FA9F4
{
	char pad4[0x20];
	cRZRect rc24;
	char pad34[0x3C];
	IfM148_008FA9F4* m70;
	char pad74[0x58];
	IfScroll_008FA9F4* mcc;
	IfScroll_008FA9F4* md0;
	SP_008FA9F4 md4;
	SP_008FA9F4 md8;
	cRZRect rcDC;
	cRZRect rcEC;
};
struct cSubS_008FA9F4 : SV_008FA9F4, cSlow_008FA9F4
{
	void FAD0E_008FA9F4(int w, int h);
	bool FADE4_008FA9F4(int y);
	void FB5E5_008FA9F4(sPt_008FA9F4 *out);
	bool FAEA0_008FA9F4(IfObjP_008FA9F4 *obj, cRZRect *r);
	bool FAF21_008FA9F4(IfObjP_008FA9F4 *obj, cRZRect *r);
};
struct cGZWinHTML_008FA9F4 : cPre_008FA9F4, cSubA_008FA9F4, cSubB_008FA9F4, cHWm_008FA9F4
{
	bool QI_008FA9F4(uint32_t iid, void **ppv);
	void F62A_008FA9F4(unsigned char a, unsigned char b, unsigned char c);
	void F776_008FA9F4(bool a);
	void F88A_008FA9F4();
	bool GZOnCommand(uint32_t id, int arg);
	bool FAAA8_008FA9F4(int a, int b, int c);
	bool FAB08_008FA9F4(int a, int b, int c);
	bool FAB8B_008FA9F4(int a, int b, int c);
	bool FAC01_008FA9F4();
	bool FAFA2_008FA9F4(bool a, bool b);
	bool FB31A_008FA9F4();
	void F66F_008FA9F4(void *p);
	void FAC82_008FA9F4(int a, int b, int c, int d);
	void F559_008FA9F4();   // 0x008FA559
	void F6F3_008FA9F4(bool a, bool b);   // 0x008FA6F3
	bool F57D_008FA9F4(int a, int b, int c);   // 0x008FA57D
};






#pragma code_seg(".text$008FA9F4")
bool cGZWinHTML_008FA9F4::GZOnCommand(uint32_t id, int arg)
{
	if (id == 0x887113a3)
	{
		if (m1a4 && arg == m1a4->win()->getid())
		{
			int h = rc.h(); int p = m1a4->getpos(); rc.rt = p; rc.rb = p + h;
			update();
		}
		else if (m1a8 && arg == m1a8->win()->getid())
		{
			int w = rc.w(); int p = m1a8->getpos(); rc.rl = p; rc.rr = p + w;
			update();
		}
	}
	return true;
}
#pragma code_seg()
// submitted: noratheexplora; model Claude Opus 5.6
