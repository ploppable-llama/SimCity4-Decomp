// flags: o1
// cGZWinTextEdit::GZPaint: background, the visible lines with the selection, the caret and the outline.
// GetHorizontalLineMetrics (0x009BDB83, as integrated) stands above it: the original saw its body.
#include <vector>
#include "models/GZWinCore.h"

template <int N> struct Slot_009BDB83 {};
template <class B, int N> struct FillTo_009BDB83 : FillTo_009BDB83<B, N - 1> { virtual void vfn_009BDB83(Slot_009BDB83<N>) = 0; };
template <class B> struct FillTo_009BDB83<B, 2> : B {};

// a packed colour
struct cTEColor_009BDB83
{
	operator uint32_t() const { return value; }
	uint32_t value;
};

// (the scroll bars are kept as cIGZUnknown *, as in the integrated text edit files, and cast at each use like
// the ones of cGZWinGrid::GetCellArea, 0x009A7734)
// the text edit interface at 0xD8
struct cIGZWinTextEdit_009BDB83 : public FillTo_009BDB83<cIGZUnknown, 62>
{
	virtual uint32_t GetCharacterCountOfLine_009BDB83(uint32_t line) = 0;   // 0xFC
};

struct cIGZTextFont_009BDB83 : public FillTo_009BDB83<cIGZUnknown, 47>
{
	virtual uint32_t GetTextWidth(const char *text, uint32_t length) = 0;   // 0xC0
	virtual void vfn_0xC4() = 0;
	virtual void vfn_0xC8() = 0;
	virtual void DrawText(void *buffer, int32_t x, int32_t y, const char *text, uint32_t length, uint32_t foreground,
	                      uint32_t background, const cRZRect *clip, uint32_t flags) = 0;   // 0xCC
};

struct cIGZImage_009BDB83 : public FillTo_009BDB83<cIGZUnknown, 11>
{
	virtual const cRZRect *GetRect() = 0;   // 0x30
};

struct cIGZWinScrollbar_009BDB83 : public FillTo_009BDB83<cIGZUnknown, 2>
{
	virtual cIGZWin *AsIGZWin() = 0;   // 0x0C
};

uint32_t __cdecl RZNextCharLength_009BDB83(const char *text, uint32_t length, int32_t mode);   // 0x009106A9
uint32_t __cdecl RZCountChars_009BDB83(const char *text, uint32_t length, int32_t mode);   // 0x009107D8
void RZDrawBltEdge_009BDB83(cIGZWinDraw *draw, cIGZUnknown *image, cRZRect *source, cRZRect *target, bool flag);   // 0x008D8800
void RZDrawRectangleOutline_009BDB83(cIGZWinDraw *draw, const cRZRect *rect, uint32_t color, int32_t width);   // 0x008D9360

class cGZWinTextEdit_009BDB83 : public cGZWin, public cIGZWinTextEdit_009BDB83
{
public:
	virtual bool GZPaint();

private:
	// codegen-only: a helper with two returns; testing the flag in place swaps two subtractions at 0x009BF09C (rel 0.002)
	bool IsPasswordEdit() const
	{
		if (editFlags & 0x2000)
			return true;
		return false;
	}

	cIGZWin *GetFocusWindow();   // 0x0099BDF3
	uint32_t GetScrollX();       // 0x009BDDC2
	void GetHorizontalLineMetrics(uint32_t line, uint32_t scrollX, uint32_t *start, uint32_t *end, uint32_t *indent);   // 0x009BDB83

	cRZString text;                                // 0xDC
	cRZString maskedText;                          // 0xF0
	uint8_t maskChar;                              // 0x104
	uint8_t pad_0x105[3];
	std::vector<uint32_t> lines;                   // 0x108, start of each line
	uint32_t caretLine, caretColumn, caretIndex;   // 0x114
	uint32_t selectionStart, selectionEnd;         // 0x120
	uint32_t editFlags;                            // 0x128
	int32_t characterMode;                         // 0x12C
	uint8_t pad_0x130[0x158 - 0x130];
	int32_t gutterX, gutterY;                      // 0x158
	uint32_t textAreaWidth, textAreaHeight;        // 0x160
	uint32_t visibleLines, firstLine;              // 0x168
	uint8_t pad_0x170[0x17C - 0x170];
	cIGZImage_009BDB83 *background;                         // 0x17C
	bool stretchEdges;                             // 0x180
	uint8_t pad_0x181[0x1A0 - 0x181];
	cRZAutoRefCount<cIGZTextFont_009BDB83> font;            // 0x1A0
	uint8_t pad_0x1A4[4];
	cTEColor_009BDB83 colors[6];                            // 0x1A8
	uint32_t caretColor, highlightColor, outlineColor;   // 0x1C0
	uint32_t lineHeight;                           // 0x1CC
	uint8_t pad_0x1D0[4];
	cIGZUnknown *scrollV;                          // 0x1D4
	cIGZUnknown *scrollH;                          // 0x1D8
	uint8_t pad_0x1DC[0x228 - 0x1DC];
	bool caretVisible;                             // 0x228
};

