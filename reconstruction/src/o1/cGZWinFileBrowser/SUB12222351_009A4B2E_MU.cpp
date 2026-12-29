// flags: o1
// cGZWinFileBrowser_009A4B2E::UpdatePathList (vtable slot 97, name inferred): drops the directory rows of
// the path list, finds the drive of the current directory, inserts one entry per directory of
// the path after it and shows the deepest one in the path grid.
#include <list>
#include <string>
#include <vector>
#include "cIGZString.h"

class cRZString : public cIGZString, public std::string
{
public:
	cRZString();
	// (with its default arguments, also the copy constructor)
	cRZString(const cRZString &src, uint32_t position = 0, uint32_t count = (uint32_t)-1);
	cRZString(const char *src);   // 0x00408480
	cRZString &operator=(const cRZString &src);   // 0x00424380
	virtual ~cRZString() {}

	void MakeLower();                       // 0x0090EAC5
	cRZString Left(uint32_t count) const;   // 0x0090F45F

	virtual bool QueryInterface(uint32_t riid, void **ppvObj);
	virtual uint32_t AddRef();
	virtual uint32_t Release();

	virtual void FromChar(const char *otherStr);
	virtual void FromChar(const char *otherStr, uint32_t length);
	virtual const char *ToChar() const;
	virtual const char *Data() const;
	virtual uint32_t Strlen() const;
	virtual bool IsEqual(const cIGZString *other, bool caseSensitive) const;
	virtual bool IsEqual(const cIGZString &other, bool caseSensitive) const;
	virtual bool IsEqual(const char *other, uint32_t otherLen, bool caseSensitive) const;
	virtual int CompareTo(const cIGZString &other, bool caseSensitive) const;
	virtual int CompareTo(const char *other, uint32_t otherLen, bool caseSensitive) const;
	virtual cIGZString &operator=(const cIGZString &other);
	virtual void Copy(const cIGZString &src);
	virtual void Resize(uint32_t newLength);
	virtual cIGZString &Append(const char *src, uint32_t srcLen);
	virtual cIGZString &Append(const cIGZString &src);
	virtual cIGZString &Insert(uint32_t position, const char *src, uint32_t srcLen);
	virtual cIGZString &Insert(uint32_t position, const cIGZString &src);
	virtual cIGZString &Replace(uint32_t position, const char *src, uint32_t srcLen);
	virtual cIGZString &Replace(uint32_t position, const cIGZString &src);
	virtual cIGZString &Erase(uint32_t position, uint32_t length);
	virtual uint32_t Find(const char *needle, uint32_t position, bool caseSensitive) const;
	virtual uint32_t Find(const cIGZString &needle, uint32_t position, bool caseSensitive) const;
	virtual uint32_t RFind(const char *needle, uint32_t position, bool caseSensitive) const;
	virtual uint32_t RFind(const cIGZString &needle, uint32_t position, bool caseSensitive) const;
	virtual void Sprintf(const char *format, ...);

protected:
	uint32_t refCount;
};

bool __cdecl RZSplitPath_009A4B2E(const char *path, char (*parts)[260], int32_t *count);                      // 0x00917D1A
// (0x005F8FE0; its body was visible to the original: the string's end pointer stays in a register
// across the call and the char argument is widened with xor/mov. Integrated elsewhere, not byte-verified here)
inline bool RZIsPathSeparator_009A4B2E(char c) { return c == '\\' || c == '/'; }

class cIGZBuffer : public cIGZUnknown
{
public:
	virtual void vfn_0x0C_009A4B2E(); virtual void vfn_0x10_009A4B2E(); virtual void vfn_0x14_009A4B2E(); virtual void vfn_0x18_009A4B2E();
	virtual void vfn_0x1C_009A4B2E(); virtual void vfn_0x20_009A4B2E();
	virtual int32_t Width();   // +0x24
};
class cIGZFont_009A4B2E;

