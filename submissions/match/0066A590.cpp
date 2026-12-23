typedef unsigned char uint8_t;
typedef unsigned short uint16_t;
typedef unsigned int uint32_t;
typedef int int32_t;
#include <string>
class cIGZUnknown {
public:
	virtual bool QueryInterface(uint32_t riid, void **ppvObj) = 0;
	virtual uint32_t AddRef() = 0;
	virtual uint32_t Release() = 0;
};
class cIGZString : public cIGZUnknown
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
	// (with its default arguments, also the copy constructor)
	cRZString(const cRZString &src, uint32_t position = 0, uint32_t count = (uint32_t)-1);
	cRZString(const char *src);   // 0x00408480
	cRZString(const char *src, uint32_t length);
	cRZString(const cIGZString &src);
	cRZString(char c, uint32_t count) : std::string(count, c), refCount(0) {}
	cRZString(const std::string &src);
	cRZString &operator=(const cRZString &src) { std::string::operator=(src); return *this; }
	virtual ~cRZString();   // 0x00414250

	void MakeLower();
	cRZString *Assign(const cRZString &src);   // 0x00424380 (out-of-line operator=)
	cRZString Mid(uint32_t position, uint32_t count) const;   // 0x0090EA57
	bool BeginsWith(const char *prefix, uint32_t length);   // 0x0090E443
	cRZString SplitToken(const char *delimiters);   // 0x0090E98C (d16)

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


