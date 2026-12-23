#include <string.h>
#include <string>
#include "cIGZString.h"
#include "cRZAutoRefCount.h"

// (cRZString.h with the converting constructor and the destructor out of line: this function calls both)
class cRZString : public cIGZString, public std::string
{
public:
	cRZString(const cIGZString &src);   // 0x0040AE00
	virtual ~cRZString();               // 0x00414250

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

struct cS3DVector3 { float x, y, z; };

// inclusive cell rectangle
struct cCellRect
{
	int left, top, right, bottom;
	bool Contains(int x, int z) const;   // 0x0043FDE0
};
// 0x00441B20, written after its asm, not byte-verified in this file. Visible here because the binary loads the next field of the task's rectangle before it stores the
// previous one, so the local copy does not count as escaped when its address is passed to this function
inline bool operator==(const cCellRect &a, const cCellRect &b)
{
	return a.left == b.left && a.top == b.top && a.right == b.right && a.bottom == b.bottom;
}

class cRZCellMapBool
{
public:
	virtual ~cRZCellMapBool() { DestroyData(); }
	void DestroyData();   // 0x00441A60
private:
	uint32_t mWidth, mHeight, mWordsPerColumn;
	void **mData;
};
class cSC4CellRegion
{
public:
	cSC4CellRegion(const cCellRect &cells, bool fill);   // 0x00442640
private:
	cCellRect mBounds;
	cRZCellMapBool mCells;
};

class cISC4HighlightWindow : public cIGZUnknown
{
public:
	virtual void vfn_0x0C(); virtual void vfn_0x10(); virtual void vfn_0x14(); virtual void vfn_0x18(); virtual void vfn_0x1C(); virtual void vfn_0x20();
	virtual void vfn_0x24(); virtual void vfn_0x28(); virtual void vfn_0x2C(); virtual void vfn_0x30(); virtual void vfn_0x34(); virtual void vfn_0x38();
	virtual void vfn_0x3C(); virtual void vfn_0x40(); virtual void vfn_0x44(); virtual void vfn_0x48();
	virtual void GetItemPosition(int item, int *x, int *y);   // +0x4C
	virtual void vfn_0x50();
	virtual void SetItemHighlight(int item, int duration, int interval);   // +0x54
};
class cISC4Occupant : public cIGZUnknown
{
public:
	virtual void vfn_0x0C(); virtual void vfn_0x10(); virtual void vfn_0x14(); virtual void vfn_0x18(); virtual void vfn_0x1C();
	virtual void GetPosition(cS3DVector3 *position);   // +0x20
	virtual void vfn_0x24(); virtual void vfn_0x28();
	virtual void GetBoundingCells(cCellRect *cells);   // +0x2C
};
class cIGZMessage2Standard : public cIGZUnknown
{
public:
	virtual void vfn_0x0C();
	virtual uint32_t GetType();   // +0x10
	virtual void vfn_0x14(); virtual void vfn_0x18(); virtual void vfn_0x1C(); virtual void vfn_0x20();
	virtual int GetData1();   // +0x24
	virtual cISC4Occupant *GetVoid1();   // +0x28
	virtual void vfn_0x2C(); virtual void vfn_0x30(); virtual void vfn_0x34();
	virtual int GetData2();   // +0x38
	virtual const cCellRect *GetVoid2();   // +0x3C
	virtual void vfn_0x40(); virtual void vfn_0x44(); virtual void vfn_0x48();
	virtual int GetData3();   // +0x4C
	virtual void vfn_0x50();
	virtual void SetData3(int data);   // +0x54
	virtual void vfn_0x58(); virtual void vfn_0x5C(); virtual void vfn_0x60();
	virtual cISC4HighlightWindow *GetVoid4();   // +0x64
	virtual void vfn_0x68(); virtual void vfn_0x6C(); virtual void vfn_0x70(); virtual void vfn_0x74(); virtual void vfn_0x78(); virtual void vfn_0x7C();
	virtual cIGZUnknown *GetVoid5();   // +0x80
};
class cIGZMessageTarget2 : public cIGZUnknown { public: virtual bool DoMessage(cIGZMessage2Standard *message) = 0; };

class cISC4NetworkOccupant : public cIGZUnknown
{
public:
	virtual void vfn_0x0C(); virtual void vfn_0x10(); virtual void vfn_0x14(); virtual void vfn_0x18(); virtual void vfn_0x1C();
	virtual bool HasAnyNetworkFlag(uint32_t flags);   // +0x20
	virtual void vfn_0x24(); virtual void vfn_0x28(); virtual void vfn_0x2C(); virtual void vfn_0x30(); virtual void vfn_0x34(); virtual void vfn_0x38();
	virtual void vfn_0x3C(); virtual void vfn_0x40(); virtual void vfn_0x44(); virtual void vfn_0x48(); virtual void vfn_0x4C(); virtual void vfn_0x50();
	virtual void vfn_0x54();
	virtual bool IsConnected(int network);   // +0x58
	virtual void vfn_0x5C(); virtual void vfn_0x60(); virtual void vfn_0x64(); virtual void vfn_0x68(); virtual void vfn_0x6C(); virtual void vfn_0x70();
	virtual void vfn_0x74(); virtual void vfn_0x78(); virtual void vfn_0x7C(); virtual void vfn_0x80(); virtual void vfn_0x84(); virtual void vfn_0x88();
	virtual void vfn_0x8C(); virtual void vfn_0x90(); virtual void vfn_0x94(); virtual void vfn_0x98(); virtual void vfn_0x9C(); virtual void vfn_0xA0();
	virtual void vfn_0xA4(); virtual void vfn_0xA8(); virtual void vfn_0xAC(); virtual void vfn_0xB0(); virtual void vfn_0xB4(); virtual void vfn_0xB8();
	virtual bool HasEdge(int edge, int network);   // +0xBC
	virtual void vfn_0xC0(); virtual void vfn_0xC4(); virtual void vfn_0xC8(); virtual void vfn_0xCC(); virtual void vfn_0xD0(); virtual void vfn_0xD4();
	virtual void vfn_0xD8(); virtual void vfn_0xDC(); virtual void vfn_0xE0(); virtual void vfn_0xE4(); virtual void vfn_0xE8();
	virtual void GetCell(int *x, int *z);   // +0xEC
};
class cISC4PropOccupant : public cIGZUnknown
{
public:
	virtual void vfn_0x0C(); virtual void vfn_0x10();
	virtual void GetCell(int *x, int *z);   // +0x14
	virtual bool IsTemporary();   // +0x18
};
class cISC4LotDeveloperOccupant : public cIGZUnknown
{
public:
	virtual void vfn_0x0C(); virtual void vfn_0x10(); virtual void vfn_0x14(); virtual void vfn_0x18(); virtual void vfn_0x1C();
	virtual void GetCell(int *x, int *z);   // +0x20
	virtual void vfn_0x24(); virtual void vfn_0x28(); virtual void vfn_0x2C(); virtual void vfn_0x30();
	virtual bool IsTemporary();   // +0x34
};
class cISC4BuildingOccupant : public cIGZUnknown
{
public:
	virtual void vfn_0x0C();
	virtual int GetBuildingType();   // +0x10
};
class cISC4ZoneRegion : public cIGZUnknown
{
public:
	virtual void vfn_0x0C(); virtual void vfn_0x10(); virtual void vfn_0x14(); virtual void vfn_0x18(); virtual void vfn_0x1C(); virtual void vfn_0x20();
	virtual void vfn_0x24(); virtual void vfn_0x28(); virtual void vfn_0x2C(); virtual void vfn_0x30(); virtual void vfn_0x34();
	virtual void GetCells(cCellRect *cells);   // +0x38
};

class cSC4TutorialTask : public cIGZUnknown
{
public:
	virtual void vfn_0x0C(); virtual void vfn_0x10();
	virtual const cCellRect *GetCells();   // +0x14
	virtual void vfn_0x18(); virtual void vfn_0x1C();
	virtual const cIGZString &GetText();   // +0x20
	virtual const cIGZString &GetHint();   // +0x24
	virtual void vfn_0x28();
	virtual int GetBuildingType();   // +0x2C
	virtual void vfn_0x30(); virtual void vfn_0x34(); virtual void vfn_0x38();
	virtual void HandleMistake();   // +0x3C
	virtual void vfn_0x40(); virtual void vfn_0x44();
	virtual int GetCount();   // +0x48
	virtual void vfn_0x4C();
	virtual int GetTaskType();   // +0x50

