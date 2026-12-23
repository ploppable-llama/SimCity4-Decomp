// flags: o1
// cGZWinFileBrowser::UpdatePathList (vtable slot 97, name inferred): drops the directory rows of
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

bool __cdecl RZSplitPath(const char *path, char (*parts)[260], int32_t *count);                      // 0x00917D1A
// (0x005F8FE0; its body was visible to the original: the string's end pointer stays in a register
// across the call and the char argument is widened with xor/mov. Integrated elsewhere, not byte-verified here)
inline bool RZIsPathSeparator(char c) { return c == '\\' || c == '/'; }

class cIGZBuffer : public cIGZUnknown
{
public:
	virtual void vfn_0x0C(); virtual void vfn_0x10(); virtual void vfn_0x14(); virtual void vfn_0x18();
	virtual void vfn_0x1C(); virtual void vfn_0x20();
	virtual int32_t GetWidth();   // +0x24
};
class cIGZFont;

class cIGZWin : public cIGZUnknown
{
public:
	virtual void vfn_0x0C(); virtual void vfn_0x10(); virtual void vfn_0x14(); virtual void vfn_0x18();
	virtual void vfn_0x1C(); virtual void vfn_0x20(); virtual void vfn_0x24(); virtual void vfn_0x28();
	virtual void vfn_0x2C(); virtual void vfn_0x30(); virtual void vfn_0x34(); virtual void vfn_0x38();
	virtual void vfn_0x3C(); virtual void vfn_0x40(); virtual void vfn_0x44(); virtual void vfn_0x48();
	virtual void vfn_0x4C(); virtual void vfn_0x50(); virtual void vfn_0x54(); virtual void vfn_0x58();
	virtual void vfn_0x5C(); virtual void vfn_0x60(); virtual void vfn_0x64(); virtual void vfn_0x68();
	virtual void vfn_0x6C(); virtual void vfn_0x70(); virtual void vfn_0x74(); virtual void vfn_0x78();
	virtual void vfn_0x7C(); virtual void vfn_0x80(); virtual void vfn_0x84(); virtual void vfn_0x88();
	virtual void vfn_0x8C(); virtual void vfn_0x90(); virtual void vfn_0x94(); virtual void vfn_0x98();
	virtual void vfn_0x9C(); virtual void vfn_0xA0();
	virtual int32_t GetW();   // +0xA4
	virtual uint32_t GetH();   // +0xA8
	virtual void vfn_0xAC(); virtual void vfn_0xB0(); virtual void vfn_0xB4(); virtual void vfn_0xB8();
	virtual void vfn_0xBC(); virtual void vfn_0xC0(); virtual void vfn_0xC4(); virtual void vfn_0xC8();
	virtual void vfn_0xCC(); virtual void vfn_0xD0(); virtual void vfn_0xD4(); virtual void vfn_0xD8();
	virtual void vfn_0xDC(); virtual void vfn_0xE0(); virtual void vfn_0xE4(); virtual void vfn_0xE8();
	virtual void vfn_0xEC(); virtual void vfn_0xF0(); virtual void vfn_0xF4(); virtual void vfn_0xF8();
	virtual void vfn_0xFC(); virtual void vfn_0x100(); virtual void vfn_0x104(); virtual void vfn_0x108();
	virtual void vfn_0x10C();
	virtual uint32_t SetFlag(uint32_t flag, bool value);   // +0x110
};

class cIGZWinCombo : public cIGZUnknown
{
public:
	virtual cIGZWin *AsIGZWin();   // +0x0C
};

// (the text settings of one column: 0x24 bytes)
struct cFileBrowserField
{
	cIGZFont *font;
	uint32_t colors[6];
	uint8_t flag;
	uint8_t alignment;
	uint8_t pad_0x1E[6];
};

void __cdecl FitStringIntoWidth(cRZString &text, int32_t maxWidth, cIGZFont *font);   // 0x009A3B67

