// (game /O2: no flags)
// nSGLDX7::cGDriver, the DirectX 7 graphics driver (0x418 bytes; names inferred): constructor.
#include <string.h>
#include <vector>
#include "gzcom.h"
#include "cRZRefCount.h"

namespace nSGLDX7 { void RZMemSet(void *dst, uint8_t value, uint32_t size); }   // 0x0090FFB1
void InitWeights127();   // 0x008DC430

class cIGZGDriverExtensions : public cIGZUnknown   // (11 slots, pure table 0x00AC34CC)
{
public:
	virtual void Ext03() = 0;
	virtual void Ext04() = 0;
	virtual void Ext05() = 0;
	virtual void Ext06() = 0;
	virtual void Ext07() = 0;
	virtual void Ext08() = 0;
	virtual void Ext09() = 0;
	virtual void Ext10() = 0;
};

class cIGZGDriverSub : public cIGZUnknown   // (4 slots, pure table 0x00AC34F8)
{
public:
	virtual void Sub03() = 0;
};

class cIGZGDriver : public cIGZUnknown   // (83 slots, pure table 0x00AC3538)
{
public:
	virtual void Driver03() = 0;
	virtual void Driver04() = 0;
	virtual void Driver05() = 0;
	virtual void Driver06() = 0;
	virtual void Driver07() = 0;
	virtual void Driver08() = 0;
	virtual void Driver09() = 0;
	virtual void Driver10() = 0;
	virtual void Driver11() = 0;
	virtual void Driver12() = 0;
	virtual void Driver13() = 0;
	virtual void Driver14() = 0;
	virtual void Driver15() = 0;
	virtual void Driver16() = 0;
	virtual void Driver17() = 0;
	virtual void Driver18() = 0;
	virtual void Driver19() = 0;
	virtual void Driver20() = 0;
	virtual void Driver21() = 0;
	virtual void Driver22() = 0;
	virtual void Driver23() = 0;
	virtual void Driver24() = 0;
	virtual void Driver25() = 0;
	virtual void Driver26() = 0;
	virtual void Driver27() = 0;
	virtual void Driver28() = 0;
	virtual void Driver29() = 0;
	virtual void Driver30() = 0;
	virtual void Driver31() = 0;
	virtual void Driver32() = 0;
	virtual void Driver33() = 0;
	virtual void Driver34() = 0;
	virtual void Driver35() = 0;
	virtual void Driver36() = 0;
	virtual void Driver37() = 0;
	virtual void Driver38() = 0;
	virtual void Driver39() = 0;
	virtual void Driver40() = 0;
	virtual void Driver41() = 0;
	virtual void Driver42() = 0;
	virtual void Driver43() = 0;
	virtual void Driver44() = 0;
	virtual void Driver45() = 0;
	virtual void Driver46() = 0;
	virtual void Driver47() = 0;
	virtual void Driver48() = 0;
	virtual void Driver49() = 0;
	virtual void Driver50() = 0;
	virtual void Driver51() = 0;
	virtual void Driver52() = 0;
	virtual void Driver53() = 0;
	virtual void Driver54() = 0;
	virtual void Driver55() = 0;
	virtual void Driver56() = 0;
	virtual void Driver57() = 0;
	virtual void Driver58() = 0;
	virtual void Driver59() = 0;
	virtual void Driver60() = 0;
	virtual void Driver61() = 0;
	virtual void Driver62() = 0;
	virtual void Driver63() = 0;
	virtual void Driver64() = 0;
	virtual void Driver65() = 0;
	virtual void Driver66() = 0;
	virtual void Driver67() = 0;
	virtual void Driver68() = 0;
	virtual void Driver69() = 0;
	virtual void Driver70() = 0;
	virtual void Driver71() = 0;
	virtual void Driver72() = 0;
	virtual void Driver73() = 0;
	virtual void Driver74() = 0;
	virtual void Driver75() = 0;
	virtual void Driver76() = 0;
	virtual void Driver77() = 0;
	virtual void Driver78() = 0;
	virtual void Driver79() = 0;
	virtual void Driver80() = 0;
	virtual void Driver81() = 0;
	virtual void Driver82() = 0;
};

