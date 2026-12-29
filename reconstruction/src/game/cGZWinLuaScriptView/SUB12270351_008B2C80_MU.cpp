#define SC4_MODEL_RZSTRING_INLINE_CTOR
// codegen-only: the novtable form of cRZString (tested without it: 508 B)
#define SC4_MODEL_RZSTRING_NV
#include <string>
#include "models/RZString.h"


// the breakpoint list box (+0x130 of the window)
class cIGZWinGrid_008B2C80 : public cIGZUnknown
{
public:
	virtual void vfn_0xc_008B2C80();
	virtual void vfn_0x10_008B2C80();
	virtual void vfn_0x14_008B2C80();
	virtual void vfn_0x18_008B2C80();
	virtual void vfn_0x1c_008B2C80();
	virtual void vfn_0x20_008B2C80();
	virtual void vfn_0x24_008B2C80();
	virtual void vfn_0x28_008B2C80();
	virtual void vfn_0x2c_008B2C80();
	virtual void vfn_0x30_008B2C80();
	virtual void vfn_0x34_008B2C80();
	virtual void vfn_0x38_008B2C80();
	virtual void vfn_0x3c_008B2C80();
	virtual void vfn_0x40_008B2C80();
	virtual void vfn_0x44_008B2C80();
	virtual void vfn_0x48_008B2C80();
	virtual void vfn_0x4c_008B2C80();
	virtual void vfn_0x50_008B2C80();
	virtual void vfn_0x54_008B2C80();
	virtual void vfn_0x58_008B2C80();
	virtual void vfn_0x5c_008B2C80();
	virtual void vfn_0x60_008B2C80();
	virtual void vfn_0x64_008B2C80();
	virtual void vfn_0x68_008B2C80();
	virtual void vfn_0x6c_008B2C80();
	virtual void vfn_0x70_008B2C80();
	virtual void vfn_0x74_008B2C80();
	virtual void vfn_0x78_008B2C80();
	virtual void vfn_0x7c_008B2C80();
	virtual void vfn_0x80_008B2C80();
	virtual void vfn_0x84_008B2C80();
	virtual void vfn_0x88_008B2C80();
	virtual void vfn_0x8c_008B2C80();
	virtual void vfn_0x90_008B2C80();
	virtual void vfn_0x94_008B2C80();
	virtual void vfn_0x98_008B2C80();
	virtual void vfn_0x9c_008B2C80();
	virtual void vfn_0xa0_008B2C80();
	virtual void vfn_0xa4_008B2C80();
	virtual void vfn_0xa8_008B2C80();
	virtual void SetSelection_008B2C80(int a, int row);   // +0xac
	virtual void vfn_0xb0_008B2C80();
	virtual void vfn_0xb4_008B2C80();
	virtual void vfn_0xb8_008B2C80();
	virtual void vfn_0xbc_008B2C80();
	virtual void vfn_0xc0_008B2C80();
	virtual void vfn_0xc4_008B2C80();
	virtual void vfn_0xc8_008B2C80();
	virtual void vfn_0xcc_008B2C80();
	virtual void vfn_0xd0_008B2C80();
	virtual void vfn_0xd4_008B2C80();
	virtual void vfn_0xd8_008B2C80();
	virtual void vfn_0xdc_008B2C80();
	virtual void vfn_0xe0_008B2C80();
	virtual void vfn_0xe4_008B2C80();
	virtual void vfn_0xe8_008B2C80();
	virtual void vfn_0xec_008B2C80();
	virtual void vfn_0xf0_008B2C80();
	virtual void vfn_0xf4_008B2C80();
	virtual void vfn_0xf8_008B2C80();
	virtual void vfn_0xfc_008B2C80();
	virtual void vfn_0x100_008B2C80();
	virtual void vfn_0x104_008B2C80();
	virtual void vfn_0x108_008B2C80();
	virtual void vfn_0x10c_008B2C80();
	virtual void vfn_0x110_008B2C80();
	virtual void vfn_0x114_008B2C80();
	virtual void vfn_0x118_008B2C80();
	virtual void vfn_0x11c_008B2C80();
	virtual void vfn_0x120_008B2C80();
	virtual void vfn_0x124_008B2C80();
	virtual void vfn_0x128_008B2C80();
	virtual void vfn_0x12c_008B2C80();
	virtual void vfn_0x130_008B2C80();
	virtual void vfn_0x134_008B2C80();
	virtual void vfn_0x138_008B2C80();
	virtual void vfn_0x13c_008B2C80();
	virtual void vfn_0x140_008B2C80();
	virtual void vfn_0x144_008B2C80();
	virtual void vfn_0x148_008B2C80();
	virtual void vfn_0x14c_008B2C80();
	virtual void vfn_0x150_008B2C80();
	virtual void vfn_0x154_008B2C80();
	virtual void vfn_0x158_008B2C80();
	virtual void vfn_0x15c_008B2C80();
	virtual void vfn_0x160_008B2C80();
	virtual void vfn_0x164_008B2C80();
	virtual void vfn_0x168_008B2C80();
	virtual void vfn_0x16c_008B2C80();
	virtual void vfn_0x170_008B2C80();
	virtual void vfn_0x174_008B2C80();
	virtual void vfn_0x178_008B2C80();
	virtual void vfn_0x17c_008B2C80();
	virtual void vfn_0x180_008B2C80();
	virtual void vfn_0x184_008B2C80();
	virtual void ClearAllCells();   // +0x188
	virtual void vfn_0x18c_008B2C80();
	virtual void vfn_0x190_008B2C80();
	virtual void vfn_0x194_008B2C80();
	virtual void vfn_0x198_008B2C80();
	virtual void vfn_0x19c_008B2C80();
	virtual void vfn_0x1a0_008B2C80();
	virtual void vfn_0x1a4_008B2C80();
	virtual void vfn_0x1a8_008B2C80();
	virtual void vfn_0x1ac_008B2C80();
	virtual void vfn_0x1b0_008B2C80();
	virtual void vfn_0x1b4_008B2C80();
	virtual void vfn_0x1b8_008B2C80();
	virtual void vfn_0x1bc_008B2C80();
	virtual void SetCellTextValue(int column, int row, const char *text, int length, int one, int zero);   // +0x1c0
};