class cIGZWin : public cIGZUnknown
{
public:
	virtual void vfn_0x0C_009A4B2E(); virtual void vfn_0x10_009A4B2E(); virtual void vfn_0x14_009A4B2E(); virtual void vfn_0x18_009A4B2E();
	virtual void vfn_0x1C_009A4B2E(); virtual void vfn_0x20_009A4B2E(); virtual void vfn_0x24_009A4B2E(); virtual void vfn_0x28_009A4B2E();
	virtual void vfn_0x2C_009A4B2E(); virtual void vfn_0x30_009A4B2E(); virtual void vfn_0x34_009A4B2E(); virtual void vfn_0x38_009A4B2E();
	virtual void vfn_0x3C_009A4B2E(); virtual void vfn_0x40_009A4B2E(); virtual void vfn_0x44_009A4B2E(); virtual void vfn_0x48_009A4B2E();
	virtual void vfn_0x4C_009A4B2E(); virtual void vfn_0x50_009A4B2E(); virtual void vfn_0x54_009A4B2E(); virtual void vfn_0x58_009A4B2E();
	virtual void vfn_0x5C_009A4B2E(); virtual void vfn_0x60_009A4B2E(); virtual void vfn_0x64_009A4B2E(); virtual void vfn_0x68_009A4B2E();
	virtual void vfn_0x6C_009A4B2E(); virtual void vfn_0x70_009A4B2E(); virtual void vfn_0x74_009A4B2E(); virtual void vfn_0x78_009A4B2E();
	virtual void vfn_0x7C_009A4B2E(); virtual void vfn_0x80_009A4B2E(); virtual void vfn_0x84_009A4B2E(); virtual void vfn_0x88_009A4B2E();
	virtual void vfn_0x8C_009A4B2E(); virtual void vfn_0x90_009A4B2E(); virtual void vfn_0x94_009A4B2E(); virtual void vfn_0x98_009A4B2E();
	virtual void vfn_0x9C_009A4B2E(); virtual void vfn_0xA0_009A4B2E();
	virtual int32_t GetW();   // +0xA4
	virtual uint32_t GetH();   // +0xA8
	virtual void vfn_0xAC_009A4B2E(); virtual void vfn_0xB0_009A4B2E(); virtual void vfn_0xB4_009A4B2E(); virtual void vfn_0xB8_009A4B2E();
	virtual void vfn_0xBC_009A4B2E(); virtual void vfn_0xC0_009A4B2E(); virtual void vfn_0xC4_009A4B2E(); virtual void vfn_0xC8_009A4B2E();
	virtual void vfn_0xCC_009A4B2E(); virtual void vfn_0xD0_009A4B2E(); virtual void vfn_0xD4_009A4B2E(); virtual void vfn_0xD8_009A4B2E();
	virtual void vfn_0xDC_009A4B2E(); virtual void vfn_0xE0_009A4B2E(); virtual void vfn_0xE4_009A4B2E(); virtual void vfn_0xE8_009A4B2E();
	virtual void vfn_0xEC_009A4B2E(); virtual void vfn_0xF0_009A4B2E(); virtual void vfn_0xF4_009A4B2E(); virtual void vfn_0xF8_009A4B2E();
	virtual void vfn_0xFC_009A4B2E(); virtual void vfn_0x100_009A4B2E(); virtual void vfn_0x104_009A4B2E(); virtual void vfn_0x108_009A4B2E();
	virtual void vfn_0x10C_009A4B2E();
	virtual uint32_t SetFlag(uint32_t flag, bool value);   // +0x110
};

class cIGZWinCombo_009A4B2E : public cIGZUnknown
{
public:
	virtual cIGZWin *AsIGZWin();   // +0x0C
};

// (the text settings of one column: 0x24 bytes)
struct cFileBrowserField_009A4B2E
{
	cIGZFont_009A4B2E *font;
	uint32_t colors[6];
	uint8_t flag;
	uint8_t alignment;
	uint8_t pad_0x1E[6];
};

void __cdecl FitStringIntoWidth_009A4B2E(cRZString &text, int32_t maxWidth, cIGZFont_009A4B2E *font);   // 0x009A3B67