class cIGZWinGrid : public cIGZUnknown
{
public:
	virtual void vfn_0x0C(); virtual void vfn_0x10();
	virtual cIGZWin *AsIGZWin();   // +0x14
	virtual void Update();   // +0x18
	virtual void vfn_0x1C(); virtual void vfn_0x20(); virtual void vfn_0x24(); virtual void vfn_0x28();
	virtual void vfn_0x2C(); virtual void vfn_0x30(); virtual void vfn_0x34(); virtual void vfn_0x38();
	virtual void vfn_0x3C(); virtual void vfn_0x40(); virtual void vfn_0x44(); virtual void vfn_0x48();
	virtual void vfn_0x4C(); virtual void vfn_0x50(); virtual void vfn_0x54(); virtual void vfn_0x58();
	virtual void vfn_0x5C(); virtual void vfn_0x60(); virtual void vfn_0x64(); virtual void vfn_0x68();
	virtual void vfn_0x6C(); virtual void vfn_0x70(); virtual void vfn_0x74(); virtual void vfn_0x78();
	virtual void vfn_0x7C(); virtual void vfn_0x80(); virtual void vfn_0x84(); virtual void vfn_0x88();
	virtual void vfn_0x8C();
	virtual void SetFirstRow(int32_t row);   // +0x90
	virtual void vfn_0x94(); virtual void vfn_0x98(); virtual void vfn_0x9C(); virtual void vfn_0xA0();
	virtual void vfn_0xA4(); virtual void vfn_0xA8(); virtual void vfn_0xAC();
	virtual void SelectCell(int32_t column, int32_t row, bool select);   // +0xB0
	virtual void vfn_0xB4();
	virtual void ClearSelection();   // +0xB8
	virtual void vfn_0xBC(); virtual void vfn_0xC0(); virtual void vfn_0xC4(); virtual void vfn_0xC8();
	virtual void vfn_0xCC(); virtual void vfn_0xD0(); virtual void vfn_0xD4(); virtual void vfn_0xD8();
	virtual void vfn_0xDC(); virtual void vfn_0xE0(); virtual void vfn_0xE4(); virtual void vfn_0xE8();
	virtual void vfn_0xEC(); virtual void vfn_0xF0(); virtual void vfn_0xF4(); virtual void vfn_0xF8();
	virtual void vfn_0xFC(); virtual void vfn_0x100();
	virtual void SetColumnWidth(int32_t column, int32_t count, int32_t width);   // +0x104
	virtual void vfn_0x108();
	virtual void SetRowHeight(int32_t row, int32_t count, int32_t height);   // +0x10C
	virtual void vfn_0x110(); virtual void vfn_0x114(); virtual void vfn_0x118(); virtual void vfn_0x11C();
	virtual void vfn_0x120(); virtual void vfn_0x124(); virtual void vfn_0x128(); virtual void vfn_0x12C();
	virtual void vfn_0x130(); virtual void vfn_0x134(); virtual void vfn_0x138(); virtual void vfn_0x13C();
	virtual void vfn_0x140(); virtual void vfn_0x144(); virtual void vfn_0x148(); virtual void vfn_0x14C();
	virtual void vfn_0x150();
	virtual void SetCellField(int32_t column, int32_t row, cFileBrowserField *field);   // +0x154
	virtual void vfn_0x158(); virtual void vfn_0x15C(); virtual void vfn_0x160(); virtual void vfn_0x164();
	virtual void vfn_0x168(); virtual void vfn_0x16C(); virtual void vfn_0x170(); virtual void vfn_0x174();
	virtual void vfn_0x178(); virtual void vfn_0x17C(); virtual void vfn_0x180(); virtual void vfn_0x184();
	virtual void ClearCells();   // +0x188
	virtual void vfn_0x18C(); virtual void vfn_0x190(); virtual void vfn_0x194(); virtual void vfn_0x198();
	virtual void vfn_0x19C();
	virtual bool IsCellVisible(int32_t column, int32_t row);   // +0x1A0
	virtual void vfn_0x1A4(); virtual void vfn_0x1A8(); virtual void vfn_0x1AC();
	virtual void ScrollToCell(int32_t column, int32_t row);   // +0x1B0
	virtual void vfn_0x1B4(); virtual void vfn_0x1B8(); virtual void vfn_0x1BC();
	virtual void SetCellText(int32_t column, int32_t row, const char *text, int32_t length, bool redraw, uint32_t format);   // +0x1C0
	virtual void vfn_0x1C4();
	virtual void SetCellImage(int32_t column, int32_t row, cIGZBuffer *image, bool redraw);   // +0x1C8
};

// (one row of the path list: 0x20 bytes)
struct cBrowserEntryD
{
	cBrowserEntryD();   // 0x009A1F25
	cRZString name;
	uint32_t type;      // +0x14
	cIGZBuffer *icon;   // +0x18
	uint32_t depth;     // +0x1C (0: a drive)
};
enum { kPathEntryDirectory = 5 };

