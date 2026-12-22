// flags: o1
// cGZWinIMEComposition::GZPaint: underlines the characters of the composition text.
#include <vector>
#include "models/GZWinCore.h"

uint32_t RZCharLength(const char *text, uint32_t length, int32_t codePage);   // 0x009106A9

class cIGZFont : public cIGZUnknown
{
public:
	virtual void Slot03() = 0;
	virtual void Slot04() = 0;
	virtual void Slot05() = 0;
	virtual void Slot06() = 0;
	virtual void Slot07() = 0;
	virtual void Slot08() = 0;
	virtual void Slot09() = 0;
	virtual void Slot10() = 0;
	virtual void Slot11() = 0;
	virtual void Slot12() = 0;
	virtual void Slot13() = 0;
	virtual void Slot14() = 0;
	virtual void Slot15() = 0;
	virtual void Slot16() = 0;
	virtual void Slot17() = 0;
	virtual void Slot18() = 0;
	virtual void Slot19() = 0;
	virtual void Slot20() = 0;
	virtual void Slot21() = 0;
	virtual void Slot22() = 0;
	virtual void Slot23() = 0;
	virtual void Slot24() = 0;
	virtual void Slot25() = 0;
	virtual void Slot26() = 0;
	virtual void Slot27() = 0;
	virtual void Slot28() = 0;
	virtual void Slot29() = 0;
	virtual void Slot30() = 0;
	virtual void Slot31() = 0;
	virtual void Slot32() = 0;
	virtual void Slot33() = 0;
	virtual void Slot34() = 0;
	virtual void Slot35() = 0;
	virtual void Slot36() = 0;
	virtual uint32_t GetHeight(cIGZString *text, uint32_t flags) = 0;   // slot 37 (meaning not known)
	virtual uint32_t GetBaseline() = 0;                                 // slot 38 (meaning not known)
	virtual void Slot39() = 0;
	virtual int32_t GetTextWidth(const char *text, uint32_t length) = 0;   // slot 40
};

// (the string object at +0xD8 of a text window: the text at +0xDC and the slots used here)
class cGZWinTextView
{
public:
	virtual void Slot00();
	virtual void Slot01();
	virtual void Slot02();
	virtual void Slot03();
	virtual void Slot04();
	virtual void Slot05();
	virtual void Slot06();
	virtual void Slot07();
	virtual void Slot08();
	virtual void Slot09();
	virtual void Slot10();
	virtual void Slot11();
	virtual void Slot12();
	virtual void Slot13();
	virtual void Slot14();
	virtual void Slot15();
	virtual void Slot16();
	virtual void Slot17();
	virtual void Slot18();
	virtual void Slot19();
	virtual void Slot20();
	virtual void Slot21();
	virtual void Slot22();
	virtual void Slot23();
	virtual void Slot24();
	virtual void Slot25();
	virtual void Slot26();
	virtual void Slot27();
	virtual void Slot28();
	virtual void Slot29();
	virtual void Slot30();
	virtual void Slot31();
	virtual void Slot32();
	virtual void Slot33();
	virtual void Slot34();
	virtual void Slot35();
	virtual void Slot36();
	virtual void Slot37();
	virtual void Slot38();
	virtual void Slot39();
	virtual void Slot40();
	virtual void Slot41();
	virtual void Slot42();
	virtual void Slot43();
	virtual void Slot44();
	virtual void Slot45();
	virtual void Slot46();
	virtual void Slot47();
	virtual void Slot48();
	virtual void Slot49();
	virtual void Slot50();
	virtual void Slot51();
	virtual void Slot52();
	virtual void Slot53();
	virtual void Slot54();
	virtual void Slot55();
	virtual void Slot56();
	virtual void Slot57();
	virtual void Slot58();
	virtual void Slot59();
	virtual void CellToWindow(int32_t column, int32_t row, int32_t &x, int32_t &y);   // slot 60
	virtual void IndexToCell(int32_t &column, int32_t &row, uint32_t index);          // slot 61
};

class cGZWinTextEdit : public cGZWin, public cGZWinTextView
{
public:
	virtual bool GZPaint();   // 0x009BEA28
protected:
	cRZString text;                 // +0xDC
	uint8_t unknownF0[0x1A0 - 0xF0];
	cIGZFont *font;                 // +0x1A0
	uint8_t unknown1A4[0x2BC - 0x1A4];
};

class cGZWinIMEComposition : public cGZWinTextEdit
{
public:
	virtual bool GZPaint();
private:
	int32_t mode;                     // +0x2BC
	std::vector<uint8_t> attributes;  // +0x2C0
	uint32_t attributeColors[4];      // +0x2CC
};


#pragma code_seg(".text$00994B5B")
bool cGZWinIMEComposition::GZPaint()
{
	cGZWinTextEdit::GZPaint();
	if (mode != 0x14)
	{
		uint32_t height = font->GetHeight(NULL, 0);
		uint32_t baseline = font->GetBaseline();
		int32_t offset = 0;
		for (int32_t i = 0, count = attributes.size(); i < count; i++)
		{
			uint32_t length = RZCharLength(text.data() + offset, text.size() - offset, -2);
			if (attributes[i])
			{
				int32_t column, row;
				IndexToCell(column, row, offset);
				cRZRect line;
				CellToWindow(column, row, line.left, line.top);
				uint32_t underline = height / 5 + baseline;
				if (underline >= (uint32_t)rect24.bottom)
					underline = rect24.bottom - 1;
				line.top += underline;
				line.bottom = line.top;
				line.right = font->GetTextWidth(text.data() + offset, length) + line.left;
				line.Offset(rect24.left, rect24.top);
				uint8_t attribute = attributes[i];
				uint32_t color = attribute < 4 ? attributeColors[attribute] : attributeColors[0];
				int32_t thickness = attribute == 2 ? 2 : 1;
				member6C->SetColor(GetPackedColor(color));
				while (thickness)
				{
					member6C->DrawLine(line.left, line.top, line.right, line.bottom);
					line.top++;
					line.bottom++;
					thickness--;
				}
			}
			offset += length;
		}
	}
	return true;
}
#pragma code_seg()

// submitted: noratheexplora; model Claude Opus 5.6