class cJitPool
{
public:
	cJitPool(int width, int height);   // 0x008EC050
private:
	uint8_t data[0x60];
};

class cTexTable
{
public:
	cTexTable();   // 0x008DF2E0
private:
	uint8_t data[0x28];
};

struct sRenderStates
{
	sRenderStates() : blend(0), flags(0) { unknown[0] = 0; unknown[1] = 0; }
	uint32_t blend;
	uint32_t flags;
	uint32_t unknown[2];
};

struct sTextureState
{
	sTextureState() { memset(this, 0, sizeof(*this)); }
	uint32_t texture;
	uint32_t unknown[12];
};

struct sArray3F8
{
	sArray3F8() : a(0), b(0), c(0) {}
	uint32_t a, b, c;
};

class cDX7Thing : public cIGZGDriverExtensions, public cIGZGDriverSub, public cIGZGDriver, public cRZRefCount
{
public:
	cDX7Thing(bool flag);
	virtual ~cDX7Thing();
	virtual bool QueryInterface(uint32_t iid, void **out);
	virtual uint32_t AddRef();
	virtual uint32_t Release();
	virtual void Driver03();
	virtual void Driver04();
	virtual void Driver05();
	virtual void Driver06();
	virtual void Driver07();
	virtual void Driver08();
	virtual void Driver09();
	virtual void Driver10();
	virtual void Driver11();
	virtual void Driver12();
	virtual void Driver13();
	virtual void Driver14();
	virtual void Driver15();
	virtual void Driver16();
	virtual void Driver17();
	virtual void Driver18();
	virtual void Driver19();
	virtual void Driver20();
	virtual void Driver21();
	virtual void Driver22();
	virtual void Driver23();
	virtual void Driver24();
	virtual void Driver25();
	virtual void Driver26();
	virtual void Driver27();
	virtual void Driver28();
	virtual void Driver29();
	virtual void Driver30();
	virtual void Driver31();
	virtual void Driver32();
	virtual void Driver33();
	virtual void Driver34();
	virtual void Driver35();
	virtual void Driver36();
	virtual void Driver37();
	virtual void Driver38();
	virtual void Driver39();
	virtual void Driver40();
	virtual void Driver41();
	virtual void Driver42();
	virtual void Driver43();
	virtual void Driver44();
	virtual void Driver45();
	virtual void Driver46();
	virtual void Driver47();
	virtual void Driver48();
	virtual void Driver49();
	virtual void Driver50();
	virtual void Driver51();
	virtual void Driver52();
	virtual void Driver53();
	virtual void Driver54();
	virtual void Driver55();
	virtual void Driver56();
	virtual void Driver57();
	virtual void Driver58();
	virtual void Driver59();
	virtual void Driver60();
	virtual void Driver61();
	virtual void Driver62();
	virtual void Driver63();
	virtual void Driver64();
	virtual void Driver65();
	virtual void Driver66();
	virtual void Driver67();
	virtual void Driver68();
	virtual void Driver69();
	virtual void Driver70();
	virtual void Driver71();
	virtual void Driver72();
	virtual void Driver73();
	virtual void Driver74();
	virtual void Driver75();
	virtual void Driver76();
	virtual void Driver77();
	virtual void Driver78();
	virtual void Driver79();
	virtual void Driver80();
	virtual void Driver81();
	virtual void Driver82();
	virtual void Ext03();
	virtual void Ext04();
	virtual void Ext05();
	virtual void Ext06();
	virtual void Ext07();
	virtual void Ext08();
	virtual void Ext09();
	virtual void Ext10();
	virtual void Sub03();
private:
	void Alloc();   // 0x008E00A0

