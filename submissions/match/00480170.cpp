#include <string>
typedef unsigned int uint32_t;
class __declspec(novtable) cIGZUnknown { public: virtual bool QueryInterface(uint32_t riid, void **ppvObj) = 0; virtual uint32_t AddRef() = 0; virtual uint32_t Release() = 0; };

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
class cRZString : public cIGZString, public std::string
{
public:
	cRZString() : refCount(0) {}
	cRZString(const char *src) : std::string(src), refCount(0) {}
	cRZString(const cRZString &src, uint32_t position = 0, uint32_t count = (uint32_t)-1) : std::string(src, position, count), refCount(0) {}
	cRZString(const std::string &src) : std::string(src), refCount(0) {}
	cRZString &operator=(const cRZString &src) { std::string::operator=(src); return *this; }
	virtual ~cRZString() {}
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

#include <vector>

// Virtual slots without a known role are named after their vtable offset.
#define SLOT(n) virtual void vfn_0x##n();
#define SLOT4(n) SLOT(n##0) SLOT(n##4) SLOT(n##8) SLOT(n##c)

struct cSC4LotConfigurationObject   // TODO(layout): only the size, the type and the string are known
{
	unsigned char type;                 // 0 is a building
	unsigned char field_0x01, field_0x02, field_0x03;
	int fields_0x04[9];
	std::string name;                   // +0x28
};
struct cSC4LotConfiguration
{
	char pad_0x00[0x90];
	std::vector<cSC4LotConfigurationObject> objects;    // +0x90
};
class cSC4WinLotConfigurationEditor
{
public:
	SLOT4(0) SLOT4(1) SLOT4(2) SLOT4(3) SLOT4(4) SLOT4(5) SLOT4(6) SLOT4(7) SLOT4(8) SLOT4(9) SLOT4(a) SLOT4(b)
	SLOT4(c) SLOT4(d) SLOT4(e) SLOT4(f) SLOT4(10) SLOT4(11) SLOT4(12) SLOT4(13) SLOT4(14) SLOT4(15) SLOT4(16)
	virtual void vfn_0x170();

	void GetLotConfigurationObjectName(const cSC4LotConfigurationObject &object, cRZString &name, bool capitalize);   // 0x0047F480
	uint32_t ShowMessage(cRZString &message, int buttons);                                    // 0x0047D610
	void UpdateControls();                                                                    // 0x0047E060
	void DeleteLotConfigurationObject(cSC4LotConfigurationObject *object, bool confirm);

	char pad_0x04[0x18c];
	cSC4LotConfiguration *lotConfiguration;             // +0x190
	char pad_0x194[0x1c];
	cSC4LotConfigurationObject *selectedObject;         // +0x1b0
	char pad_0x1b4[0x30];
	int buildingState;                                  // +0x1e4
};
// 0047F480 (also a match of its own): its body has to be visible here: cl
// then knows that the name does not escape and keeps its buffer in a register.
#pragma code_seg(".text$0047F480")
void cSC4WinLotConfigurationEditor::GetLotConfigurationObjectName(const cSC4LotConfigurationObject &object, cRZString &name, bool capitalize)
{
	switch (object.type)
	{
	case 0:
		{
			cRZString text("building");
			name = text;
		}
		if (capitalize)
			*name.begin() = 'B';
		break;
	case 1:
		{
			cRZString text("prop");
			name = text;
		}
		if (capitalize)
			*name.begin() = 'P';
		break;
	case 2:
		{
			cRZString text("lot texture");
			name = text;
		}
		if (capitalize)
			*name.begin() = 'L';
		break;
	case 3:
		{
			cRZString text("foundation");
			name = text;
		}
		if (capitalize)
			*name.begin() = 'F';
		break;
	case 4:
		{
			cRZString text("flora");
			name = text;
		}
		if (capitalize)
			*name.begin() = 'F';
		break;
	case 7:
		{
			cRZString text("network");
			name = text;
		}
		if (capitalize)
			*name.begin() = 'N';
		break;
	default:
		{
			cRZString text("unknown");
			name = text;
		}
		if (capitalize)
			*name.begin() = 'U';
		break;
	}
}
#pragma code_seg()
#pragma code_seg(".text$00480170")
void cSC4WinLotConfigurationEditor::DeleteLotConfigurationObject(cSC4LotConfigurationObject *object, bool confirm)
{
	if (confirm)
	{
		cRZString name;
		cRZString message;
		GetLotConfigurationObjectName(*object, name, false);
		message.Sprintf("Are you sure you want to delete this %s?", name.c_str());
		if (ShowMessage(message, 3) == 0x53018149)
			return;
	}
	if (object->type == 0)
		buildingState = 0;
	std::vector<cSC4LotConfigurationObject> &objects = lotConfiguration->objects;
	for (std::vector<cSC4LotConfigurationObject>::iterator it = objects.begin(); it != lotConfiguration->objects.end(); ++it)
	{
		if (it == object)
		{
			objects.erase(it);
			break;
		}
	}
	if (selectedObject == object)
		selectedObject = 0;
	UpdateControls();
	vfn_0x170();
}
#pragma code_seg()
// submitted: noratheexplora; model Claude Opus 5.6
