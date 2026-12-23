// codegen-only: the string constructor expanded in the message box case stores no interface vtable;
// plain form tested (rel 0.132).
#define GZ_UNKNOWN_NOVTABLE
#include <string.h>
#include <string>
#include "gzcom.h"

// codegen-only: a copy of cIGZString.h with novtable added: the expanded cRZString constructor stores only the
// cRZString vtable; plain form tested.
class __declspec(novtable) cIGZString : public cIGZUnknown
{
public:
	virtual void FromChar(const char *otherStr) = 0;
	virtual void FromChar(const char *otherStr, uint32_t length) = 0;
	virtual const char *ToChar() const = 0;
	virtual const char *Data() const = 0;
	virtual uint32_t Strlen() const = 0;
	virtual bool IsEqual(const cIGZString *other, bool caseSensitive) const = 0;
	virtual bool IsEqual(const cIGZString &other, bool caseSensitive) const = 0;
	virtual bool IsEqual(const char *other, uint32_t otherLen, bool caseSensitive) const = 0;
	virtual int CompareTo(const cIGZString &other, bool caseSensitive) const = 0;
	virtual int CompareTo(const char *other, uint32_t otherLen, bool caseSensitive) const = 0;
	virtual cIGZString &operator=(const cIGZString &other) = 0;
	virtual void Copy(const cIGZString &src) = 0;
	virtual void Resize(uint32_t newLength) = 0;
	virtual cIGZString &Append(const char *src, uint32_t srcLen) = 0;
	virtual cIGZString &Append(const cIGZString &src) = 0;
	virtual cIGZString &Insert(uint32_t position, const char *src, uint32_t srcLen) = 0;
	virtual cIGZString &Insert(uint32_t position, const cIGZString &src) = 0;
	virtual cIGZString &Replace(uint32_t position, const char *src, uint32_t srcLen) = 0;
	virtual cIGZString &Replace(uint32_t position, const cIGZString &src) = 0;
	virtual cIGZString &Erase(uint32_t position, uint32_t length) = 0;
	virtual uint32_t Find(const char *needle, uint32_t position, bool caseSensitive) const = 0;
	virtual uint32_t Find(const cIGZString &needle, uint32_t position, bool caseSensitive) const = 0;
	virtual uint32_t RFind(const char *needle, uint32_t position, bool caseSensitive) const = 0;
	virtual uint32_t RFind(const cIGZString &needle, uint32_t position, bool caseSensitive) const = 0;
	virtual void Sprintf(const char *format, ...) = 0;
};
// as cRZString.h, with the default constructor inline: it is expanded for the message box strings
class cRZString : public cIGZString, public std::string
{
public:
	cRZString() : refCount(0) {}
	// (with its default arguments, also the copy constructor)
	cRZString(const cRZString &src, uint32_t position = 0, uint32_t count = (uint32_t)-1)
		: std::string(src, position, count), refCount(0) {}   // inline (ix1, 26 Nov): out-of-line COMDAT copy at 0x408BE0
	// (inline, with an inline operator=: the original's temporaries built
	// from const char * drop the destructor's vptr store, which only an
	// inline body lets cl do; the game-code copies at 0x408480 and
	// 0x4D7ED0 are out-of-line copies of these)
	cRZString(const char *src) : std::string(src), refCount(0) {}
	cRZString(char c, uint32_t count) : std::string(count, c), refCount(0) {}
	cRZString(const std::string &src);   // 0x00408B90
	cRZString &operator=(const cRZString &src) { std::string::operator=(src); return *this; }
	cRZString(const char *src, uint32_t length);
	cRZString(const cIGZString &src);
	virtual ~cRZString() {}