	uint32_t m014;
	uint32_t m018;
	uint32_t m01C;
	uint32_t m020;
	uint32_t m024;
	uint32_t m028;
	uint8_t pad_0x2C[0xC];
	cJitPool m038;
	sRenderStates state;
	uint32_t m0A8;
	uint8_t pad_0xAC[0x4];
	uint32_t m0B0;
	uint8_t pad_0xB4[0x4];
	uint32_t m0B8;
	uint32_t m0BC;
	uint32_t m0C0;
	uint32_t m0C4;
	uint32_t m0C8;
	uint8_t pad_0xCC[0xC8];
	uint32_t m194;
	uint32_t m198;
	uint32_t m19C;
	uint32_t m1A0;
	uint8_t pad_0x1A4[0x4];
	uint32_t m1A8;
	uint32_t m1AC;
	uint32_t m1B0;
	uint32_t m1B4;
	uint32_t m1B8;
	uint32_t m1BC;
	uint8_t pad_0x1C0[0x10];
	bool m1D0;
	bool m1D1;
	bool m1D2;
	uint8_t pad_0x1D3[0x3];
	bool m1D6;
	bool m1D7;
	bool m1D8;
	bool m1D9;
	bool m1DA;
	bool m1DB;
	uint8_t pad_0x1DC[0x40];
	uint32_t m21C;
	uint32_t m220;
	uint32_t m224;
	uint32_t m228;
	uint32_t m22C;
	uint8_t pad_0x230[0x4];
	bool m234;
	bool m235;
	bool m236;
	bool m237;
	uint32_t m238;
	uint32_t m23C;
	uint8_t pad_0x240[0x100];
	uint32_t m340;
	uint32_t m344;
	uint32_t m348;
	uint8_t pad_0x34C[0x10];
	cTexTable m35C;
	uint32_t m384;
	uint8_t pad_0x388[0x1];
	bool m389;
	uint8_t pad_0x38A[0x6];
	uint32_t m390;
	uint32_t m394;
	bool m398;
	uint8_t pad_0x399[0x3];
	uint32_t m39C;
	uint32_t m3A0;
	std::vector<uint32_t> m3A4;
	sTextureState m3B0;
	uint32_t m3E4;
	bool m3E8;
	bool m3E9;
	bool m3EA;
	bool m3EB;
	std::vector<uint32_t> m3EC;
	sArray3F8 m3F8;
	std::vector<uint32_t> m404;
	uint8_t pad_0x410[8];
};

#pragma code_seg(".text$008DC960")
cDX7Thing::cDX7Thing(bool flag)
	: m014(0),
	  m018(0),
	  m01C(0),
	  m020(0),
	  m024(0),
	  m028(0),
	  m038(0x400, 0x80),
	  state(),
	  m0A8(0),
	  m0B0(0),
	  m0B8(0),
	  m0BC(0),
	  m0C0(0),
	  m0C4(0),
	  m0C8(0),
	  m194(0),
	  m198(0),
	  m19C(0),
	  m1A0(0),
	  m1A8(0),
	  m1AC(0),
	  m1B0(0),
	  m1B4(0),
	  m1B8(0),
	  m1BC(0),
	  m1D0(false),
	  m1D1(false),
	  m1D2(false),
	  m1D6(true),
	  m1D7(true),
	  m1D8(flag),
	  m1D9(false),
	  m1DA(false),
	  m1DB(false),
	  m21C(0),
	  m220(0),
	  m224(0),
	  m228(0),
	  m22C(0),
	  m234(false),
	  m235(true),
	  m236(true),
	  m237(false),
	  m238(0),
	  m23C(0),
	  m340(0),
	  m344(0),
	  m348(0),
	  m384(0),
	  m389(false),
	  m390(0),
	  m394(0),
	  m398(false),
	  m39C(0),
	  m3A0(0),
	  m3E4(0),
	  m3E8(false),
	  m3E9(false),
	  m3EA(false),
	  m3EB(false)
{
	nSGLDX7::RZMemSet(&m3B0, 0, sizeof(m3B0));
	m3B0.texture = 0xFFFFFFFF;
	Alloc();
	InitWeights127();
	state.flags &= ~0x2000;
}
#pragma code_seg()
// submitted: noratheexplora; model Claude Opus 5.6
// improves: 008DC960