#pragma code_seg(".text$009BDB83")
// The part of a line that is visible at a horizontal scroll position: the text index of its first character and of its
// end, and how far the first character starts to the left of the text area.
// Both loops step the same variable `offset`: the operand order of the lea at 0x009BDCAD (edi + ebx) needs a variable that
// was first set before lineText; one of its own that is first set in the second loop gives ebx + edi.
void cGZWinTextEdit_009BDB83::GetHorizontalLineMetrics(uint32_t line, uint32_t scrollX, uint32_t *start, uint32_t *end, uint32_t *indent)
{
	uint32_t offset = 0;
	uint32_t step = 0;
	uint32_t width = 0;
	uint32_t previousWidth = 0;
	uint32_t length = GetCharacterCountOfLine_009BDB83(line);
	uint32_t first = lines[line];
	const char *lineText = text.c_str() + first;
	if (scrollX > 0)
	{
		offset = step = RZNextCharLength_009BDB83(lineText, length, characterMode);
		while (offset < length)
		{
			previousWidth = width;
			width = font->GetTextWidth(lineText, offset);
			if (width > scrollX)
				break;
			step = RZNextCharLength_009BDB83(lineText + offset, length - offset, characterMode);
			offset += step;
		}
	}
	*start = first - step + offset;
	*indent = previousWidth - scrollX;
	uint32_t last = *start;
	if (last < first + length)
	{
		uint32_t room = textAreaWidth - *indent;
		uint32_t begin = last - first;
		offset = begin + RZNextCharLength_009BDB83(lineText + begin, length - begin, characterMode);
		while (offset < length)
		{
			if (font->GetTextWidth(lineText + begin, offset - begin) >= room)
				break;
			offset += RZNextCharLength_009BDB83(lineText + offset, length - offset, characterMode);
		}
		last = first + offset;
	}
	*end = last;
}
#pragma code_seg()
// submitted: noratheexplora; model Claude Opus 5.6