struct cRZRect { int left, top, right, bottom; };
struct cGZPersistResourceKey { uint32_t type, group, instance; };
class cIGZWinGrid : public cIGZUnknown {      // iid 0xDAA6B9BE, slots as in the integrated cGZWinGrid
public:
	virtual void vfn_0x0c(); virtual void vfn_0x10(); virtual void vfn_0x14(); virtual void vfn_0x18();
	virtual void vfn_0x1c(); virtual void vfn_0x20(); virtual void vfn_0x24(); virtual void vfn_0x28();
	virtual void vfn_0x2c(); virtual void vfn_0x30(); virtual void vfn_0x34(); virtual void vfn_0x38();
	virtual void vfn_0x3c(); virtual void vfn_0x40(); virtual void vfn_0x44(); virtual void vfn_0x48();
	virtual void vfn_0x4c(); virtual void vfn_0x50(); virtual void vfn_0x54(); virtual void vfn_0x58();
	virtual void vfn_0x5c(); virtual void vfn_0x60(); virtual void vfn_0x64(); virtual void vfn_0x68();
	virtual void vfn_0x6c(); virtual void vfn_0x70(); virtual void vfn_0x74(); virtual void vfn_0x78();
	virtual void vfn_0x7c(); virtual void vfn_0x80(); virtual void vfn_0x84(); virtual void vfn_0x88();
	virtual void vfn_0x8c(); virtual void vfn_0x90(); virtual void vfn_0x94(); virtual void vfn_0x98();
	virtual void vfn_0x9c(); virtual void vfn_0xa0(); virtual void vfn_0xa4();
	virtual bool Slot42(int32_t *column, int32_t *row);           // +0xa8
	virtual void vfn_0xac(); virtual void vfn_0xb0(); virtual void vfn_0xb4(); virtual void vfn_0xb8();
	virtual void vfn_0xbc(); virtual void vfn_0xc0(); virtual void vfn_0xc4();
	virtual bool Slot50(cRZRect *out);                            // +0xc8
	virtual void vfn_0xcc(); virtual void vfn_0xd0(); virtual void vfn_0xd4(); virtual void vfn_0xd8();
	virtual void vfn_0xdc(); virtual void vfn_0xe0(); virtual void vfn_0xe4(); virtual void vfn_0xe8();
	virtual void vfn_0xec(); virtual void vfn_0xf0(); virtual void vfn_0xf4(); virtual void vfn_0xf8();
	virtual void vfn_0xfc(); virtual void vfn_0x100(); virtual void vfn_0x104(); virtual void vfn_0x108();
	virtual void vfn_0x10c(); virtual void vfn_0x110(); virtual void vfn_0x114(); virtual void vfn_0x118();
	virtual void vfn_0x11c(); virtual void vfn_0x120(); virtual void vfn_0x124(); virtual void vfn_0x128();
	virtual void vfn_0x12c(); virtual void vfn_0x130(); virtual void vfn_0x134(); virtual void vfn_0x138();
	virtual void vfn_0x13c(); virtual void vfn_0x140(); virtual void vfn_0x144(); virtual void vfn_0x148();
	virtual void vfn_0x14c(); virtual void vfn_0x150(); virtual void vfn_0x154(); virtual void vfn_0x158();
	virtual void vfn_0x15c(); virtual void vfn_0x160(); virtual void vfn_0x164(); virtual void vfn_0x168();
	virtual void vfn_0x16c(); virtual void vfn_0x170(); virtual void vfn_0x174(); virtual void vfn_0x178();
	virtual void vfn_0x17c(); virtual void vfn_0x180(); virtual void vfn_0x184(); virtual void vfn_0x188();
	virtual void vfn_0x18c(); virtual void vfn_0x190(); virtual void vfn_0x194(); virtual void vfn_0x198();
	virtual void vfn_0x19c(); virtual void vfn_0x1a0(); virtual void vfn_0x1a4(); virtual void vfn_0x1a8();
	virtual void vfn_0x1ac(); virtual void vfn_0x1b0(); virtual void vfn_0x1b4(); virtual void vfn_0x1b8();
	virtual void vfn_0x1bc(); virtual void vfn_0x1c0(); virtual void vfn_0x1c4(); virtual void vfn_0x1c8();
	virtual void vfn_0x1cc(); virtual void vfn_0x1d0(); virtual void vfn_0x1d4(); virtual void vfn_0x1d8();
	virtual void vfn_0x1dc();
	virtual int32_t GetCellExtraData(int32_t column, int32_t row);   // +0x1e0
};
class cISCProperty : public cIGZUnknown {
public:
	virtual uint32_t GetPropertyID();                             // +0x0c
};
class cISCPropertyList : public cIGZUnknown {
public:
	virtual uint32_t GetPropertyCount();                          // +0x0c
	virtual bool GetProperty(uint32_t index, uint32_t iid, cISCProperty **property);   // +0x10
};
class cISCPropertyHolder : public cIGZUnknown {
public:
	virtual void vfn_0x0c();
	virtual bool GetPropertyList(cISCPropertyList **list);        // +0x10
};
class cISCResCohort : public cIGZUnknown {
public:
	virtual void vfn_0x0c(); virtual void vfn_0x10(); virtual void vfn_0x14(); virtual void vfn_0x18();
	virtual cISCPropertyHolder *AsPropertyHolder();               // +0x1c
	virtual bool HasLocalProperty(uint32_t id);                   // +0x20
};
class cISCResExemplar : public cIGZUnknown {
public:
	virtual void vfn_0x0c(); virtual void vfn_0x10(); virtual void vfn_0x14(); virtual void vfn_0x18();
	virtual void vfn_0x1c(); virtual void vfn_0x20();
	virtual cISCPropertyHolder *AsPropertyHolder();               // +0x24
	virtual bool HasLocalProperty(uint32_t id);                   // +0x28
};
class cIGZPersistResourceManager : public cIGZUnknown {
public:
	virtual bool GetResource(const cGZPersistResourceKey &key, uint32_t iid, void **resource, uint32_t a, void *b);   // +0x0c
};
extern cIGZPersistResourceManager *DAT_00b43ca8;
class cIGZWinMgr : public cIGZUnknown {
public:
	virtual void vfn_0x0c(); virtual void vfn_0x10(); virtual void vfn_0x14(); virtual void vfn_0x18();
	virtual void vfn_0x1c(); virtual void vfn_0x20(); virtual void vfn_0x24(); virtual void vfn_0x28();
	virtual void vfn_0x2c(); virtual void vfn_0x30(); virtual void vfn_0x34(); virtual void vfn_0x38();
	virtual void vfn_0x3c(); virtual void vfn_0x40(); virtual void vfn_0x44(); virtual void vfn_0x48();
	virtual void vfn_0x4c(); virtual void vfn_0x50(); virtual void vfn_0x54(); virtual void vfn_0x58();
	virtual void vfn_0x5c(); virtual void vfn_0x60(); virtual void vfn_0x64(); virtual void vfn_0x68();
	virtual void vfn_0x6c(); virtual void vfn_0x70(); virtual void vfn_0x74(); virtual void vfn_0x78();
	virtual void vfn_0x7c(); virtual void vfn_0x80(); virtual void vfn_0x84(); virtual void vfn_0x88();
	virtual void vfn_0x8c(); virtual void vfn_0x90(); virtual void vfn_0x94(); virtual void vfn_0x98();
	virtual void vfn_0x9c(); virtual void vfn_0xa0(); virtual void vfn_0xa4(); virtual void vfn_0xa8();
	virtual void vfn_0xac();
	virtual void ShowMessageBox(const cIGZString &text, const cIGZString &title, int a, int b, int c);   // +0xb0
};
class cSCExemplarResourceView {
public:
	virtual void vfn_0x00(); virtual void vfn_0x04(); virtual void vfn_0x08(); virtual void vfn_0x0c();
	virtual void vfn_0x10(); virtual void vfn_0x14(); virtual void vfn_0x18(); virtual void vfn_0x1c();
	virtual void vfn_0x20(); virtual void vfn_0x24(); virtual void vfn_0x28(); virtual void vfn_0x2c();
	virtual void vfn_0x30(); virtual void vfn_0x34(); virtual void vfn_0x38(); virtual void vfn_0x3c();
	virtual void vfn_0x40(); virtual void vfn_0x44(); virtual void vfn_0x48(); virtual void vfn_0x4c();
	virtual void vfn_0x50(); virtual void vfn_0x54(); virtual void vfn_0x58(); virtual void vfn_0x5c();
	virtual void vfn_0x60(); virtual void vfn_0x64(); virtual void vfn_0x68(); virtual void vfn_0x6c();
	virtual void vfn_0x70(); virtual void vfn_0x74(); virtual void vfn_0x78(); virtual void vfn_0x7c();
	virtual void vfn_0x80(); virtual void vfn_0x84();
	virtual cIGZUnknown *GetChildWindowFromID(uint32_t id);       // +0x88
	virtual void vfn_0x8c(); virtual void vfn_0x90(); virtual void vfn_0x94(); virtual void vfn_0x98();
	virtual void vfn_0x9c(); virtual void vfn_0xa0(); virtual void vfn_0xa4(); virtual void vfn_0xa8();
	virtual void vfn_0xac(); virtual void vfn_0xb0(); virtual void vfn_0xb4(); virtual void vfn_0xb8();
	virtual void vfn_0xbc(); virtual void vfn_0xc0(); virtual void vfn_0xc4(); virtual void vfn_0xc8();
	virtual void vfn_0xcc(); virtual void vfn_0xd0(); virtual void vfn_0xd4(); virtual void vfn_0xd8();
	virtual void vfn_0xdc(); virtual void vfn_0xe0(); virtual void vfn_0xe4(); virtual void vfn_0xe8();
	virtual void vfn_0xec(); virtual void vfn_0xf0(); virtual void vfn_0xf4(); virtual void vfn_0xf8();
	virtual void vfn_0xfc(); virtual void vfn_0x100(); virtual void vfn_0x104(); virtual void vfn_0x108();
	virtual void vfn_0x10c(); virtual void vfn_0x110(); virtual void vfn_0x114(); virtual void vfn_0x118();
	virtual void vfn_0x11c(); virtual void vfn_0x120(); virtual void vfn_0x124(); virtual void vfn_0x128();
	virtual void vfn_0x12c(); virtual void vfn_0x130(); virtual void vfn_0x134(); virtual void vfn_0x138();
	virtual void vfn_0x13c(); virtual void vfn_0x140(); virtual void vfn_0x144(); virtual void vfn_0x148();
	virtual void vfn_0x14c(); virtual void vfn_0x150(); virtual void vfn_0x154(); virtual void vfn_0x158();
	virtual void vfn_0x15c(); virtual void vfn_0x160(); virtual void vfn_0x164(); virtual void vfn_0x168();
	virtual void vfn_0x16c(); virtual void vfn_0x170(); virtual void vfn_0x174(); virtual void vfn_0x178();
	virtual void vfn_0x17c(); virtual void vfn_0x180(); virtual void vfn_0x184(); virtual void vfn_0x188();
	virtual void vfn_0x18c(); virtual void vfn_0x190(); virtual void vfn_0x194(); virtual void vfn_0x198();
	virtual void vfn_0x19c(); virtual void vfn_0x1a0(); virtual void vfn_0x1a4(); virtual void vfn_0x1a8();
	virtual void vfn_0x1ac(); virtual void vfn_0x1b0(); virtual void vfn_0x1b4(); virtual void vfn_0x1b8();
	virtual void vfn_0x1bc(); virtual void vfn_0x1c0(); virtual void vfn_0x1c4(); virtual void vfn_0x1c8();
	virtual void vfn_0x1cc(); virtual void vfn_0x1d0(); virtual void vfn_0x1d4(); virtual void vfn_0x1d8();
	virtual void vfn_0x1dc(); virtual void vfn_0x1e0(); virtual void vfn_0x1e4(); virtual void vfn_0x1e8();
	virtual void vfn_0x1ec(); virtual void vfn_0x1f0(); virtual void vfn_0x1f4(); virtual void vfn_0x1f8();
	virtual void vfn_0x1fc(); virtual void vfn_0x200(); virtual void vfn_0x204(); virtual void vfn_0x208();
	virtual void vfn_0x20c(); virtual void vfn_0x210(); virtual void vfn_0x214(); virtual void vfn_0x218();
	virtual void vfn_0x21c(); virtual void vfn_0x220(); virtual void vfn_0x224(); virtual void vfn_0x228();
	virtual void vfn_0x22c(); virtual void vfn_0x230(); virtual void vfn_0x234(); virtual void vfn_0x238();
	virtual void vfn_0x23c(); virtual void vfn_0x240(); virtual void vfn_0x244(); virtual void vfn_0x248();
	virtual void vfn_0x24c(); virtual void vfn_0x250(); virtual void vfn_0x254(); virtual void vfn_0x258();
	virtual void vfn_0x25c(); virtual void vfn_0x260(); virtual void vfn_0x264(); virtual void vfn_0x268();
	virtual void Refresh(bool redraw);                            // +0x26c
	void editProperty();
private:
	bool editProperty(cISCProperty *property);                    // 0x006692E0
	cIGZWinMgr *mWinMgr;                                          // +0x04
	uint8_t pad_0x08[0xe8 - 0x08];
	uint32_t mResourceType;                                       // +0xe8
	uint32_t field_0xec;
	cGZPersistResourceKey mKey;                                   // +0xf0
	bool field_0xfc;
	bool mIsModified;                                             // +0xfd
};
#pragma code_seg(".text$0066A590")
void cSCExemplarResourceView::editProperty()
{
	cIGZUnknown *child = GetChildWindowFromID(0x3a0f0f21);
	cIGZPersistResourceManager *resourceManager = DAT_00b43ca8;
	cISCResExemplar *exemplar = 0;
	cISCResCohort *cohort = 0;
	bool changed = false;
	int32_t column = -1;
	int32_t row = -1;
	if (!child)
		return;
	cIGZWinGrid *grid;
	if (child->QueryInterface(0xdaa6b9be, (void **)&grid))
	{
		cRZRect range;
		grid->Slot42(&column, &row);
		grid->Slot50(&range);
		row = grid->GetCellExtraData(0, row);
		grid->Release();
	}
	if (row < 0)
		return;
	bool isExemplar = mResourceType == 0x5342861;
	bool found;
	if (isExemplar)
		found = resourceManager->GetResource(mKey, 0x452160fb, (void **)&exemplar, 0, 0);
	else
		found = resourceManager->GetResource(mKey, 0xa52160f5, (void **)&cohort, 0, 0);
	if (!found)
		return;
	cISCPropertyHolder *holder;
	if (isExemplar)
		holder = exemplar->AsPropertyHolder();
	else
		holder = cohort->AsPropertyHolder();
	cISCPropertyList *properties;
	if (holder->GetPropertyList(&properties))
	{
		if ((uint32_t)row < properties->GetPropertyCount())
		{
			cISCProperty *property;
			if (properties->GetProperty(row, 0x452160ec, &property))
			{
				bool isLocal;
				if (isExemplar)
					isLocal = exemplar->HasLocalProperty(property->GetPropertyID());
				else
					isLocal = cohort->HasLocalProperty(property->GetPropertyID());
				if (isLocal)
					changed = editProperty(property);
				else
				{
					cRZString text("You cannot edit this property because it is inherited from a cohort and is not local to this object.\rYou may go edit the cohort, or create a new property here with the same name to override it.\rCohort properties are indicated by the letter 'C' following their name.");
					mWinMgr->ShowMessageBox(text, cRZString("Cohort property"), 0, 1, 0);
				}
				property->Release();
			}
		}
		properties->Release();
	}
	if (cohort)
	{
		cohort->Release();
		cohort = 0;
	}
	if (exemplar)
	{
		exemplar->Release();
		exemplar = 0;
	}
	if (changed)
	{
		mIsModified = true;
		Refresh(true);
	}
}
#pragma code_seg()
// submitted: noratheexplora; model Claude Opus 5.6