class cIGZWinGrid_009A4B2E : public cIGZUnknown
{
public:
	virtual void vfn_0x0C_009A4B2E(); virtual void vfn_0x10_009A4B2E();
	virtual cIGZWin *AsIGZWin();   // +0x14
	virtual void Refresh_009A4B2E();   // +0x18
	virtual void vfn_0x1C_009A4B2E(); virtual void vfn_0x20_009A4B2E(); virtual void vfn_0x24_009A4B2E(); virtual void vfn_0x28_009A4B2E();
	virtual void vfn_0x2C_009A4B2E(); virtual void vfn_0x30_009A4B2E(); virtual void vfn_0x34_009A4B2E(); virtual void vfn_0x38_009A4B2E();
	virtual void vfn_0x3C_009A4B2E(); virtual void vfn_0x40_009A4B2E(); virtual void vfn_0x44_009A4B2E(); virtual void vfn_0x48_009A4B2E();
	virtual void vfn_0x4C_009A4B2E(); virtual void vfn_0x50_009A4B2E(); virtual void vfn_0x54_009A4B2E(); virtual void vfn_0x58_009A4B2E();
	virtual void vfn_0x5C_009A4B2E(); virtual void vfn_0x60_009A4B2E(); virtual void vfn_0x64_009A4B2E(); virtual void vfn_0x68_009A4B2E();
	virtual void vfn_0x6C_009A4B2E(); virtual void vfn_0x70_009A4B2E(); virtual void vfn_0x74_009A4B2E(); virtual void vfn_0x78_009A4B2E();
	virtual void vfn_0x7C_009A4B2E(); virtual void vfn_0x80_009A4B2E(); virtual void vfn_0x84_009A4B2E(); virtual void vfn_0x88_009A4B2E();
	virtual void vfn_0x8C_009A4B2E();
	virtual void ScrollToRow_009A4B2E(int32_t row);   // +0x90
	virtual void vfn_0x94_009A4B2E(); virtual void vfn_0x98_009A4B2E(); virtual void vfn_0x9C_009A4B2E(); virtual void vfn_0xA0_009A4B2E();
	virtual void vfn_0xA4_009A4B2E(); virtual void vfn_0xA8_009A4B2E(); virtual void vfn_0xAC_009A4B2E();
	virtual void AddCellToSelection_009A4B2E(int32_t column, int32_t row, bool select);   // +0xB0
	virtual void vfn_0xB4_009A4B2E();
	virtual void ClearSelection();   // +0xB8
	virtual void vfn_0xBC_009A4B2E(); virtual void vfn_0xC0_009A4B2E(); virtual void vfn_0xC4_009A4B2E(); virtual void vfn_0xC8_009A4B2E();
	virtual void vfn_0xCC_009A4B2E(); virtual void vfn_0xD0_009A4B2E(); virtual void vfn_0xD4_009A4B2E(); virtual void vfn_0xD8_009A4B2E();
	virtual void vfn_0xDC_009A4B2E(); virtual void vfn_0xE0_009A4B2E(); virtual void vfn_0xE4_009A4B2E(); virtual void vfn_0xE8_009A4B2E();
	virtual void vfn_0xEC_009A4B2E(); virtual void vfn_0xF0_009A4B2E(); virtual void vfn_0xF4_009A4B2E(); virtual void vfn_0xF8_009A4B2E();
	virtual void vfn_0xFC_009A4B2E(); virtual void vfn_0x100_009A4B2E();
	virtual void SetColumnWidth(int32_t column, int32_t count, int32_t width);   // +0x104
	virtual void vfn_0x108_009A4B2E();
	virtual void SetRowHeight_009A4B2E(int32_t row, int32_t count, int32_t height);   // +0x10C
	virtual void vfn_0x110_009A4B2E(); virtual void vfn_0x114_009A4B2E(); virtual void vfn_0x118_009A4B2E(); virtual void vfn_0x11C_009A4B2E();
	virtual void vfn_0x120_009A4B2E(); virtual void vfn_0x124_009A4B2E(); virtual void vfn_0x128_009A4B2E(); virtual void vfn_0x12C_009A4B2E();
	virtual void vfn_0x130_009A4B2E(); virtual void vfn_0x134_009A4B2E(); virtual void vfn_0x138_009A4B2E(); virtual void vfn_0x13C_009A4B2E();
	virtual void vfn_0x140_009A4B2E(); virtual void vfn_0x144_009A4B2E(); virtual void vfn_0x148_009A4B2E(); virtual void vfn_0x14C_009A4B2E();
	virtual void vfn_0x150_009A4B2E();
	virtual void SetCellFormat(int32_t column, int32_t row, cFileBrowserField_009A4B2E *field);   // +0x154
	virtual void vfn_0x158_009A4B2E(); virtual void vfn_0x15C_009A4B2E(); virtual void vfn_0x160_009A4B2E(); virtual void vfn_0x164_009A4B2E();
	virtual void vfn_0x168_009A4B2E(); virtual void vfn_0x16C_009A4B2E(); virtual void vfn_0x170_009A4B2E(); virtual void vfn_0x174_009A4B2E();
	virtual void vfn_0x178_009A4B2E(); virtual void vfn_0x17C_009A4B2E(); virtual void vfn_0x180_009A4B2E(); virtual void vfn_0x184_009A4B2E();
	virtual void ClearAllCells_009A4B2E();   // +0x188
	virtual void vfn_0x18C_009A4B2E(); virtual void vfn_0x190_009A4B2E(); virtual void vfn_0x194_009A4B2E(); virtual void vfn_0x198_009A4B2E();
	virtual void vfn_0x19C_009A4B2E();
	virtual bool IsCellVisible_009A4B2E(int32_t column, int32_t row);   // +0x1A0
	virtual void vfn_0x1A4_009A4B2E(); virtual void vfn_0x1A8_009A4B2E(); virtual void vfn_0x1AC_009A4B2E();
	virtual void SetFirstVisibleCell_009A4B2E(int32_t column, int32_t row);   // +0x1B0
	virtual void vfn_0x1B4_009A4B2E(); virtual void vfn_0x1B8_009A4B2E(); virtual void vfn_0x1BC_009A4B2E();
	virtual void SetCellTextValue(int32_t column, int32_t row, const char *text, int32_t length, bool redraw, uint32_t format);   // +0x1C0
	virtual void vfn_0x1C4_009A4B2E();
	virtual void SetCellBitmap(int32_t column, int32_t row, cIGZBuffer *image, bool redraw);   // +0x1C8
};