	void MakeLower();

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

#include "cRZAutoRefCount.h"

// the constant fields are stored after the instance has been read: a constructor with three arguments
struct cGZPersistResourceKey
{
	cGZPersistResourceKey(uint32_t type_, uint32_t group_, uint32_t instance_)
		: type(type_), group(group_), instance(instance_) {}
	uint32_t type;
	uint32_t group;
	uint32_t instance;
};

// GetH() is called before GetW() and the fields are stored afterwards: a constructor with four arguments
struct cGZMessage
{
	cGZMessage(uint32_t type_, uint32_t data1_, uint32_t data2_, uint32_t data3_)
		: type(type_), data1(data1_), data2(data2_), data3(data3_) {}
	uint32_t type;
	uint32_t data1;
	uint32_t data2;
	uint32_t data3;
};

class cIGZVariant
{
public:
	virtual void vfn_0x00();
	virtual void vfn_0x04();
	virtual void vfn_0x08();
	virtual void vfn_0x0c();
	virtual void vfn_0x10();
	virtual void vfn_0x14();
	virtual void vfn_0x18();
	virtual void vfn_0x1c();
	virtual void vfn_0x20();
	virtual bool GetValBool() const;   // 0x24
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
	virtual uint32_t GetValUint32() const;   // 0x60
	virtual void vfn_0x64();
	virtual void vfn_0x68();
	virtual int32_t GetValSint32() const;   // 0x6c
	virtual void vfn_0x70();
	virtual void vfn_0x74();
	virtual void vfn_0x78();
	virtual void vfn_0x7c();
	virtual void vfn_0x80();
	virtual void vfn_0x84();
	virtual void vfn_0x88();
	virtual void vfn_0x8c();
	virtual float GetValFloat32() const;   // 0x90
	virtual void vfn_0x94();
	virtual void vfn_0x98();
	virtual void vfn_0x9c();
	virtual void vfn_0xa0();
	virtual void vfn_0xa4();
	virtual void vfn_0xa8();
	virtual void vfn_0xac();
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
	virtual bool GetValString(cIGZString &value) const;   // 0xdc
};
class cRZVariant
{
public:
	explicit cRZVariant(int32_t value);   // 0x00915D94
	~cRZVariant();                        // 0x00915EB5
private:
	void *vtable;                         // TODO(layout): a cIGZVariant, the interface is not needed here
	uint32_t value[2];
	int16_t references;
	int16_t type;
	uint32_t count;
};

class cIGZCommandParameters
{
public:
	virtual void vfn_0x00();
	virtual void vfn_0x04();
	virtual void vfn_0x08();
	virtual void vfn_0x0c();
	virtual void vfn_0x10();
	virtual cIGZVariant *GetParameter(int32_t index);   // 0x14
	virtual cIGZVariant *FindParameter(int32_t index);   // 0x18
	virtual void vfn_0x1c();
	virtual void vfn_0x20();
	virtual void vfn_0x24();
	virtual void vfn_0x28();
	virtual bool IsParameter(int32_t index, const char *text, bool caseSensitive);   // 0x2c
};
class cIGZCommandResult
{
public:
	virtual void vfn_0x00();
	virtual void vfn_0x04();
	virtual void vfn_0x08();
	virtual void vfn_0x0c();
	virtual void vfn_0x10();
	virtual void vfn_0x14();
	virtual void vfn_0x18();
	virtual void SetValue(int32_t index, const cRZVariant &value);   // 0x1c
	virtual void vfn_0x20();
	virtual void vfn_0x24();
	virtual void SetResult(int32_t result);   // 0x28
};
class cIGZMessage2
{
public:
	virtual void vfn_0x00();
	virtual void vfn_0x04();
	virtual void vfn_0x08();
	virtual void vfn_0x0c();
	virtual uint32_t GetType();   // 0x10
	virtual void vfn_0x14();
	virtual void vfn_0x18();
	virtual void vfn_0x1c();
	virtual void vfn_0x20();
	virtual void vfn_0x24();
	virtual cIGZCommandParameters *GetParameters();   // 0x28
	virtual void vfn_0x2c();
	virtual void vfn_0x30();
	virtual void vfn_0x34();
	virtual void vfn_0x38();
	virtual cIGZCommandResult *GetResult();   // 0x3c
};
class cIGZWinListBox
{
public:
	virtual void vfn_0x00();
	virtual void vfn_0x04();
	virtual uint32_t Release();   // 0x08
	virtual void vfn_0x0c();
	virtual void vfn_0x10();
	virtual void vfn_0x14();
	virtual void vfn_0x18();
	virtual void vfn_0x1c();
	virtual void vfn_0x20();
	virtual void vfn_0x24();
	virtual void SetSelection(int32_t row, bool select);   // 0x28
};
class cIGZWinGrid
{
public:
	virtual void vfn_0x00();
	virtual void vfn_0x04();
	virtual uint32_t Release();   // 0x08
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
	virtual void vfn_0xa4();
	virtual void vfn_0xa8();
	virtual void SelectCell(int32_t column, int32_t row);   // 0xac
};
class cIGZWinBtn
{
public:
	virtual void vfn_0x00();
	virtual void vfn_0x04();
	virtual uint32_t Release();   // 0x08
};
class cIGZWin
{
public:
	virtual bool QueryInterface(uint32_t iid, void **object);   // 0x00
	virtual uint32_t AddRef();   // 0x04
	virtual uint32_t Release();   // 0x08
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
	virtual cIGZWin *GetChildWindowFromIDRecursive(uint32_t id);   // 0x8c
	virtual void vfn_0x90();
	virtual void vfn_0x94();
	virtual void vfn_0x98();
	virtual void vfn_0x9c();
	virtual void vfn_0xa0();
	virtual int32_t GetW() const;   // 0xa4
	virtual int32_t GetH() const;   // 0xa8
	virtual void vfn_0xac();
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
	virtual void GZWinMoveTo(int32_t x, int32_t y);   // 0xe0
	virtual void vfn_0xe4();
	virtual void vfn_0xe8();
	virtual void vfn_0xec();
	virtual void WindowToScreenCoordinates(int32_t &x, int32_t &y) const;   // 0xf0
	virtual void vfn_0xf4();
	virtual void vfn_0xf8();
	virtual void vfn_0xfc();
	virtual void vfn_0x100();
	virtual void vfn_0x104();
	virtual void vfn_0x108();
	virtual void vfn_0x10c();
	virtual void vfn_0x110();
	virtual void ShowWindow();   // 0x114
	virtual void HideWindow();   // 0x118
	virtual void vfn_0x11c();
	virtual void vfn_0x120();
	virtual void vfn_0x124();
	virtual cIGZString &SetCaption(const cIGZString &text);   // 0x128
};
class cIGZWinMgr
{
public:
	virtual void vfn_0x00();
	virtual uint32_t AddRef();   // 0x04
	virtual uint32_t Release();   // 0x08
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
	virtual void PostMessage(cIGZWin *win, const cGZMessage &message);   // 0x3c
	virtual void vfn_0x40();
	virtual void vfn_0x44();
	virtual void vfn_0x48();
	virtual void vfn_0x4c();
	virtual void vfn_0x50();
	virtual void vfn_0x54();
	virtual void vfn_0x58();
	virtual bool DeleteWindow(cIGZWin *win);   // 0x5c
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
	virtual int32_t DoModal(cIGZWin *win);   // 0xa4
	virtual void vfn_0xa8();
	virtual void vfn_0xac();
	virtual void MessageBox(const cIGZString &text, const cIGZString &caption, uint32_t flags, bool modal, cIGZWin *parent);   // 0xb0
};

void RZDelay(int32_t milliseconds, bool processMessages);   // 0x005F9140
cIGZWin *CreateWindowFromResource(const cGZPersistResourceKey &key, cIGZWin *parent, uint32_t id);   // 0x005F9390

class cGZWinCommandSystemSupport
{
public:
	virtual bool QueryInterface(uint32_t riid, void **object);
	virtual uint32_t AddRef();
	virtual uint32_t Release();
	virtual bool DoMessage(cIGZMessage2 *message);