	bool MarkCell(int x, int z);   // 0x004404F0
	char pad_0x04[0xF0 - 4];
	bool mFlag_0xF0;
};

class cISC4Service_00B43DA4 : public cIGZUnknown
{
public:
	virtual void vfn_0x0C(); virtual void vfn_0x10(); virtual void vfn_0x14(); virtual void vfn_0x18(); virtual void vfn_0x1C(); virtual void vfn_0x20();
	virtual void vfn_0x24(); virtual void vfn_0x28(); virtual void vfn_0x2C(); virtual void vfn_0x30(); virtual void vfn_0x34(); virtual void vfn_0x38();
	virtual void vfn_0x3C();
	virtual int vfn_0x40();   // +0x40
};
extern cISC4Service_00B43DA4 *gService_00B43DA4;
class cISC4ItemList : public cIGZUnknown
{
public:
	virtual void vfn_0x0C(); virtual void vfn_0x10(); virtual void vfn_0x14(); virtual void vfn_0x18(); virtual void vfn_0x1C(); virtual void vfn_0x20();
	virtual void vfn_0x24();
	virtual uint32_t GetCount();   // +0x28
};
class cISC4Service_00B43D3C : public cIGZUnknown
{
public:
	virtual void vfn_0x0C(); virtual void vfn_0x10(); virtual void vfn_0x14(); virtual void vfn_0x18();
	virtual cISC4ItemList *GetItems(uint32_t type);   // +0x1C
};
extern cISC4Service_00B43D3C *gService_00B43D3C;
class cIGZMessageServer2 : public cIGZUnknown
{
public:
	virtual void vfn_0x0C(); virtual void vfn_0x10(); virtual void vfn_0x14(); virtual void vfn_0x18();
	virtual void GeneralMessagePostToTarget(cIGZMessage2Standard *message, cIGZMessageTarget2 *target);   // +0x1C
};
extern cIGZMessageServer2 *gMessageServer2;   // 0x00B43CCC
struct sMarkerInfo
{
	char pad_0x00[0x14];
	cS3DVector3 position;
	char pad_0x20[0x2C - 0x20];
};
class cISC4Service_00B43D04 : public cIGZUnknown
{
public:
	virtual void vfn_0x0C(); virtual void vfn_0x10(); virtual void vfn_0x14(); virtual void vfn_0x18(); virtual void vfn_0x1C(); virtual void vfn_0x20();
	virtual void vfn_0x24();
	virtual void GetMarkerInfo(int marker, sMarkerInfo *info);   // +0x28
};
extern cISC4Service_00B43D04 *gService_00B43D04;
class cISC4City : public cIGZUnknown
{
public:
	virtual void vfn_0x0C(); virtual void vfn_0x10(); virtual void vfn_0x14(); virtual void vfn_0x18(); virtual void vfn_0x1C(); virtual void vfn_0x20();
	virtual void vfn_0x24(); virtual void vfn_0x28(); virtual void vfn_0x2C(); virtual void vfn_0x30(); virtual void vfn_0x34(); virtual void vfn_0x38();
	virtual void vfn_0x3C(); virtual void vfn_0x40(); virtual void vfn_0x44(); virtual void vfn_0x48(); virtual void vfn_0x4C(); virtual void vfn_0x50();
	virtual void vfn_0x54(); virtual void vfn_0x58(); virtual void vfn_0x5C(); virtual void vfn_0x60(); virtual void vfn_0x64(); virtual void vfn_0x68();
	virtual void vfn_0x6C(); virtual void vfn_0x70(); virtual void vfn_0x74(); virtual void vfn_0x78(); virtual void vfn_0x7C(); virtual void vfn_0x80();
	virtual void vfn_0x84(); virtual void vfn_0x88(); virtual void vfn_0x8C(); virtual void vfn_0x90(); virtual void vfn_0x94(); virtual void vfn_0x98();
	virtual void vfn_0x9C(); virtual void vfn_0xA0(); virtual void vfn_0xA4(); virtual void vfn_0xA8(); virtual void vfn_0xAC(); virtual void vfn_0xB0();
	virtual void vfn_0xB4(); virtual void vfn_0xB8(); virtual void vfn_0xBC(); virtual void vfn_0xC0(); virtual void vfn_0xC4(); virtual void vfn_0xC8();
	virtual void vfn_0xCC(); virtual void vfn_0xD0(); virtual void vfn_0xD4(); virtual void vfn_0xD8(); virtual void vfn_0xDC(); virtual void vfn_0xE0();
	virtual void vfn_0xE4(); virtual void vfn_0xE8(); virtual void vfn_0xEC(); virtual void vfn_0xF0(); virtual void vfn_0xF4(); virtual void vfn_0xF8();
	virtual void vfn_0xFC(); virtual void vfn_0x100(); virtual void vfn_0x104(); virtual void vfn_0x108(); virtual void vfn_0x10C(); virtual void vfn_0x110();
	virtual void vfn_0x114(); virtual void vfn_0x118(); virtual void vfn_0x11C(); virtual void vfn_0x120(); virtual void vfn_0x124(); virtual void vfn_0x128();
	virtual void vfn_0x12C(); virtual void vfn_0x130(); virtual void vfn_0x134(); virtual void vfn_0x138(); virtual void vfn_0x13C(); virtual void vfn_0x140();
	virtual void vfn_0x144(); virtual void vfn_0x148(); virtual void vfn_0x14C(); virtual void vfn_0x150(); virtual void vfn_0x154(); virtual void vfn_0x158();
	virtual void vfn_0x15C(); virtual void vfn_0x160(); virtual void vfn_0x164(); virtual void vfn_0x168(); virtual void vfn_0x16C(); virtual void vfn_0x170();
	virtual void vfn_0x174(); virtual void vfn_0x178();
	virtual bool PositionToCell(float x, float z, int *cellX, int *cellZ);   // +0x17C
};
extern cISC4City *gCity;   // 0x00B43CEC
class cISC4Service_00B43D00 : public cIGZUnknown
{
public:
	virtual void vfn_0x0C(); virtual void vfn_0x10(); virtual void vfn_0x14();
	virtual void HighlightRegion(int style, const cSC4CellRegion *region, int a3, int a4, int a5, int a6, int a7, int a8, int a9, int a10, int a11);   // +0x18
};
extern cISC4Service_00B43D00 *gService_00B43D00;

class cIGZWinProc : public cIGZUnknown { public: virtual bool DoWinProcMessage(void *window, void *message) = 0; };
class cSC4TutorialUIWinProcBase : public cIGZUnknown
{
public:
	virtual void vfn_0x0C(); virtual void vfn_0x10(); virtual void vfn_0x14(); virtual void vfn_0x18();
	virtual void ShowUIHintsForUsers();   // +0x1C
	virtual void HandleCatalogView();   // +0x20
	virtual cSC4TutorialTask *GetCurrentTask();   // +0x24
};
class cSC4TutorialUIWinProcRoot : public cSC4TutorialUIWinProcBase { protected: uint32_t mRefCount; };
class cSC4TutorialUIWinProc : public cSC4TutorialUIWinProcRoot, public cIGZWinProc, public cIGZMessageTarget2
{
public:
	virtual bool DoMessage(cIGZMessage2Standard *message);
	void MoveToNextTask();                                                                      // 0x00443BD0
	void PostTutorialMessage(int data1, int data2, int data3, void *data4, void *data5);        // 0x00442200
	void HighlightWindow(cISC4HighlightWindow *window);                                         // 0x00442760
	void HighlightArea(int left, int top, int right, int bottom);                               // 0x00442430
	bool AreCellsInside(const cCellRect *cells, const cCellRect *changedCells);                 // 0x00441A10
	void SetHintText(const cRZString &text);                                                    // 0x00443930
	bool IsRightBuildingPosition(float x, float z);                                             // 0x00442120
private:
	char pad_0x10[0x2C - 0x10];
	cRZAutoRefCount<cISC4HighlightWindow> mpHighlightWindow;   // +0x2C
	char pad_0x30[0x3A - 0x30];
	bool mFlag_0x3A;                                           // +0x3A
};

#pragma code_seg(".text$00444480")
bool cSC4TutorialUIWinProc::DoMessage(cIGZMessage2Standard *message)
{
	uint32_t type = message->GetType();
	cRZAutoRefCount<cSC4TutorialTask> task(GetCurrentTask());
	if (task)
	{
		switch (type)
		{
		case 0x66956816:
			if (task->GetTaskType() == 13)
			{
				int count = gService_00B43DA4->vfn_0x40();
				if (count > task->GetCount())
					MoveToNextTask();
			}
			break;
		case 0x4C05A5E6:   // posted by PostTutorialMessage()
			switch (message->GetData1())
			{
			case 1:
				if (mFlag_0x3A && task->GetTaskType() == 12)
				{
					bool hasItems = false;
					if (gService_00B43D3C)
					{
						cISC4ItemList *items = gService_00B43D3C->GetItems(0x621CDA33);
						if (items)
							hasItems = items->GetCount() > 0;
					}
					if (!hasItems)
					{
						mFlag_0x3A = false;
						MoveToNextTask();
					}
					else
						PostTutorialMessage(1, 0, 0, 0, 0);
				}
				break;
			case 2:
				ShowUIHintsForUsers();
				break;
			case 4:
				HighlightWindow(message->GetVoid4());
				break;
			case 3:
			{
				int delay = message->GetData3();
				if (delay != 0)
				{
					message->SetData3(delay - 1);
					gMessageServer2->GeneralMessagePostToTarget(message, this);
				}
				else
				{
					int x = 0;
					int y = 0;
					cISC4HighlightWindow *window = message->GetVoid4();
					int item = message->GetData2();
					window->GetItemPosition(item, &x, &y);
					window->SetItemHighlight(item, 0x7FFFFFFF, 200);
					mpHighlightWindow = window;
					HighlightArea(x, y, x, y);
				}
				break;
			}
			}
			break;
		case 0x07699455:
		{
			const cCellRect *changedCells = message->GetVoid2();
			int count = message->GetData3();
			if (task->GetTaskType() == 1 && count > 0)
			{
				const cCellRect *taskCells = task->GetCells();
				if (AreCellsInside(taskCells, changedCells) && count == task->GetCount())
					MoveToNextTask();
				else if (count != 15)
				{
					task->HandleMistake();
					SetHintText(task->GetHint());
				}
			}
			return true;
		}
		case 0x894671F6:
			if (mFlag_0x3A)
			{
				int data1 = message->GetData1();
				message->GetData2();   // read and not used
				if (data1 == 1)
				{
					if (task->GetTaskType() == 12)
						MoveToNextTask();
					mFlag_0x3A = false;
				}
			}
			break;
		case 0xE94671EB:
		{
			int data1 = message->GetData1();
			int marker = message->GetData2();
			if (data1 == 1)
			{
				sMarkerInfo info;
				gService_00B43D04->GetMarkerInfo(marker, &info);
				int x = 0;
				int z = 0;
				gCity->PositionToCell(info.position.x, info.position.z, &x, &z);
				const cCellRect *taskCells = task->GetCells();
				if (taskCells->Contains(x, z))
				{
					mFlag_0x3A = true;
					PostTutorialMessage(1, 0, 0, 0, 0);
					MoveToNextTask();
				}
				else
				{
					task->HandleMistake();
					SetHintText(task->GetHint());
				}
			}
			SetHintText(task->GetText());
			break;
		}
		case 0xE8BDA2E7:
			if (task->GetTaskType() == 5)
			{
				cRZAutoRefCount<cIGZUnknown> object(message->GetVoid5());
				cRZAutoRefCount<cISC4ZoneRegion> region;
				if (object->QueryInterface(0xE818FCED, region.AsPPVoid()))
				{
					int change = message->GetData2();
					if (region && change == 6)
					{
						cCellRect taskCells = *task->GetCells();
						cCellRect cells;
						region->GetCells(&cells);
						if (cells == taskCells)
							MoveToNextTask();
						else
							SetHintText(task->GetHint());
					}
				}
			}
			break;
		case 0x99EF1142:   // an occupant was added
			if (task->GetTaskType() == 2)
			{
				cISC4Occupant *occupant = message->GetVoid1();
				cISC4NetworkOccupant *network = 0;
				if (occupant->QueryInterface(0xA821EF94, reinterpret_cast<void **>(&network)) && !network->HasAnyNetworkFlag(0x80000000))
				{
					int networkType = task->GetCount();
					if (network->IsConnected(networkType) && !network->HasAnyNetworkFlag(0x200000))
					{
						int x = 0;
						int z = 0;
						network->GetCell(&x, &z);
						if (task->mFlag_0xF0
							? network->HasEdge(1, networkType) && network->HasEdge(3, networkType) && task->MarkCell(x, z)
							: network->HasEdge(0, networkType) && network->HasEdge(2, networkType) && task->MarkCell(x, z))
							MoveToNextTask();
						else
							SetHintText(task->GetHint());
					}
				}
				if (network)
					network->Release();
			}
			else if (task->GetTaskType() == 17)
			{
				cISC4Occupant *occupant = message->GetVoid1();
				cRZAutoRefCount<cISC4PropOccupant> prop;
				cRZAutoRefCount<cISC4LotDeveloperOccupant> lot;
				if (occupant->QueryInterface(0xC98F3B24, prop.AsPPVoid()) && !prop->IsTemporary())
				{
					int x = 0;
					int z = 0;
					prop->GetCell(&x, &z);
					if (task->mFlag_0xF0)
					{
						if (task->MarkCell(x, z))
							MoveToNextTask();
						else
							SetHintText(task->GetHint());
					}
					else
					{
						if (task->MarkCell(x, z))
							MoveToNextTask();
						else
							SetHintText(task->GetHint());
					}
				}
				else if (occupant->QueryInterface(0xA8C86142, lot.AsPPVoid()) && !lot->IsTemporary())
				{
					int x = 0;
					int z = 0;
					lot->GetCell(&x, &z);
					if (task->mFlag_0xF0)
					{
						if (task->MarkCell(x, z))
							MoveToNextTask();
						else
							SetHintText(task->GetHint());
					}
					else
					{
						if (task->MarkCell(x, z))
							MoveToNextTask();
						else
							SetHintText(task->GetHint());
					}
				}
				return true;
			}
			else if (task->GetTaskType() == 3)
			{
				cISC4Occupant *occupant = message->GetVoid1();
				int buildingType = task->GetBuildingType();
				cRZAutoRefCount<cISC4BuildingOccupant> building;
				if (occupant->QueryInterface(0x87DDA3A9, building.AsPPVoid()) && building->GetBuildingType() == buildingType)
				{
					cS3DVector3 position;
					occupant->GetPosition(&position);
					if (IsRightBuildingPosition(position.x, position.z))
						MoveToNextTask();
					else
					{
						cCellRect cells;
						occupant->GetBoundingCells(&cells);
						cSC4CellRegion wrongCells(cells, true);
						gService_00B43D00->HighlightRegion(1, &wrongCells, 0, 1, 0, 0, 0, 0, 0, 0, 0);
						SetHintText(task->GetHint());
					}
				}
			}
			break;
		}
	}
	return true;
}
#pragma code_seg()
// submitted: noratheexplora; model Claude Opus 5.6
// improves: 00444480