// (one row of the path list: 0x20 bytes)
struct cBrowserEntryD_009A4B2E
{
	cBrowserEntryD_009A4B2E();   // 0x009A1F25
	cRZString name;
	uint32_t type;      // +0x14
	cIGZBuffer *icon;   // +0x18
	uint32_t depth;     // +0x1C (0: a drive)
};
enum { kPathEntryDirectory = 5 };

struct cBrowserEntryA_009A4B2E;
struct cBrowserEntryC_009A4B2E;
// (how the entries are ordered: passed by value to the sort)
struct cBrowserEntryCompare_009A4B2E
{
	uint32_t fileSortColumn;
	uint32_t fileSortDirection;
	uint32_t directorySort;
	int (__cdecl *compare)(cBrowserEntryA_009A4B2E *, cBrowserEntryA_009A4B2E *, uint32_t, uint32_t, uint32_t);
};

// (one column of the file list)
struct cFileListColumn_009A4B2E
{
	bool visible;
	int32_t order;
	int32_t width;
};

class cIGZWinFileBrowser_009A4B2E : public cIGZUnknown
{
public:
	virtual void vfn_0x0C_009A4B2E(); virtual void vfn_0x10_009A4B2E(); virtual void vfn_0x14_009A4B2E(); virtual void vfn_0x18_009A4B2E();
	virtual void vfn_0x1C_009A4B2E();
	virtual bool IsFlagBitSet_009A4B2E(uint32_t flag);   // +0x20
	virtual void vfn_0x24_009A4B2E(); virtual void vfn_0x28_009A4B2E(); virtual void vfn_0x2C_009A4B2E(); virtual void vfn_0x30_009A4B2E();
	virtual void vfn_0x34_009A4B2E(); virtual void vfn_0x38_009A4B2E(); virtual void vfn_0x3C_009A4B2E(); virtual void vfn_0x40_009A4B2E();
	virtual void vfn_0x44_009A4B2E(); virtual void vfn_0x48_009A4B2E(); virtual void vfn_0x4C_009A4B2E(); virtual void vfn_0x50_009A4B2E();
	virtual void vfn_0x54_009A4B2E(); virtual void vfn_0x58_009A4B2E(); virtual void vfn_0x5C_009A4B2E(); virtual void vfn_0x60_009A4B2E();
	virtual void vfn_0x64_009A4B2E(); virtual void vfn_0x68_009A4B2E(); virtual void vfn_0x6C_009A4B2E(); virtual void vfn_0x70_009A4B2E();
	virtual void vfn_0x74_009A4B2E(); virtual void vfn_0x78_009A4B2E(); virtual void vfn_0x7C_009A4B2E(); virtual void vfn_0x80_009A4B2E();
	virtual void vfn_0x84_009A4B2E(); virtual void vfn_0x88_009A4B2E(); virtual void vfn_0x8C_009A4B2E(); virtual void vfn_0x90_009A4B2E();
	virtual void vfn_0x94_009A4B2E(); virtual void vfn_0x98_009A4B2E(); virtual void vfn_0x9C_009A4B2E(); virtual void vfn_0xA0_009A4B2E();
	virtual void vfn_0xA4_009A4B2E(); virtual void vfn_0xA8_009A4B2E(); virtual void vfn_0xAC_009A4B2E(); virtual void vfn_0xB0_009A4B2E();
	virtual void vfn_0xB4_009A4B2E(); virtual void vfn_0xB8_009A4B2E(); virtual void vfn_0xBC_009A4B2E(); virtual void vfn_0xC0_009A4B2E();
	virtual void vfn_0xC4_009A4B2E(); virtual void vfn_0xC8_009A4B2E(); virtual void vfn_0xCC_009A4B2E(); virtual void vfn_0xD0_009A4B2E();
	virtual void vfn_0xD4_009A4B2E(); virtual void vfn_0xD8_009A4B2E(); virtual void vfn_0xDC_009A4B2E(); virtual void vfn_0xE0_009A4B2E();
	virtual void vfn_0xE4_009A4B2E(); virtual void vfn_0xE8_009A4B2E(); virtual void vfn_0xEC_009A4B2E(); virtual void vfn_0xF0_009A4B2E();
	virtual void vfn_0xF4_009A4B2E(); virtual void vfn_0xF8_009A4B2E(); virtual void vfn_0xFC_009A4B2E(); virtual void vfn_0x100_009A4B2E();
	virtual void vfn_0x104_009A4B2E(); virtual void vfn_0x108_009A4B2E(); virtual void vfn_0x10C_009A4B2E(); virtual void vfn_0x110_009A4B2E();
	virtual void vfn_0x114_009A4B2E(); virtual void vfn_0x118_009A4B2E(); virtual void vfn_0x11C_009A4B2E(); virtual void vfn_0x120_009A4B2E();
	virtual void vfn_0x124_009A4B2E(); virtual void vfn_0x128_009A4B2E(); virtual void vfn_0x12C_009A4B2E(); virtual void vfn_0x130_009A4B2E();
	virtual void vfn_0x134_009A4B2E(); virtual void vfn_0x138_009A4B2E(); virtual void vfn_0x13C_009A4B2E(); virtual void vfn_0x140_009A4B2E();
	virtual void vfn_0x144_009A4B2E(); virtual void vfn_0x148_009A4B2E(); virtual void vfn_0x14C_009A4B2E(); virtual void vfn_0x150_009A4B2E();
	virtual void vfn_0x154_009A4B2E(); virtual void vfn_0x158_009A4B2E(); virtual void vfn_0x15C_009A4B2E(); virtual void vfn_0x160_009A4B2E();
	virtual void vfn_0x164_009A4B2E(); virtual void vfn_0x168_009A4B2E(); virtual void vfn_0x16C_009A4B2E(); virtual void vfn_0x170_009A4B2E();
	virtual void vfn_0x174_009A4B2E(); virtual void vfn_0x178_009A4B2E(); virtual void vfn_0x17C_009A4B2E();
	virtual bool UpdateFileList_009A4B2E();   // +0x180
	virtual bool UpdatePathList();   // +0x184
	virtual void vfn_0x188_009A4B2E(); virtual void vfn_0x18C_009A4B2E(); virtual void vfn_0x190_009A4B2E();
	virtual void vfn_0x194_009A4B2E();
	virtual bool SelectEntry_009A4B2E(uint32_t index);   // +0x198
	virtual void vfn_0x19C_009A4B2E();
	virtual bool ClearEntries_009A4B2E();   // +0x1A0
};

