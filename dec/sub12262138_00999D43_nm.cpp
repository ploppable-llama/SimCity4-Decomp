// flags: o1
// cGZWinGen::on_layout: asks the message target for the limits of the inner area (message 0xA2BF8AD2) and resizes the
// window when they change its size; otherwise the target is told about the inner area (0xA2BF8AD3).
#include <climits>
#include "gzcom.h"

struct cRZRect
{
	cRZRect() {}
	cRZRect(int32_t l, int32_t t, int32_t r, int32_t b) : left(l), top(t), right(r), bottom(b) {}
	int32_t Width() const { return right - left; }
	int32_t Height() const { return bottom - top; }
	void SetWidth(int32_t width) { right = left + width; }
	void SetHeight(int32_t height) { bottom = top + height; }

	int32_t left, top, right, bottom;
};

struct cGZMessage
{
	uint32_t type;
	void *data1;
	uint32_t data2, data3;
};

class cIGZWin;
class cIGZWinMessageTarget : public cIGZUnknown
{
public:
	virtual bool DoWinMessage(cIGZWin *window, cGZMessage &message) = 0;                     // +0x0c
	virtual bool DoWinMsg(cIGZWin *window, uint32_t type, void *data1, uint32_t data2, uint32_t data3) = 0;   // +0x10
};

class cIGZWin : public cIGZUnknown
{
public:
	virtual void vfn_0x0c();
	virtual void vfn_0x10();
	virtual void vfn_0x14();
	virtual void vfn_0x18();
	virtual void vfn_0x1c();
	virtual void vfn_0x20();
	virtual void vfn_0x24();
	virtual void vfn_0x28();
	virtual void vfn_0x2c();
	virtual void vfn_0x30();
	virtual void vfn_0x34();
	virtual void vfn_0x38();
	virtual void vfn_0x3c();
	virtual void vfn_0x40();
	virtual void vfn_0x44();
	virtual void vfn_0x48();
	virtual void vfn_0x4c();
	virtual void vfn_0x50();
	virtual void vfn_0x54();
	virtual void vfn_0x58();
	virtual void vfn_0x5c();
	virtual void vfn_0x60();
	virtual void vfn_0x64();
	virtual void vfn_0x68();
	virtual void vfn_0x6c();
	virtual void vfn_0x70();
	virtual void vfn_0x74();
	virtual void vfn_0x78();
	virtual void vfn_0x7c();
	virtual void vfn_0x80();
	virtual void vfn_0x84();
	virtual void vfn_0x88();
	virtual void vfn_0x8c();
	virtual void vfn_0x90();
	virtual void vfn_0x94();
	virtual void vfn_0x98();
	virtual void vfn_0x9c();
	virtual void vfn_0xa0();
	virtual int32_t GetW();   // 0xa4
	virtual int32_t GetH();   // 0xa8
	virtual void vfn_0xac();
	virtual void vfn_0xb0();
	virtual void vfn_0xb4();
	virtual void vfn_0xb8();
	virtual void vfn_0xbc();
	virtual uint32_t GetID();   // 0xc0
	virtual void vfn_0xc4();
	virtual void vfn_0xc8();
	virtual void vfn_0xcc();
	virtual void vfn_0xd0();
	virtual void SetSize(int32_t width, int32_t height);   // 0xd4
	virtual void vfn_0xd8();
	virtual void SetArea(int32_t left, int32_t top, int32_t right, int32_t bottom);   // 0xdc
};
class cGZWin : public cIGZWin
{
public:
	virtual void SetArea(int32_t left, int32_t top, int32_t right, int32_t bottom);   // 0x0099C837
	uint8_t pad_0x04[0xe8 - 4];   // TODO(layout): the members of cGZWin and the first ones of cGZWinGen
};

class cGZWinGen : public cGZWin
{
public:
	bool on_layout();

private:
	bool GetOuterArea(const cRZRect *inner, cRZRect *outer);            // 0x009992AE

	uint8_t pad_0xe8[0xfc - 0xe8];
	cRZRect innerArea;                      // +0xfc
	cIGZWinMessageTarget *messageTarget;    // +0x10c
};

#pragma code_seg(".text$00999D43")
bool cGZWinGen::on_layout()
{
	if (messageTarget)
	{
		cRZRect inner = innerArea;
		cRZRect limits(0, 0, INT_MAX, INT_MAX);
		cGZMessage message = { 0xa2bf8ad2, &limits, reinterpret_cast<uint32_t>(&inner), 0 };
		if (messageTarget->DoWinMessage(this, message)
			|| (messageTarget && messageTarget->DoWinMsg(this, message.type, message.data1, message.data2, 0)))
		{
			if (inner.right - inner.left < limits.left)
				inner.right = inner.left + limits.left;
			else if (inner.right - inner.left > limits.right)
				inner.right = inner.left + limits.right;
			if (inner.bottom - inner.top < limits.top)
				inner.bottom = inner.top + limits.top;
			else if (inner.bottom - inner.top > limits.bottom)
				inner.bottom = inner.top + limits.bottom;
			cRZRect outer;
			GetOuterArea(&inner, &outer);
			int32_t width = outer.Width();
			int32_t height = outer.Height();
			if (width != GetW() || height != GetH())
			{
				SetSize(width, height);
				return true;
			}
		}
		cGZMessage layoutMessage = { 0xa2bf8ad3, &innerArea, 0, 0 };
		layoutMessage.data2 = GetID();
		if (!messageTarget->DoWinMessage(this, layoutMessage) && messageTarget)
			messageTarget->DoWinMsg(this, layoutMessage.type, layoutMessage.data1, layoutMessage.data2, layoutMessage.data3);
		return true;
	}
	return false;
}
#pragma code_seg()
// submitted: noratheexplora; model Claude Opus 5.6
// improves: 00999D43
