// The cinematic window's paint handler: advances the movie to the current time, blits the due overlay
// entries and draws the current frame.
#include <queue>
#include <vector>
#include "gzcom.h"
#include "cRZAutoRefCount.h"

#define SLOT_008113E0(n) virtual void vfn_##n();
#define SLOT4_008113E0(n) SLOT_008113E0(n##0) SLOT_008113E0(n##4) SLOT_008113E0(n##8) SLOT_008113E0(n##c)

struct cRZRect { int left, top, right, bottom; };

class cIGZBuffer : public cIGZUnknown
{
public:
	SLOT_008113E0(0x0c) SLOT4_008113E0(0x1) SLOT4_008113E0(0x2)
	virtual const cRZRect &GetBufferArea() const;                      // +0x30, no arguments (006046D0, 007B67A0)
};
class cIGZGraphicSystem2_008113E0 : public cIGZUnknown                       // interface 0xc47b747c; slot names from use
{
public:
	SLOT_008113E0(0x0c) SLOT4_008113E0(0x1) SLOT4_008113E0(0x2) SLOT_008113E0(0x30)
	virtual void RenderBufferToScreen(cIGZBuffer *buffer, const cRZRect &source, const cRZRect &target);   // +0x34
	SLOT_008113E0(0x38) SLOT_008113E0(0x3c)
	virtual void LazyFlush();                                      // +0x40
};
class cIGZWinMgr : public cIGZUnknown
{
public:
	SLOT_008113E0(0x0c) SLOT4_008113E0(0x1) SLOT4_008113E0(0x2) SLOT_008113E0(0x30) SLOT_008113E0(0x34)
	virtual void PostMessageToTarget(uint32_t target, uint32_t command, uint32_t data1, uint32_t data2, uint32_t data3);   // +0x38
};
class cRZTimer_008113E0
{
public:
	void GetElapsedTime(unsigned __int64 *time);                 // 0x00890279
private:
	char pad_0x00[0x18];
};

// an entry of the queue of commands to send at a given frame; earliest frame on top
struct sTimedCommand_008113E0
{
	uint32_t frame;
	uint32_t target;
	uint32_t command;
};
inline bool operator>(const sTimedCommand_008113E0 &a, const sTimedCommand_008113E0 &b) { return a.frame > b.frame; }

class cIGZWin
{
public:
	SLOT4_008113E0(0x0) SLOT4_008113E0(0x1) SLOT4_008113E0(0x2) SLOT4_008113E0(0x3) SLOT4_008113E0(0x4) SLOT4_008113E0(0x5) SLOT4_008113E0(0x6) SLOT4_008113E0(0x7) SLOT4_008113E0(0x8) SLOT4_008113E0(0x9)
	SLOT4_008113E0(0xa) SLOT4_008113E0(0xb) SLOT4_008113E0(0xc) SLOT4_008113E0(0xd) SLOT4_008113E0(0xe) SLOT4_008113E0(0xf) SLOT4_008113E0(0x10) SLOT4_008113E0(0x11) SLOT4_008113E0(0x12) SLOT4_008113E0(0x13)
	SLOT4_008113E0(0x14) SLOT4_008113E0(0x15) SLOT_008113E0(0x160) SLOT_008113E0(0x164) SLOT_008113E0(0x168)
	virtual void InvalidateSelf();                               // +0x16c
};

class cSC4MadCowPlayerWin_008113E0 : public cIGZWin
{
public:
	bool GZPaint();                                              // slot +0x160
	bool PlayNextMovie_008113E0();                                        // 0x00811290
	bool PlayTo_008113E0(int frame);                                      // 0x00811130

private:
	cIGZWinMgr *windowManager;                                   // +0x04
	char pad_0x08[0x14 - 8];
	cRZRect area;                                                // +0x14
	char pad_0x24[0xe0 - 0x24];
	cRZTimer_008113E0 timer;                                              // +0xe0
	char pad_0xf8[0x120 - 0xf8];
	cIGZUnknown *stream;                                         // +0x120
	char pad_0x124[0x168 - 0x124];
	unsigned __int64 frameTime;                                         // +0x168
	uint32_t frameCount;                                         // +0x170
	bool paused;                                                 // +0x174
	char pad_0x175[0x180 - 0x175];
	std::priority_queue<sTimedCommand_008113E0, std::vector<sTimedCommand_008113E0>, std::greater<sTimedCommand_008113E0> > commands;   // +0x180
	char pad_0x190[0x1f0 - 0x190];
	cIGZGraphicSystem2_008113E0 *graphicSystem;                                // +0x1f0
	cIGZBuffer *surface;                                         // +0x1f4
};

#pragma code_seg(".text$008113E0")
bool cSC4MadCowPlayerWin_008113E0::GZPaint()
{
	if (!paused)
	{
		if (!stream)
			PlayNextMovie_008113E0();
		else
		{
			unsigned __int64 elapsed;
			timer.GetElapsedTime(&elapsed);
			PlayTo_008113E0((int)(elapsed / frameTime));
			while (!commands.empty() && frameCount >= commands.top().frame)
			{
				windowManager->PostMessageToTarget(commands.top().target, commands.top().command, 0, 0, 0);
				commands.pop();
			}
		}
		if (graphicSystem && surface)
		{
			graphicSystem->RenderBufferToScreen(surface, surface->GetBufferArea(), area);
			graphicSystem->LazyFlush();
		}
		InvalidateSelf();
	}
	return true;
}
#pragma code_seg()
// submitted: noratheexplora; model Claude Opus 5.6
// improves: 008113E0
// submitted: noratheexplora; model Claude Opus 5.6