#pragma code_seg(".text$009BEA28")
bool cGZWinTextEdit_009BDB83::GZPaint()
{
	uint32_t line = firstLine;
	uint32_t endLine = visibleLines + line;
	uint32_t lineStart = 0;
	uint32_t lineEnd = 0;
	uint32_t extraX = 0;
	bool focused = GetFocusWindow() == static_cast<cIGZWin *>(this);
	uint32_t c1 = ConvertPackedRGBToNative(colors[0]);
	uint32_t c2 = ConvertPackedRGBToNative(colors[1]);
	uint32_t c3 = ConvertPackedRGBToNative(colors[4]);
	uint32_t c4 = ConvertPackedRGBToNative(colors[5]);
	uint32_t selA = selectionStart;
	uint32_t selB = selectionEnd;
	cRZString *str = &text;
	if (IsPasswordEdit())
	{
		uint32_t maskLength = RZCountChars_009BDB83(text.c_str(), text.size(), characterMode);
		if (maskedText.size() != maskLength)
			maskedText.resize(maskLength, maskChar);
		str = &maskedText;
		selA = RZCountChars_009BDB83(text.c_str(), selectionStart, characterMode);
		selB = RZCountChars_009BDB83(text.c_str(), selectionEnd, characterMode);
	}
	uint32_t scrollX = GetScrollX();
	if (endLine > lines.size())
		endLine = lines.size();
	if (editFlags & 0x20)
	{
		if (background)
		{
			cRZRect rcSrc = *background->GetRect();
			if (stretchEdges)
			{
				rcSrc.right /= 3;
				rcSrc.bottom /= 3;
				cRZRect rcDst = rect24;
				if (scrollV)
					rcDst.right -= static_cast<cIGZWinScrollbar_009BDB83 *>(scrollV)->AsIGZWin()->GetW();
				if (scrollH)
					rcDst.bottom -= static_cast<cIGZWinScrollbar_009BDB83 *>(scrollH)->AsIGZWin()->GetH();
				RZDrawBltEdge_009BDB83(member6C, background, &rcSrc, &rcDst, true);
			}
			else
				member6C->Draw39(background, &rcSrc, &rect24, 0, 0);
		}
		else
		{
			member6C->SetColor(GetFillColorPacked());
			member6C->FillRect(&rect24);
		}
	}
	if (textAreaWidth != 0)
	{
		int32_t y = rect24.top + gutterY;
		if (line < endLine)
		{
			do
			{
				int32_t x0 = rect24.left + gutterX;
				uint32_t lineOffset = lines[line];
				uint32_t len;
				if (!scrollH && (editFlags & 2) && !(editFlags & 0x200))
				{
					len = GetCharacterCountOfLine_009BDB83(line);
					lineStart = lineOffset;
					lineEnd = lineOffset + len;
				}
				else
				{
					GetHorizontalLineMetrics(line, scrollX, &lineStart, &lineEnd, &extraX);
					len = lineEnd - lineStart;
					x0 += extraX;
				}
				if (len != 0)
				{
					uint32_t drawLength = str->c_str()[lineEnd] == '\n' ? len - 1 : len;
					uint32_t selTo = 0;
					uint32_t selFrom = 0;
					if (selectionStart != selectionEnd)
					{
						int32_t lo = std::min(selA, selB);
						int32_t hi = std::max(selA, selB);
						if ((uint32_t)hi > lineStart && (uint32_t)lo < lineStart + drawLength)
						{
							selFrom = std::max((int32_t)lineStart, lo);
							selTo = std::min((int32_t)(drawLength + lineStart), hi);
						}
					}
					cRZRect rc = rect24;
					if (scrollV)
						rc.right -= static_cast<cIGZWinScrollbar_009BDB83 *>(scrollV)->AsIGZWin()->GetW();
					if (scrollH)
						rc.bottom -= static_cast<cIGZWinScrollbar_009BDB83 *>(scrollH)->AsIGZWin()->GetH();
					rc.Inset(gutterX, gutterY);
					if ((focused || (editFlags & 0x10000)) && selFrom != selTo && selTo > lineStart && selFrom <= lineEnd)
					{
						uint32_t w = font->GetTextWidth(str->c_str() + lineStart, drawLength);
						if (selFrom > lineStart || selTo < drawLength + lineStart)
						{
							font->DrawText(member68, x0, y, str->c_str() + lineStart, drawLength, c1, c2, &rc, 0);
							uint32_t pre;
							if (selFrom - lineStart != 0)
								pre = font->GetTextWidth(str->c_str() + lineStart, selFrom - lineStart);
							else
								pre = 0;
							uint32_t selW = font->GetTextWidth(str->c_str() + selFrom, selTo - selFrom);
							cRZRect rcH(x0 + pre, y, selW + pre + x0, lineHeight + y);
							member6C->SetColor(highlightColor);
							member6C->FillRect(&rcH);
							font->DrawText(member68, rcH.left, rcH.top, str->c_str() + selFrom, selTo - selFrom, c3, c4, &rc, 0);
						}
						else
						{
							cRZRect rcH(x0, y, w + x0, lineHeight + y);
							member6C->SetColor(highlightColor);
							member6C->FillRect(&rcH);
							font->DrawText(member68, x0, y, str->c_str() + lineStart, drawLength, c3, c4, &rc, 0);
						}
					}
					else
						font->DrawText(member68, x0, y, str->c_str() + lineStart, drawLength, c1, c2, &rc, 0);
				}
				y += lineHeight;
				line++;
			} while (line < endLine);
		}
		if (caretVisible && focused && caretLine >= firstLine && caretLine < visibleLines + firstLine)
		{
			const char *p;
			if (lines.empty())
				p = str->c_str();
			else
				p = str->c_str() + lines[caretLine];
			int32_t cx = rect24.left + gutterX + font->GetTextWidth(p, caretColumn) - scrollX;
			if (cx >= rect24.left + gutterX)
			{
				uint32_t cw = (lineHeight < 0x18) ? 1 : 2;
				int32_t right = rect24.right;
				if (cx >= right && (editFlags & 2))
					cx = right - gutterX - cw;
				if (cx < right - gutterX)
				{
					int32_t top = rect24.top + gutterY + (caretLine - firstLine) * lineHeight;
					int32_t bottom = lineHeight + top;
					if (top < rect24.top + 1)
						top = rect24.top + 1;
					if (bottom >= rect24.bottom - 1)
						bottom = rect24.bottom - 1;
					member6C->SetColor(caretColor);
					member6C->SetAlpha((float)cw);
					member6C->DrawLine(cx, top, cx, bottom);
					member6C->SetAlpha(1.0f);
				}
			}
		}
	}
	if ((editFlags & 0x10) && focused)
		RZDrawRectangleOutline_009BDB83(member6C, &rect24, outlineColor, 1);
	return true;
}
#pragma code_seg()
// submitted: alfrothull; model claude-opus-5-6
