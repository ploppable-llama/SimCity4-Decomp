#include <string>
typedef unsigned int uint32_t;
typedef unsigned char uint8_t;

class cIGZUnknown { public: virtual bool QueryInterface(uint32_t riid, void** ppv) = 0; virtual uint32_t AddRef() = 0; virtual uint32_t Release() = 0; };
class cIGZString : public cIGZUnknown
{
public:
	virtual void FromChar(const char* s) = 0;
	virtual void FromChar(const char* s, uint32_t len) = 0;
	virtual const char* ToChar() const = 0;
	virtual const char* Data() const = 0;
};
class cRZString : public cIGZString, public std::string
{
public:
	cRZString();   // 0x00578390
	cRZString(const char* s) : std::string(s), refCount(0) {}   // 0x00408480
	cRZString(const cRZString& src, uint32_t position = 0, uint32_t count = (uint32_t)-1) : std::string(src, position, count), refCount(0) {}
	cRZString& operator=(const cRZString& s) { std::string::operator=(s); return *this; }
	virtual ~cRZString() {}
	virtual bool QueryInterface(uint32_t riid, void** ppv);
	virtual uint32_t AddRef();
	virtual uint32_t Release();
	virtual void FromChar(const char* s);
	virtual void FromChar(const char* s, uint32_t len);
	virtual const char* ToChar() const;
	virtual const char* Data() const;
protected:
	uint32_t refCount;
};
struct cS3DVector3
{
	float x, y, z;
	cS3DVector3() {}
	cS3DVector3(float px, float py, float pz) : x(px), y(py), z(pz) {}
	cS3DVector3(const cS3DVector3 &src) : x(src.x), y(src.y), z(src.z) {}
};

// Assignment from another holder, as expanded at 0x004A3720: the source is read again after AddRef.
template <class T> class cRZAutoRefCount
{
public:
	T *p;
	cRZAutoRefCount() : p(0) {}
	~cRZAutoRefCount() { if (p) p->Release(); }
	cRZAutoRefCount &operator=(const cRZAutoRefCount &src)
	{
		if (src.p != p)
		{
			if (src.p) src.p->AddRef();
			if (p) p->Release();
			p = src.p;
		}
		return *this;
	}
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
	virtual float GetFloat();   // 0x90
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
	virtual void GetString(cRZString &value);   // 0xdc
};
class cIGZScriptArguments
{
public:
	virtual void vfn_0x00();
	virtual void vfn_0x04();
	virtual void vfn_0x08();
	virtual int GetCount();   // 0x0c
	virtual void vfn_0x10();
	virtual cIGZVariant *GetArgument(int index);   // 0x14
};
class cIGZScriptMessage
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
	virtual cIGZScriptArguments *GetArguments();   // 0x28
	virtual void vfn_0x2c();
	virtual void vfn_0x30();
	virtual void vfn_0x34();
	virtual void vfn_0x38();
	virtual cRZAutoRefCount<cIGZUnknown> &GetSource();   // 0x3c
};
class cISC4Terrain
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
	virtual void vfn_0x24();
	virtual void vfn_0x28();
	virtual void vfn_0x2c();
	virtual void vfn_0x30();
	virtual float GetAltitude(float x, float z);   // 0x34
};
extern cISC4Terrain *gTerrain;   // 0x00B43CF4
void *GZNewObject(unsigned int size);   // 0x005F7D80

class cISC4TextDecal
{
public:
	virtual void vfn_0x00();
	virtual uint32_t AddRef();   // 0x04
	virtual void vfn_0x08();
	virtual uint32_t GetID();   // 0x0c
	virtual void SetText(const cRZString &text);   // 0x10
	virtual void vfn_0x14();
	virtual void SetOpacity(float opacity);   // 0x18
	virtual void vfn_0x1c();
	virtual void SetColor(cS3DVector3 color);   // 0x20
	virtual void vfn_0x24();
	virtual void SetColorAlpha(float alpha);   // 0x28
};
class cTextDecalBase1 { public: virtual void vfn_base1_0x00(); };
class cTextDecalBase2 { public: virtual void vfn_base2_0x00(); };
class cISC4Occupant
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
	virtual bool SetPosition(const cS3DVector3 &position);   // 0x24
};
class cSC4TextDecalOccupant : public cISC4TextDecal, public cTextDecalBase1, public cTextDecalBase2, public cISC4Occupant
{
public:
	cSC4TextDecalOccupant();   // 0x005F8300
	static void *operator new(unsigned int size) { return GZNewObject(size); }
private:
	char pad_0x10[0xac];
};

class cDecalScriptOwner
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
	virtual void SetDecalID(uint32_t id);   // 0x4c
};
class cDecalMessageTarget { public: virtual bool DoMessage(cIGZScriptMessage *message); };
// The message target is the second base: this points at +4 and the primary object at this - 4.
class cDecalScriptHandler : public cDecalScriptOwner, public cDecalMessageTarget
{
public:
	virtual bool DoMessage(cIGZScriptMessage *message);
private:
	char pad_0x08[0x1c];
	cRZAutoRefCount<cIGZUnknown> mSource;   // 0x24
};

#pragma code_seg(".text$004A34E0")
bool cDecalScriptHandler::DoMessage(cIGZScriptMessage *message)
{
	switch (message->GetType())
	{
	case 0xa6b79602:
		message->GetArguments();
		message->GetSource();
		break;

	case 0x0beaf1a2:
	{
		cIGZScriptArguments *arguments = message->GetArguments();
		int count = arguments->GetCount();
		if (count > 2)
		{
			cRZString text;
			arguments->GetArgument(0)->GetString(text);
			float x = arguments->GetArgument(1)->GetFloat();
			float z = arguments->GetArgument(2)->GetFloat();
			float opacity;
			if (count > 3)
				opacity = arguments->GetArgument(3)->GetFloat();
			else
				opacity = 1.0f;
			float red = 1.0f;
			float green = 1.0f;
			float blue = 1.0f;
			float alpha = 1.0f;
			if (count > 7)
			{
				red = arguments->GetArgument(4)->GetFloat();
				green = arguments->GetArgument(5)->GetFloat();
				blue = arguments->GetArgument(6)->GetFloat();
				alpha = arguments->GetArgument(7)->GetFloat();
			}
			cSC4TextDecalOccupant *decal = new cSC4TextDecalOccupant;
			decal->AddRef();
			SetDecalID(decal->GetID());
			decal->SetPosition(cS3DVector3(x, gTerrain->GetAltitude(x, z), z));
			decal->SetText(text);
			decal->SetColor(cS3DVector3(red, green, blue));
			decal->SetColorAlpha(alpha);
			decal->SetOpacity(opacity);
		}
		break;
	}

	case 0x06cdb65b:
		message->GetArguments();
		mSource = message->GetSource();
		break;
	}
	return true;
}
#pragma code_seg()
// submitted: noratheexplora; model Claude Opus 5.6
