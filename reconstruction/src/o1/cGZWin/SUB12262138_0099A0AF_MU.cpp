// flags: o1
// cGZWinGen_0099A0AF::SetArea: keeps the window at least minWidth x minHeight; before a size change the
// message target may limit the inner area (message 0xA2BF8AD2), afterwards it is told about it (0xA2BF8AD3).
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
class cIGZWinMessageTarget_0099A0AF : public cIGZUnknown
{
public:
	virtual bool DoWinMessage(cIGZWin *window, cGZMessage &message) = 0;                     // +0x0c
	virtual bool DoWinMsg(cIGZWin *window, uint32_t type, void *data1, uint32_t data2, uint32_t data3) = 0;   // +0x10
};

class cIGZWin : public cIGZUnknown
{
public:
	virtual void vfn_0x0c_0099A0AF();
	virtual void vfn_0x10_0099A0AF();
	virtual void vfn_0x14_0099A0AF();
	virtual void vfn_0x18_0099A0AF();
	virtual void vfn_0x1c_0099A0AF();
	virtual void vfn_0x20_0099A0AF();
	virtual void vfn_0x24_0099A0AF();
	virtual void vfn_0x28_0099A0AF();
	virtual void vfn_0x2c_0099A0AF();
	virtual void vfn_0x30_0099A0AF();
	virtual void vfn_0x34_0099A0AF();
	virtual void vfn_0x38_0099A0AF();
	virtual void vfn_0x3c_0099A0AF();
	virtual void vfn_0x40_0099A0AF();
	virtual void vfn_0x44_0099A0AF();
	virtual void vfn_0x48_0099A0AF();
	virtual void vfn_0x4c_0099A0AF();
	virtual void vfn_0x50_0099A0AF();
	virtual void vfn_0x54_0099A0AF();
	virtual void vfn_0x58_0099A0AF();
	virtual void vfn_0x5c_0099A0AF();
	virtual void vfn_0x60_0099A0AF();
	virtual void vfn_0x64_0099A0AF();
	virtual void vfn_0x68_0099A0AF();
	virtual void vfn_0x6c_0099A0AF();
	virtual void vfn_0x70_0099A0AF();
	virtual void vfn_0x74_0099A0AF();
	virtual void vfn_0x78_0099A0AF();
	virtual void vfn_0x7c_0099A0AF();
	virtual void vfn_0x80_0099A0AF();
	virtual void vfn_0x84_0099A0AF();
	virtual void vfn_0x88_0099A0AF();
	virtual void vfn_0x8c_0099A0AF();
	virtual void vfn_0x90_0099A0AF();
	virtual void vfn_0x94_0099A0AF();
	virtual void vfn_0x98_0099A0AF();
	virtual void vfn_0x9c_0099A0AF();
	virtual void vfn_0xa0_0099A0AF();
	virtual int32_t GetW();   // 0xa4
	virtual int32_t GetH();   // 0xa8
	virtual void vfn_0xac_0099A0AF();
	virtual void vfn_0xb0_0099A0AF();
	virtual void vfn_0xb4_0099A0AF();
	virtual void vfn_0xb8_0099A0AF();
	virtual void vfn_0xbc_0099A0AF();
	virtual uint32_t GetID();   // 0xc0
	virtual void vfn_0xc4_0099A0AF();
	virtual void vfn_0xc8_0099A0AF();
	virtual void vfn_0xcc_0099A0AF();
	virtual void vfn_0xd0_0099A0AF();
	virtual void vfn_0xd4_0099A0AF();
	virtual void vfn_0xd8_0099A0AF();
	virtual void SetArea(int32_t left, int32_t top, int32_t right, int32_t bottom);   // 0xdc
};
class cGZWin : public cIGZWin
{
public:
	virtual void SetArea(int32_t left, int32_t top, int32_t right, int32_t bottom);   // 0x0099C837
	uint8_t pad_0x04[0xe8 - 4];   // TODO(layout): the members of cGZWin and the first ones of cGZWinGen_0099A0AF
};

class cGZWinGen_0099A0AF : public cGZWin
{
public:
	virtual void SetArea(int32_t left, int32_t top, int32_t right, int32_t bottom);

private:
	bool GetInnerArea_0099A0AF(int32_t width, int32_t height, cRZRect *inner);   // 0x0099922F
	bool GetOuterArea_0099A0AF(const cRZRect *inner, cRZRect *outer);            // 0x009992AE
	bool LayoutParts_0099A0AF();                                                 // 0x00999BDD

	int32_t minWidth, minHeight;            // +0xe8
	uint8_t pad_0xf0[0xfc - 0xf0];
	cRZRect innerArea;                      // +0xfc
	cIGZWinMessageTarget_0099A0AF *messageTarget;    // +0x10c
};

#pragma code_seg(".text$0099A0AF")
void cGZWinGen_0099A0AF::SetArea(int32_t left, int32_t top, int32_t right, int32_t bottom)
{
	int32_t width = right - left;
	int32_t height = bottom - top;
	if (width <= minWidth)
		width = minWidth;
	if (height <= minHeight)
		height = minHeight;
	if (width == GetW() && height == GetH())
		cGZWin::SetArea(left, top, left + width, top + height);
	else
	{
		if (messageTarget)
		{
			cRZRect inner;
			GetInnerArea_0099A0AF(width, height, &inner);
			cRZRect limits(0, 0, INT_MAX, INT_MAX);
			cGZMessage message = { 0xa2bf8ad2, &limits, reinterpret_cast<uint32_t>(&inner), 0 };
			if (messageTarget->DoWinMessage(this, message)
				|| (messageTarget && messageTarget->DoWinMsg(this, message.type, message.data1, message.data2, 0)))
			{
				if (inner.Width() < limits.left)
					inner.SetWidth(limits.left);
				else if (inner.Width() > limits.right)
					inner.SetWidth(limits.right);
				if (inner.Height() < limits.top)
					inner.SetHeight(limits.top);
				else if (inner.Height() > limits.bottom)
					inner.SetHeight(limits.bottom);
				cRZRect outer;
				GetOuterArea_0099A0AF(&inner, &outer);
				width = outer.Width();
				height = outer.Height();
			}
		}
		cGZWin::SetArea(left, top, left + width, top + height);
		LayoutParts_0099A0AF();
		GetInnerArea_0099A0AF(width, height, &innerArea);
	}
	if (messageTarget)
	{
		cGZMessage message;
		message.data1 = &innerArea;
		message.data2 = message.data3 = 0;
		message.type = 0xa2bf8ad3;
		message.data2 = GetID();
		if (!messageTarget->DoWinMessage(this, message) && messageTarget)
			messageTarget->DoWinMsg(this, message.type, message.data1, message.data2, message.data3);
	}
}
#pragma code_seg()
// submitted: noratheexplora; model Claude Opus 5.6
