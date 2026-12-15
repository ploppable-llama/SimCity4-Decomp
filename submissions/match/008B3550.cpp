#define SC4_MODEL_RZSTRING_INLINE_CTOR
#define SC4_MODEL_RZSTRING_NV
#include <stddef.h>
#include <new>
#include <vector>
#include "models/RZString.h"
#include "cRZAutoRefCount.h"

// allocator of the Lua debugger's containers (its memory service)
template <class T> class cLuaDbgAllocator
{
public:
	typedef T value_type;
	typedef T *pointer;
	typedef const T *const_pointer;
	typedef T &reference;
	typedef const T &const_reference;
	typedef size_t size_type;
	typedef ptrdiff_t difference_type;
	template <class U> struct rebind { typedef cLuaDbgAllocator<U> other; };
	cLuaDbgAllocator() {}
	cLuaDbgAllocator(const cLuaDbgAllocator &) {}
	template <class U> cLuaDbgAllocator(const cLuaDbgAllocator<U> &) {}
	T *allocate(size_t n, const void * = 0);
	void deallocate(T *p, size_t n);   // 0x008B0160
	size_t max_size() const { return size_t(-1) / sizeof(T); }
	void construct(T *p, const T &v) { new (p) T(v); }
	void destroy(T *p) { p->~T(); }
};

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
	virtual void GetBreakpoints(std::vector<int, cLuaDbgAllocator<int> > *lines);   // +0x4c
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

void F8B28B0(cRZString *s);   // 0x008B28B0 (cdecl): tidies a source line for display

// cGZWinLuaScriptConsole (Mac name): only the members this function uses
class cDbgWinX
{
public:
	void Fn8B3550();   // RefreshView: refill the breakpoint list

	char pad_0x0[0x12c];
	cILuaDebugManager *mgr;                    // +0x12C
	cRZAutoRefCount<cIGZWinListBox> list;     // +0x130
};

#pragma code_seg(".text$008B3550")
void cDbgWinX::Fn8B3550()
{
	if (mgr)
	{
		if (cIGZWinListBox *box = list.p)
		{
			box->Clear();
			std::vector<int, cLuaDbgAllocator<int> > lines;
			mgr->GetBreakpoints(&lines);
			if (!lines.empty())
			{
				int count = (int)lines.size();
				int paused;
				for (int row = 0; row < count; row++)
				{
					int line = lines[row];
					cRZString number;
					cRZString text;
					number.Sprintf("%d", line);
					mgr->GetLineInfo(line, 0, 0, &text, &paused, 0, 0);
					F8B28B0(&text);
					if (paused)
						text += " (paused)";
					list.p->SetCellText(0, row, number.c_str(), number.size(), 1, 0);
					list.p->SetCellText(1, row, text.c_str(), text.size(), 1, 0);
					if (line == mgr->GetCurrentLine())
						list.p->SelectRow(0, row);
				}
			}
		}
	}
}
#pragma code_seg()
// submitted: noratheexplora
