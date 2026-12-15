#define SC4_MODEL_RZSTRING_INLINE_CTOR
#define SC4_MODEL_RZSTRING_NV
#include <stddef.h>
#include <new>
#include <string>
#include "models/RZString.h"
#include "cRZAutoRefCount.h"


// the debugger's script manager (+0x12C of the window)
class cILuaDebugManager : public cIGZUnknown
{
public:
	virtual void vfn_0xc();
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
	virtual void GetBreakpoints(void *lines);   // +0x4c
	virtual void GetLineInfo(int line, int a, int b, cRZString *text, int *paused, int c, int d);   // +0x50
	virtual void vfn_0x54();
	virtual void vfn_0x58();
	virtual void vfn_0x5c();
	virtual int GetCurrentLine();   // +0x60
};

// the breakpoint list box (+0x130 of the window)
class cIGZWinListBox : public cIGZUnknown
{
public:
	virtual void vfn_0xc();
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
	virtual void vfn_0xa4();
	virtual void vfn_0xa8();
	virtual void SelectRow(int a, int row);   // +0xac
	virtual void vfn_0xb0();
	virtual void vfn_0xb4();
	virtual void vfn_0xb8();
	virtual void vfn_0xbc();
	virtual void vfn_0xc0();
	virtual void vfn_0xc4();
	virtual void vfn_0xc8();
	virtual void vfn_0xcc();
	virtual void vfn_0xd0();
	virtual void vfn_0xd4();
	virtual void vfn_0xd8();
	virtual void vfn_0xdc();
	virtual void vfn_0xe0();
	virtual void vfn_0xe4();
	virtual void vfn_0xe8();
	virtual void vfn_0xec();
	virtual void vfn_0xf0();
	virtual void vfn_0xf4();
	virtual void vfn_0xf8();
	virtual void vfn_0xfc();
	virtual void vfn_0x100();
	virtual void vfn_0x104();
	virtual void vfn_0x108();
	virtual void vfn_0x10c();
	virtual void vfn_0x110();
	virtual void vfn_0x114();
	virtual void vfn_0x118();
	virtual void vfn_0x11c();
	virtual void vfn_0x120();
	virtual void vfn_0x124();
	virtual void vfn_0x128();
	virtual void vfn_0x12c();
	virtual void vfn_0x130();
	virtual void vfn_0x134();
	virtual void vfn_0x138();
	virtual void vfn_0x13c();
	virtual void vfn_0x140();
	virtual void vfn_0x144();
	virtual void vfn_0x148();
	virtual void vfn_0x14c();
	virtual void vfn_0x150();
	virtual void vfn_0x154();
	virtual void vfn_0x158();
	virtual void vfn_0x15c();
	virtual void vfn_0x160();
	virtual void vfn_0x164();
	virtual void vfn_0x168();
	virtual void vfn_0x16c();
	virtual void vfn_0x170();
	virtual void vfn_0x174();
	virtual void vfn_0x178();
	virtual void vfn_0x17c();
	virtual void vfn_0x180();
	virtual void vfn_0x184();
	virtual void Clear();   // +0x188
	virtual void vfn_0x18c();
	virtual void vfn_0x190();
	virtual void vfn_0x194();
	virtual void vfn_0x198();
	virtual void vfn_0x19c();
	virtual void vfn_0x1a0();
	virtual void vfn_0x1a4();
	virtual void vfn_0x1a8();
	virtual void vfn_0x1ac();
	virtual void vfn_0x1b0();
	virtual void vfn_0x1b4();
	virtual void vfn_0x1b8();
	virtual void vfn_0x1bc();
	virtual void SetCellText(int column, int row, const char *text, int length, int one, int zero);   // +0x1c0
};

// walks the lines of a script: Next() advances start past the previous line and measures the next one
struct cLuaScriptLineReader
{
	bool Next(const cRZString *text, uint32_t *start, uint32_t *length);   // 0x008AEB10
	const cRZString *text;
	uint32_t start;
	uint32_t length;
};

// cGZWinLuaScriptView (Mac name)
class cDbgWinX
{
public:
	void Fn8B2C80(cIGZWinListBox *grid, cRZString *script);   // ReadScriptDataIntoGrid
};

#pragma code_seg(".text$008B2C80")
void cDbgWinX::Fn8B2C80(cIGZWinListBox *grid, cRZString *script)
{
	grid->Clear();
	if (!script->empty())
	{
		cLuaScriptLineReader reader = { script, 0, 0 };
		cRZString number;
		cRZString line;
		int row = 0;
		while (reader.text && reader.Next(reader.text, &reader.start, &reader.length))
		{
			line.assign(*reader.text, reader.start, reader.length);
			while (line.find_first_of("\r\n") != std::string::npos)
				line.resize(line.size() - 1);
			if (!line.empty())
				grid->SetCellText(2, row, line.data(), line.size(), 1, 0);
			number.Sprintf("%u", row + 1);
			grid->SetCellText(0, row, number.data(), number.size(), 1, 0);
			row++;
		}
	}
}
#pragma code_seg()
// submitted: noratheexplora
// improves: 008B2C80