class cGZWinFileBrowser_009A4B2E : public cIGZWinFileBrowser_009A4B2E
{
public:
	virtual bool UpdatePathList();

protected:
	enum { kShowDirectories = 4, kShowFiles = 8, kShowParentDirectory = 1 };

	uint8_t pad_0x04[0xD8];                  // (cGZWin)
	std::vector<cBrowserEntryA_009A4B2E *> entries;   // +0xDC
	cIGZWinGrid_009A4B2E *pathGrid;                   // +0xE8 (the drives and the directories of the path)
	uint8_t pad_0xEC[8];
	cIGZWinCombo_009A4B2E *directoryControl;          // +0xF4
	uint8_t pad_0xF8[4];
	cIGZWinGrid_009A4B2E *grid;                       // +0xFC
	uint8_t pad_0x100[0x2C];
	cBrowserEntryCompare_009A4B2E entryCompare;       // +0x12C
	std::vector<std::vector<cBrowserEntryC_009A4B2E *> > filterSets;   // +0x13C
	uint8_t pad_0x148[0xC];
	uint32_t currentFilterSet;               // +0x154
	std::list<cBrowserEntryD_009A4B2E *> pathEntries;   // +0x158
	bool filterCaseSensitive;                // +0x15C
	uint8_t pad_0x160[0x10];
	cRZString currentDirectory;              // +0x170
	cRZString string184;                     // +0x184
	uint32_t selectionType;                  // +0x198 (1: a directory, 2: a file)
	uint32_t selectedPathRow;                // +0x19C
	cRZString defaultSelection;              // +0x1A0
	cRZString parentDirectoryText;           // +0x1B4
	cRZString newDirectoryName;              // +0x1C8
	cFileListColumn_009A4B2E iconColumn;              // +0x1DC
	cFileListColumn_009A4B2E nameColumn;              // +0x1E8
	cFileListColumn_009A4B2E typeColumn;              // +0x1F4
	cFileListColumn_009A4B2E column3;                 // +0x200
	cFileListColumn_009A4B2E column4;                 // +0x20C
	cFileListColumn_009A4B2E gutterColumn;            // +0x218
	uint32_t rowHeight;                      // +0x224
	uint8_t pad_0x228[0xC];
	uint32_t pathRowCount;                   // +0x234
	cFileBrowserField_009A4B2E nameField;             // +0x238
	cFileBrowserField_009A4B2E typeField;             // +0x25C
	cFileBrowserField_009A4B2E iconField;             // +0x280
	cFileBrowserField_009A4B2E driveField;            // +0x2A4
	cIGZFont_009A4B2E *defaultFont;                   // +0x2C8
	cIGZBuffer *iconBuffers[7];              // +0x2CC (parent directory, directory, file, ..)
	uint8_t pad_0x2E8[0x2C];
	uint32_t scrollBarWidth;                 // +0x314
};