struct cBrowserEntryA;
struct cBrowserEntryC;
// (how the entries are ordered: passed by value to the sort)
struct cBrowserEntryCompare
{
	uint32_t fileSortColumn;
	uint32_t fileSortDirection;
	uint32_t directorySort;
	int (__cdecl *compare)(cBrowserEntryA *, cBrowserEntryA *, uint32_t, uint32_t, uint32_t);
};

// (one column of the file list)
struct cFileListColumn
{
	bool visible;
	int32_t order;
	int32_t width;
};

class cIGZWinFileBrowser : public cIGZUnknown
{
public:
	virtual void vfn_0x0C(); virtual void vfn_0x10(); virtual void vfn_0x14(); virtual void vfn_0x18();
	virtual void vfn_0x1C();
	virtual bool IsFlagBitSet(uint32_t flag);   // +0x20
	virtual void vfn_0x24(); virtual void vfn_0x28(); virtual void vfn_0x2C(); virtual void vfn_0x30();
	virtual void vfn_0x34(); virtual void vfn_0x38(); virtual void vfn_0x3C(); virtual void vfn_0x40();
	virtual void vfn_0x44(); virtual void vfn_0x48(); virtual void vfn_0x4C(); virtual void vfn_0x50();
	virtual void vfn_0x54(); virtual void vfn_0x58(); virtual void vfn_0x5C(); virtual void vfn_0x60();
	virtual void vfn_0x64(); virtual void vfn_0x68(); virtual void vfn_0x6C(); virtual void vfn_0x70();
	virtual void vfn_0x74(); virtual void vfn_0x78(); virtual void vfn_0x7C(); virtual void vfn_0x80();
	virtual void vfn_0x84(); virtual void vfn_0x88(); virtual void vfn_0x8C(); virtual void vfn_0x90();
	virtual void vfn_0x94(); virtual void vfn_0x98(); virtual void vfn_0x9C(); virtual void vfn_0xA0();
	virtual void vfn_0xA4(); virtual void vfn_0xA8(); virtual void vfn_0xAC(); virtual void vfn_0xB0();
	virtual void vfn_0xB4(); virtual void vfn_0xB8(); virtual void vfn_0xBC(); virtual void vfn_0xC0();
	virtual void vfn_0xC4(); virtual void vfn_0xC8(); virtual void vfn_0xCC(); virtual void vfn_0xD0();
	virtual void vfn_0xD4(); virtual void vfn_0xD8(); virtual void vfn_0xDC(); virtual void vfn_0xE0();
	virtual void vfn_0xE4(); virtual void vfn_0xE8(); virtual void vfn_0xEC(); virtual void vfn_0xF0();
	virtual void vfn_0xF4(); virtual void vfn_0xF8(); virtual void vfn_0xFC(); virtual void vfn_0x100();
	virtual void vfn_0x104(); virtual void vfn_0x108(); virtual void vfn_0x10C(); virtual void vfn_0x110();
	virtual void vfn_0x114(); virtual void vfn_0x118(); virtual void vfn_0x11C(); virtual void vfn_0x120();
	virtual void vfn_0x124(); virtual void vfn_0x128(); virtual void vfn_0x12C(); virtual void vfn_0x130();
	virtual void vfn_0x134(); virtual void vfn_0x138(); virtual void vfn_0x13C(); virtual void vfn_0x140();
	virtual void vfn_0x144(); virtual void vfn_0x148(); virtual void vfn_0x14C(); virtual void vfn_0x150();
	virtual void vfn_0x154(); virtual void vfn_0x158(); virtual void vfn_0x15C(); virtual void vfn_0x160();
	virtual void vfn_0x164(); virtual void vfn_0x168(); virtual void vfn_0x16C(); virtual void vfn_0x170();
	virtual void vfn_0x174(); virtual void vfn_0x178(); virtual void vfn_0x17C();
	virtual bool UpdateFileList();   // +0x180
	virtual bool UpdatePathList();   // +0x184
	virtual void vfn_0x188(); virtual void vfn_0x18C(); virtual void vfn_0x190();
	virtual void vfn_0x194();
	virtual bool SelectEntry(uint32_t index);   // +0x198
	virtual void vfn_0x19C();
	virtual bool ClearEntries();   // +0x1A0
};

class cGZWinFileBrowser : public cIGZWinFileBrowser
{
public:
	virtual bool UpdatePathList();

protected:
	enum { kShowDirectories = 4, kShowFiles = 8, kShowParentDirectory = 1 };