	cIGZWin *GetWindow(cIGZCommandParameters *parameters);   // 0x005C4EC0
	void MoveCursorToPosition(int32_t x, int32_t y, float speed, bool wait, cIGZCommandResult *result);   // 0x005C4F20
	void EnableUserInput(bool enable, bool keyboard, bool cursor);   // 0x005C4390
	int32_t ConvertKeyStringToValue(cRZString &text);   // 0x005C66B0
	void GenerateInputEvent(int32_t type, int32_t action, int32_t key, int32_t character, int32_t modifiers);   // 0x005C62B0

private:
	char pad_0x04[0x18 - 4];
	cRZAutoRefCount<cIGZWinMgr> winMgr;     // 0x18
	cRZAutoRefCount<cIGZWin> mainWindow;    // 0x1c
};

#pragma code_seg(".text$005C7180")
// runs one of the GZWin script commands
bool cGZWinCommandSystemSupport::DoMessage(cIGZMessage2 *message)
{
	uint32_t type = message->GetType();
	cIGZCommandParameters *parameters = message->GetParameters();
	cIGZCommandResult *result = message->GetResult();
	switch (type)
	{
	case 0x2ba12da6:   // GZWinSelectListboxItem
	{
		cIGZWin *window = GetWindow(parameters);
		result->SetResult(2);
		if (window)
		{
			cRZAutoRefCount<cIGZWinListBox> listBox;
			if (window->QueryInterface(0x4132242b, listBox.AsPPVoid()))
			{
				int32_t row = parameters->GetParameter(2)->GetValSint32();
				listBox->SetSelection(row, true);
				result->SetResult(0);
			}
			else
			{
				cRZAutoRefCount<cIGZWinGrid> grid;
				if (window->QueryInterface(0xdaa6b9be, grid.AsPPVoid()))
				{
					int32_t row = parameters->GetParameter(2)->GetValSint32();
					int32_t column = parameters->GetParameter(3)->GetValSint32();
					grid->SelectCell(column, row);
					result->SetResult(0);
				}
			}
		}
		return true;
	}
	case 0x0ba11ef8:   // GZWinMoveCursorToPosition
	{
		int32_t x = parameters->GetParameter(0)->GetValSint32();
		int32_t y = parameters->GetParameter(1)->GetValSint32();
		float speed = parameters->GetParameter(2)->GetValFloat32();
		bool wait = parameters->GetParameter(3)->GetValBool();
		MoveCursorToPosition(x, y, speed, wait, result);
		return true;
	}
	case 0x4ba12ce5:   // GZWinMoveCursorToWindow
	{
		cIGZWin *window = GetWindow(parameters);
		result->SetResult(2);
		if (window)
		{
			int32_t x = window->GetW() / 2;
			int32_t y = window->GetH() / 2;
			window->WindowToScreenCoordinates(x, y);
			float speed = parameters->GetParameter(2)->GetValFloat32();
			bool wait = parameters->GetParameter(3)->GetValBool();
			MoveCursorToPosition(x, y, speed, wait, result);
			result->SetResult(0);
		}
		return true;
	}
	case 0x4ba12cee:   // GZWinEnableUserInput
	{
		bool enable = parameters->GetParameter(0)->GetValBool();
		bool keyboard = parameters->IsParameter(1, "keyboard", false) || parameters->IsParameter(2, "keyboard", false);
		bool cursor = parameters->IsParameter(1, "cursor", false) || parameters->IsParameter(2, "cursor", false)
			|| parameters->IsParameter(1, "mouse", false) || parameters->IsParameter(2, "mouse", false);
		EnableUserInput(enable, keyboard, cursor);
		return true;
	}
	case 0x8ba12cf2:   // GZWinGenerateInputEvent
	{
		int32_t eventType = 0;
		int32_t action = 0;
		int32_t character = 0;
		int32_t modifiers = 0;
		if (parameters->IsParameter(0, "key", false))
			eventType = 1;
		else if (parameters->IsParameter(0, "cursorKey", false))
			eventType = 2;
		else if (parameters->IsParameter(0, "char", false))
			eventType = 3;
		else if (parameters->IsParameter(0, "cursorMove", false))
			eventType = 4;
		else if (parameters->IsParameter(0, "cursorWheel", false))
			eventType = 5;
		if (parameters->IsParameter(1, "stroke", false))
			action = 1;
		else if (parameters->IsParameter(1, "up", false))
			action = 2;
		else if (parameters->IsParameter(1, "down", false))
			action = 3;
		else if (parameters->IsParameter(1, "move", false))
			action = 4;
		int32_t key = parameters->GetParameter(2)->GetValSint32();
		if (key == 0 && (eventType == 1 || eventType == 2 || eventType == 3))
		{
			cRZString text;
			parameters->GetParameter(2)->GetValString(text);
			key = ConvertKeyStringToValue(text);
		}
		if (eventType == 1 || eventType == 2 || eventType == 3)
		{
			cRZString text;
			parameters->GetParameter(3)->GetValString(text);
			character = ConvertKeyStringToValue(text);
		}
		cRZString text;
		cIGZVariant *modifierNames[3] =
		{
			parameters->FindParameter(4), parameters->FindParameter(5), parameters->FindParameter(6)
		};
		for (int32_t i = 0; i < 3; i++)
		{
			if (modifierNames[i])
			{
				modifierNames[i]->GetValString(text);
				if (text.Find("con", 0, false) == 0)
					modifiers |= 2;
				else if (text.Find("shi", 0, false) == 0)
					modifiers |= 1;
				else if (text.Find("alt", 0, false) == 0)
					modifiers |= 4;
			}
		}
		GenerateInputEvent(eventType, action, key, character, modifiers);
		return true;
	}
	case 0x4bb151b8:   // GZWinMoveWindow
	{
		cIGZWin *window = GetWindow(parameters);
		result->SetResult(2);
		if (window)
		{
			int32_t x = parameters->GetParameter(2)->GetValSint32();
			int32_t y = parameters->GetParameter(3)->GetValSint32();
			window->GZWinMoveTo(x, y);
			result->SetResult(0);
		}
		return true;
	}
	case 0x4ba6c540:   // GZWinWaitForWindow
		if (parameters->GetParameter(2)->GetValBool())
		{
			while (!GetWindow(parameters))
				RZDelay(100, true);
		}
		else if (!GetWindow(parameters))
		{
			result->SetResult(1);
		}
		return true;
	case 0x8ba12d0f:   // GZWinMessageBox
	{
		cRZString text;
		parameters->GetParameter(0)->GetValString(text);
		cRZString caption;
		parameters->GetParameter(1)->GetValString(caption);
		uint32_t flags = parameters->GetParameter(2)->GetValUint32();
		bool modal = parameters->GetParameter(3)->GetValBool();
		winMgr->MessageBox(text, caption, flags, modal, 0);
		return true;
	}
	case 0xabb17c0e:   // GZWinCreateWindow
	{
		uint32_t id = parameters->GetParameter(0)->GetValUint32();
		uint32_t parentID = parameters->GetParameter(1)->GetValUint32();
		cGZPersistResourceKey key(0, 0x96a006b0, parameters->GetParameter(2)->GetValUint32());
		result->SetResult(2);
		cIGZWin *main = mainWindow;
		if (main)
		{
			cIGZWin *parent = parentID ? main->GetChildWindowFromIDRecursive(parentID) : main;
			if (parent)
			{
				cIGZWin *window = CreateWindowFromResource(key, parent, id);
				if (window)
				{
					int32_t value = 0;
					if (parameters->IsParameter(-2, "Modal", false))
					{
						value = winMgr->DoModal(window);
						if (!parameters->IsParameter(-2, "NoDestroy", false))
							winMgr->DeleteWindow(window);
					}
					result->SetValue(0, cRZVariant(value));
					result->SetResult(0);
					window->Release();
				}
			}
		}
		return true;
	}
	case 0xabb151c8:   // GZWinShowWindow
	{
		cIGZWin *window = GetWindow(parameters);
		result->SetResult(2);
		if (window)
		{
			if (parameters->GetParameter(2)->GetValBool())
				window->ShowWindow();
			else
				window->HideWindow();
			result->SetResult(0);
		}
		return true;
	}
	case 0xaba12ce8:   // GZWinIsWindowPresent
		if (GetWindow(parameters))
			result->SetResult(0);
		else
			result->SetResult(2);
		return true;
	case 0xcba12cfa:   // GZWinClickButton
	{
		cIGZWin *window = GetWindow(parameters);
		result->SetResult(2);
		if (window)
		{
			cRZAutoRefCount<cIGZWinBtn> button;
			if (window->QueryInterface(0x8810, (void **)&button.p))
			{
				cGZMessage press(7, window->GetW() / 2, window->GetH() / 2, 0);
				winMgr->PostMessage(window, press);
				cGZMessage release(10, window->GetW() / 2, window->GetH() / 2, 0);
				winMgr->PostMessage(window, release);
				result->SetResult(0);
			}
		}
		return true;
	}
	case 0xebb151d7:   // GZWinDestroyWindow
	{
		cIGZWin *window = GetWindow(parameters);
		result->SetResult(2);
		if (window)
		{
			winMgr->DeleteWindow(window);
			result->SetResult(0);
		}
		return true;
	}
	case 0xeba12cfd:   // GZWinSetWindowText
	{
		cIGZWin *window = GetWindow(parameters);
		result->SetResult(2);
		if (window)
		{
			cRZString text;
			parameters->GetParameter(2)->GetValString(text);
			window->SetCaption(text);
			result->SetResult(0);
		}
		return true;
	}
	case 0x2bb153d0:
	case 0xcbb153e3:
		result->SetResult(2);
		break;
	}
	return true;
}
#pragma code_seg()
// submitted: noratheexplora; model Claude Opus 5.6
// submitted: noratheexplora; model Claude Opus 5.6
// improves: 005C7180