#pragma code_seg(".text$009A4B2E")
bool cGZWinFileBrowser_009A4B2E::UpdatePathList()
{
	for (std::list<cBrowserEntryD_009A4B2E *>::iterator it = pathEntries.begin(), end = pathEntries.end(); it != end; )
	{
		if ((*it)->depth > 0)
		{
			cBrowserEntryD_009A4B2E *entry = *it;
			std::list<cBrowserEntryD_009A4B2E *>::iterator removed = it++;
			delete entry;
			pathEntries.erase(removed);
		}
		else
			++it;
	}

	selectedPathRow = 0;
	pathRowCount = 2;

	cBrowserEntryD_009A4B2E *current = 0;
	for (std::list<cBrowserEntryD_009A4B2E *>::iterator it = pathEntries.begin(), end = pathEntries.end(); it != end; )
	{
		cRZString entryDrive_009A4B2E((*it)->name.Left(1));
		cRZString currentDrive_009A4B2E(currentDirectory.Left(1));
		entryDrive_009A4B2E.MakeLower();
		currentDrive_009A4B2E.MakeLower();
		if (entryDrive_009A4B2E == currentDrive_009A4B2E)
		{
			current = *it;
			++it;

			int32_t count = 48;
			char (*parts)[260] = new char[48][260];
			RZSplitPath_009A4B2E(currentDirectory.data(), parts, &count);
			for (int32_t i = count - 2; i >= 0; --i)
			{
				cRZString name(parts[i]);
				if (!name.empty() && RZIsPathSeparator_009A4B2E(name[name.size() - 1]))
					name.resize(name.size() - 1);
				current = new cBrowserEntryD_009A4B2E;
				current->name = name;
				current->type = kPathEntryDirectory;
				current->icon = iconBuffers[1];
				current->depth = count - i - 1;
				pathEntries.insert(it, current);
				++pathRowCount;
				++selectedPathRow;
			}
			delete[] parts;
			break;
		}
		++it;
		++selectedPathRow;
	}

	if (current)
	{
		pathGrid->ClearSelection();
		if (current->icon)
			pathGrid->SetCellBitmap(0, 0, current->icon, true);
		pathGrid->SetCellFormat(0, 0, &iconField);
		if (current->icon)
			pathGrid->SetColumnWidth(0, 1, current->icon->Width() + 2);

		cRZString text(current->name);
		int32_t width = pathGrid->AsIGZWin()->GetW() - iconColumn.width - 3;
		if (driveField.font)
			FitStringIntoWidth_009A4B2E(text, width, driveField.font);
		else
			FitStringIntoWidth_009A4B2E(text, width, defaultFont);
		pathGrid->SetCellTextValue(1, 0, text.data(), text.size(), true, 0);
		pathGrid->SetCellFormat(1, 0, &driveField);
	}
	return true;
}
#pragma code_seg()
// submitted: noratheexplora; model Claude Opus 5.6