// walks the lines of a script: Next_008B2C80() advances start past the previous line and measures the next one
struct cLuaScriptLineReader_008B2C80
{
	// 0x008AEB10 (not byte-verified here): the compiler has to see that it leaves the reader_008B2C80 alone
	bool Next_008B2C80(const cRZString *text, uint32_t *start, uint32_t *length)
	{
		*start += *length;
		if (*start < text->size())
		{
			const char *p = text->data() + *start;
			const char *end = text->data() + text->size();
			const char *line = p;
			while (p < end && *p != '\r' && *p != '\n')
				++p;
			if (p < end)
			{
				++p;
				if (p < end && p[-1] != *p && (*p == '\r' || *p == '\n'))
					++p;
			}
			*length = p - line;
		}
		else
			*length = 0;
		return *length > 0;
	}
	cLuaScriptLineReader_008B2C80(const cRZString *source) : text(source), start(0), length(0) {}
	bool ReadLine(std::string &line)
	{
		if (text && Next_008B2C80(text, &start, &length))
		{
			line.assign(*text, start, length);
			return true;
		}
		return false;
	}
	const cRZString *text;
	uint32_t start;
	uint32_t length;
};

// cGZWinLuaScriptView (Mac name)
class cDbgWinX_008B2C80
{
public:
	void Fn8B2C80(cIGZWinGrid_008B2C80 *grid, cRZString *script);   // ReadScriptDataIntoGrid
};

#pragma code_seg(".text$008B2C80")
void cDbgWinX_008B2C80::Fn8B2C80(cIGZWinGrid_008B2C80 *grid, cRZString *script)
{
	grid->ClearAllCells();
	if (!script->empty())
	{
		cLuaScriptLineReader_008B2C80 reader_008B2C80(script);
		cRZString line;
		int row = 0;
		cRZString number;
		while (reader_008B2C80.ReadLine(line))
		{
			while (line.find_first_of("\r\n") != std::string::npos)
				line.resize(line.size() - 1);
			if (line.size() != 0)
				grid->SetCellTextValue(2, row, line.data(), line.size(), 1, 0);
			number.Sprintf("%u", row + 1);
			grid->SetCellTextValue(0, row, number.data(), number.size(), 1, 0);
			row++;
		}
	}
}
#pragma code_seg()
// submitted: noratheexplora; model Claude Opus 5.6