	uint8_t pad_0x04[0xD8];                  // (cGZWin)
	std::vector<cBrowserEntryA *> entries;   // +0xDC
	cIGZWinGrid *pathGrid;                   // +0xE8 (the drives and the directories of the path)
	uint8_t pad_0xEC[8];
	cIGZWinCombo *directoryControl;          // +0xF4
	uint8_t pad_0xF8[4];
	cIGZWinGrid *grid;                       // +0xFC
	uint8_t pad_0x100[0x2C];
	cBrowserEntryCompare entryCompare;       // +0x12C
	std::vector<std::vector<cBrowserEntryC *> > filterSets;   // +0x13C
	uint8_t pad_0x148[0xC];
	uint32_t currentFilterSet;               // +0x154
	std::list<cBrowserEntryD *> pathEntries;   // +0x158
	bool filterCaseSensitive;                // +0x15C
	uint8_t pad_0x160[0x10];
	cRZString currentDirectory;              // +0x170
	cRZString string184;                     // +0x184
	uint32_t selectionType;                  // +0x198 (1: a directory, 2: a file)
	uint32_t selectedPathRow;                // +0x19C
	cRZString defaultSelection;              // +0x1A0
	cRZString parentDirectoryText;           // +0x1B4
	cRZString newDirectoryName;              // +0x1C8
	cFileListColumn iconColumn;              // +0x1DC
	cFileListColumn nameColumn;              // +0x1E8
	cFileListColumn typeColumn;              // +0x1F4
	cFileListColumn column3;                 // +0x200
	cFileListColumn column4;                 // +0x20C
	cFileListColumn gutterColumn;            // +0x218
	uint32_t rowHeight;                      // +0x224
	uint8_t pad_0x228[0xC];
	uint32_t pathRowCount;                   // +0x234
	cFileBrowserField nameField;             // +0x238
	cFileBrowserField typeField;             // +0x25C
	cFileBrowserField iconField;             // +0x280
	cFileBrowserField driveField;            // +0x2A4
	cIGZFont *defaultFont;                   // +0x2C8
	cIGZBuffer *iconBuffers[7];              // +0x2CC (parent directory, directory, file, ..)
	uint8_t pad_0x2E8[0x2C];
	uint32_t scrollBarWidth;                 // +0x314
};

#pragma code_seg(".text$009A4B2E")
bool cGZWinFileBrowser::UpdatePathList()
{
	for (std::list<cBrowserEntryD *>::iterator it = pathEntries.begin(), end = pathEntries.end(); it != end; )
	{
		if ((*it)->depth > 0)
		{
			cBrowserEntryD *entry = *it;
			std::list<cBrowserEntryD *>::iterator removed = it++;
			delete entry;
			pathEntries.erase(removed);
		}
		else
			++it;
	}

	selectedPathRow = 0;
	pathRowCount = 2;

	cBrowserEntryD *current = 0;
	for (std::list<cBrowserEntryD *>::iterator it = pathEntries.begin(), end = pathEntries.end(); it != end; )
	{
		cRZString entryDrive((*it)->name.Left(1));
		cRZString currentDrive(currentDirectory.Left(1));
		entryDrive.MakeLower();
		currentDrive.MakeLower();
		if (entryDrive == currentDrive)
		{
			current = *it;
			++it;

			int32_t count = 48;
			char (*parts)[260] = new char[48][260];
			RZSplitPath(currentDirectory.data(), parts, &count);
			for (int32_t i = count - 2; i >= 0; --i)
			{
				cRZString name(parts[i]);
				if (!name.empty() && RZIsPathSeparator(name[name.size() - 1]))
					name.resize(name.size() - 1);
				current = new cBrowserEntryD;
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
			pathGrid->SetCellImage(0, 0, current->icon, true);
		pathGrid->SetCellField(0, 0, &iconField);
		if (current->icon)
			pathGrid->SetColumnWidth(0, 1, current->icon->GetWidth() + 2);

		cRZString text(current->name);
		int32_t width = pathGrid->AsIGZWin()->GetW() - iconColumn.width - 3;
		if (driveField.font)
			FitStringIntoWidth(text, width, driveField.font);
		else
			FitStringIntoWidth(text, width, defaultFont);
		pathGrid->SetCellText(1, 0, text.data(), text.size(), true, 0);
		pathGrid->SetCellField(1, 0, &driveField);
	}
	return true;
}
#pragma code_seg()
// submitted: noratheexplora; model Claude Opus 5.6
