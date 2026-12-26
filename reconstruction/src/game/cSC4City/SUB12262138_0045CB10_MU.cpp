#include <string>
#include <vector>
#include "gzcom.h"

class cIGZString : public cIGZUnknown
{
public:
	virtual void FromChar(const char *text) = 0;   // (the other methods are not used here)
};
class cRZString : public cIGZString, public std::string
{
public:
	cRZString();   // 0x00578390
	virtual ~cRZString() {}
	virtual bool QueryInterface(uint32_t riid, void **ppvObj);
	virtual uint32_t AddRef();
	virtual uint32_t Release();
	virtual void FromChar(const char *text);
protected:
	uint32_t refCount;
};

template <class T> class cRZAutoRefCount
{
public:
	~cRZAutoRefCount();
	T *operator->() const { return p; }
	operator T *() const { return p; }
	T *p;
};

class cIGZIStream_0045CB10
{
public:
	virtual void vfn_0x00_0045CB10();
	virtual void vfn_0x04_0045CB10();
	virtual void vfn_0x08_0045CB10();
	virtual void vfn_0x0c_0045CB10();
	virtual void vfn_0x10_0045CB10();
	virtual bool ReadUint8(uint8_t &value);   // 0x14
	virtual void vfn_0x18_0045CB10();
	virtual bool ReadUint16(uint16_t &value);   // 0x1c
	virtual bool ReadInt32(int32_t &value);   // 0x20
	virtual bool ReadUint32(uint32_t &value);   // 0x24
	virtual void vfn_0x28_0045CB10();
	virtual void vfn_0x2c_0045CB10();
	virtual bool ReadFloat32(float &value);   // 0x30
	virtual void vfn_0x34_0045CB10();
	virtual void vfn_0x38_0045CB10();
	virtual bool ReadString(cIGZString &value);   // 0x3c
	virtual void vfn_0x40_0045CB10();
	virtual void vfn_0x44_0045CB10();
	virtual bool HasError();   // 0x48
};
class cIGZPersistDBRecord_0045CB10
{
public:
	virtual void vfn_0x00_0045CB10();
	virtual void vfn_0x04_0045CB10();
	virtual void vfn_0x08_0045CB10();
	virtual void vfn_0x0c_0045CB10();
	virtual void vfn_0x10_0045CB10();
	virtual void vfn_0x14_0045CB10();
	virtual void vfn_0x18_0045CB10();
	virtual void vfn_0x1c_0045CB10();
	virtual void vfn_0x20_0045CB10();
	virtual void vfn_0x24_0045CB10();
	virtual void vfn_0x28_0045CB10();
	virtual void vfn_0x2c_0045CB10();
	virtual void vfn_0x30_0045CB10();
	virtual bool ReadUint32(unsigned int &value);   // 0x34
	virtual void vfn_0x38_0045CB10();
	virtual void vfn_0x3c_0045CB10();
	virtual void vfn_0x40_0045CB10();
	virtual void vfn_0x44_0045CB10();
	virtual void vfn_0x48_0045CB10();
	virtual void vfn_0x4c_0045CB10();
	virtual void vfn_0x50_0045CB10();
	virtual void vfn_0x54_0045CB10();
	virtual void vfn_0x58_0045CB10();
	virtual void vfn_0x5c_0045CB10();
	virtual void vfn_0x60_0045CB10();
	virtual void vfn_0x64_0045CB10();
	virtual void vfn_0x68_0045CB10();
	virtual bool ReadVoid(void *data, uint32_t size);   // 0x6c
};
class cISC4DataSink_0045CB10
{
public:
	virtual void vfn_0x00_0045CB10();
	virtual void vfn_0x04_0045CB10();
	virtual void vfn_0x08_0045CB10();
	virtual void vfn_0x0c_0045CB10();
	virtual void vfn_0x10_0045CB10();
	virtual void vfn_0x14_0045CB10();
	virtual void vfn_0x18_0045CB10();
	virtual void vfn_0x1c_0045CB10();
	virtual void vfn_0x20_0045CB10();
	virtual void vfn_0x24_0045CB10();
	virtual void vfn_0x28_0045CB10();
	virtual void vfn_0x2c_0045CB10();
	virtual void SetData(const void *data, uint32_t size);   // 0x30
};
extern cISC4DataSink_0045CB10 *gDataSink_0045CB10;   // 0x00B43CAC
class cIGZLanguageManager_0045CB10
{
public:
	virtual void vfn_0x00_0045CB10();
	virtual void vfn_0x04_0045CB10();
	virtual void vfn_0x08_0045CB10();
	virtual void vfn_0x0c_0045CB10();
	virtual void vfn_0x10_0045CB10();
	virtual void vfn_0x14_0045CB10();
	virtual void vfn_0x18_0045CB10();
	virtual uint32_t GetCurrentLanguage();   // 0x1c
};
cIGZLanguageManager_0045CB10 *RZGetLanguageManager_0045CB10();   // 0x00913D7A

// The game's resize functions pass the fill value by reference; the resize of this build's STLport takes it
// by value. Their bodies are visible here because data's begin pointer stays in ebp over the calls after
// resize(), so cl knew that its address does not escape.
class cByteVector_0045CB10 : public std::vector<uint8_t>
{
public:
	void resize(uint32_t count) { resize(count, uint8_t()); }   // 0x0045C590
	void resize(uint32_t count, const uint8_t &value)           // 0x0045C530
	{
		if (count < size())
			erase(begin() + count, end());
		else
			insert(end(), count - size(), value);
	}
};

class cSC4AutoLoadRecord_0045CB10
{
public:
	cSC4AutoLoadRecord_0045CB10(cIGZIStream_0045CB10 *stream, uint32_t clsid, uint32_t instance, uint32_t flags);   // 0x005D9AA0
	virtual ~cSC4AutoLoadRecord_0045CB10();   // 0x005D9490
	cRZAutoRefCount<cIGZUnknown> mSegment;            // 0x04
	cRZAutoRefCount<cIGZPersistDBRecord_0045CB10> mRecord;     // 0x08
	uint16_t mVersion;                                // 0x0c
};

class cSCPropertyHolder_0045CB10
{
public:
	bool Read(cIGZIStream_0045CB10 *stream);   // 0x005FF280
	char pad_0x00[0x18];
};

void LoadLocalizedString_0045CB10(cRZString *text, uint32_t group, uint32_t instance, int flags);   // 0x00603040
bool LoadSerializedObject_0045CB10(cIGZIStream_0045CB10 *stream, uint32_t id, cIGZUnknown **object, int flags);   // 0x005D9730
class cIGZPersistDBSegment_0045CB10 *GetSegment_0045CB10(cIGZIStream_0045CB10 *stream);   // 0x0045BA70
bool ReadLocalizedString_0045CB10(cIGZPersistDBSegment_0045CB10 *segment, uint32_t group, uint32_t language, cRZString *text);   // 0x005DBE20

class cISC4City_0045CB10 : public cIGZUnknown
{
public:
	virtual void vfn_0x0c_0045CB10();
	virtual void vfn_0x10_0045CB10();
	virtual void vfn_0x14_0045CB10();
	virtual void vfn_0x18_0045CB10();
	virtual void vfn_0x1c_0045CB10();
	virtual void vfn_0x20_0045CB10();
	virtual void vfn_0x24_0045CB10();
	virtual void vfn_0x28_0045CB10();
	virtual void vfn_0x2c_0045CB10();
	virtual void vfn_0x30_0045CB10();
	virtual void SetCityName_0045CB10(const cIGZString &name);   // 0x34 (this name and the next are guesses)
	virtual void vfn_0x38_0045CB10();
	virtual void vfn_0x3c_0045CB10();
	virtual void vfn_0x40_0045CB10();
	virtual void SetMayorName_0045CB10(const cIGZString &name);   // 0x44
	uint32_t mRefCount;   // 0x04
};
class cIGZSerializable_0045CB10 : public cIGZUnknown
{
public:
	virtual bool Write(class cIGZOStream_0045CB10 *stream) = 0;
	virtual bool Read(cIGZIStream_0045CB10 *stream) = 0;
	virtual uint32_t GetGZCLSID() = 0;
};

// The members are named after their offset from the serializable base at 0x08, which is the object
// pointer in this function.
class cSC4City_0045CB10 : public cISC4City_0045CB10, public cIGZSerializable_0045CB10
{
public:
	virtual bool Read(cIGZIStream_0045CB10 *stream);
private:
	void ReadSnapshots_0045CB10(cIGZPersistDBSegment_0045CB10 *segment);   // 0x0045A850

	cSCPropertyHolder_0045CB10 mProperties;
	bool field_0x1c;
	uint8_t field_0x1d;
	uint32_t field_0x20;
	bool field_0x24;
	uint32_t field_0x28;
	uint32_t field_0x2c;
	int32_t field_0x30;
	int32_t field_0x34;
	int32_t field_0x38;
	int32_t field_0x3c;
	uint32_t field_0x40;
	char pad_0x44[0x28];
	cRZString field_0x6c;
	cRZString field_0x80;
	cRZString field_0x94;
	cRZString field_0xa8;
	cRZString field_0xbc;
	cRZString field_0xd0;
	float field_0xe4;
	float field_0xe8;
	float field_0xec;
	uint32_t field_0xf0;
	char pad_0xf4[0x4];
	float field_0xf8;
	float field_0xfc;
	float field_0x100;
	float field_0x104;
	float field_0x108;
	float field_0x10c;
	int32_t field_0x110;
	int32_t field_0x114;
	cIGZUnknown *mpObject_0x118;
	cIGZUnknown *mpObject_0x11c;
	cIGZUnknown *mpObject_0x120;
	cIGZUnknown *mpObject_0x124;
	cIGZUnknown *mpObject_0x128;
	cIGZUnknown *mpObject_0x12c;
	cIGZUnknown *mpObject_0x130;
	cIGZUnknown *mpObject_0x134;
	cIGZUnknown *mpObject_0x138;
	cIGZUnknown *mpObject_0x13c;
	cIGZUnknown *mpObject_0x140;
	cIGZUnknown *mpObject_0x144;
	cIGZUnknown *mpObject_0x148;
	cIGZUnknown *mpObject_0x14c;
	cIGZUnknown *mpObject_0x150;
	cIGZUnknown *mpObject_0x154;
	cIGZUnknown *mpObject_0x158;
	cIGZUnknown *mpObject_0x15c;
	cIGZUnknown *mpObject_0x160;
	cIGZUnknown *mpObject_0x164;
	cIGZUnknown *mpObject_0x168;
	cIGZUnknown *mpObject_0x16c;
	cIGZUnknown *mpObject_0x170;
	cIGZUnknown *mpObject_0x174;
	cIGZUnknown *mpObject_0x178;
	cIGZUnknown *mpObject_0x17c;
	cIGZUnknown *mpObject_0x180;
	cIGZUnknown *mpObject_0x184;
	cIGZUnknown *mpObject_0x188;
	cIGZUnknown *mpObject_0x18c;
	cIGZUnknown *mpObject_0x190;
	cIGZUnknown *mpObject_0x194;
	cIGZUnknown *mpObject_0x198;
	cIGZUnknown *mpObject_0x19c;
	cIGZUnknown *mpObject_0x1a0;
	char pad_0x1a4[0x4];
	cIGZUnknown *mpObject_0x1a8;
	cIGZUnknown *mpObject_0x1ac;
	cIGZUnknown *mpObject_0x1b0;
	cIGZUnknown *mpObject_0x1b4;
	cIGZUnknown *mpObject_0x1b8;
	char pad_0x1bc[0x4];
	cIGZUnknown *mpObject_0x1c0;
	cIGZUnknown *mpObject_0x1c4;
	cIGZUnknown *mpObject_0x1c8;
	cIGZUnknown *mpObject_0x1cc;
	cIGZUnknown *mpObject_0x1d0;
	cIGZUnknown *mpObject_0x1d4;
	cIGZUnknown *mpObject_0x1d8;
	cIGZUnknown *mpObject_0x1dc;
	cIGZUnknown *mpObject_0x1e0;
	cIGZUnknown *mpObject_0x1e4;
	char pad_0x1e8[0x4];
	cIGZUnknown *mpObject_0x1ec;
	cIGZUnknown *mpObject_0x1f0;
	char pad_0x1f4[0x4];
	cIGZUnknown *mpObject_0x1f8;
	uint8_t field_0x1fc;
};

#pragma code_seg(".text$0045CB10")
bool cSC4City_0045CB10::Read(cIGZIStream_0045CB10 *stream)
{
	field_0x24 = true;
	bool success = false;
	if (!stream->HasError())
	{
		uint16_t version;
		stream->ReadUint16(version);
		if (version < 8 || version > 12)
			return false;

		mProperties.Read(stream);
			stream->ReadUint32(field_0x28);
			stream->ReadUint32(field_0x2c);
			stream->ReadInt32(field_0x30);
			stream->ReadInt32(field_0x34);
			stream->ReadInt32(field_0x38);
			stream->ReadInt32(field_0x3c);
			stream->ReadUint32(field_0x40);
			stream->ReadUint8(field_0x1d);
		if (version >= 10)
		{
			uint8_t value;
			stream->ReadUint8(value);
			field_0x20 = value;
		}
		else
			field_0x20 = field_0x1d ? 2 : 0;
			stream->ReadString(field_0x6c);
			stream->ReadString(field_0x80);
			stream->ReadString(field_0x94);
			stream->ReadString(field_0xa8);
			stream->ReadString(field_0xbc);
			stream->ReadString(field_0xd0);
			stream->ReadFloat32(field_0xe4);
			stream->ReadFloat32(field_0xe8);
			stream->ReadFloat32(field_0xec);
			stream->ReadUint32(field_0xf0);
			stream->ReadFloat32(field_0xf8);
			stream->ReadFloat32(field_0xfc);
			stream->ReadFloat32(field_0x100);
			stream->ReadFloat32(field_0x104);
			stream->ReadFloat32(field_0x108);
			stream->ReadFloat32(field_0x10c);
			stream->ReadInt32(field_0x110);
			stream->ReadInt32(field_0x114);
		if (!field_0x1d)
			LoadLocalizedString_0045CB10(&field_0x6c, 0x6a231eaa, 0xaa738c4e, 0);
			LoadSerializedObject_0045CB10(stream, 0x69f4a803, &mpObject_0x120, 0);
			LoadSerializedObject_0045CB10(stream, 0x26dde2ea, &mpObject_0x118, 0);
			LoadSerializedObject_0045CB10(stream, 0x694028ec, &mpObject_0x11c, 0);
			LoadSerializedObject_0045CB10(stream, 0xc6bb8334, &mpObject_0x124, 0);
			LoadSerializedObject_0045CB10(stream, 0x28326f3e, &mpObject_0x128, 0);
			LoadSerializedObject_0045CB10(stream, 0x67652433, &mpObject_0x12c, 0);
			LoadSerializedObject_0045CB10(stream, 0xe818ed2b, &mpObject_0x130, 0);
			LoadSerializedObject_0045CB10(stream, 0x681905bd, &mpObject_0x13c, 0);
			LoadSerializedObject_0045CB10(stream, 0xc8edbec0, &mpObject_0x140, 0);
			LoadSerializedObject_0045CB10(stream, 0xe9a1f4b6, &mpObject_0x144, 0);
			LoadSerializedObject_0045CB10(stream, 0x89a5ba3f, &mpObject_0x148, 0);
			LoadSerializedObject_0045CB10(stream, 0x8a09d502, &mpObject_0x1ac, 0);
			LoadSerializedObject_0045CB10(stream, 0xea20548d, &mpObject_0x1b0, 0);
			LoadSerializedObject_0045CB10(stream, 0xca22fe3e, &mpObject_0x1b4, 0);
			LoadSerializedObject_0045CB10(stream, 0xaa3fe6bc, &mpObject_0x1b8, 0);
			LoadSerializedObject_0045CB10(stream, 0x4818e5d2, &mpObject_0x134, 0);
			LoadSerializedObject_0045CB10(stream, 0xa818ed1b, &mpObject_0x138, 0);
			LoadSerializedObject_0045CB10(stream, 0x8695664e, &mpObject_0x150, 0);
			LoadSerializedObject_0045CB10(stream, 0xc773e880, &mpObject_0x154, 0);
			LoadSerializedObject_0045CB10(stream, 0x6772bd23, &mpObject_0x158, 0);
			LoadSerializedObject_0045CB10(stream, 0x07813eae, &mpObject_0x15c, 0);
			LoadSerializedObject_0045CB10(stream, 0x077abeb2, &mpObject_0x160, 0);
			LoadSerializedObject_0045CB10(stream, 0x67659555, &mpObject_0x164, 0);
			LoadSerializedObject_0045CB10(stream, 0x47967e16, &mpObject_0x168, 0);
			LoadSerializedObject_0045CB10(stream, 0x88f54c7b, &mpObject_0x16c, 0);
			LoadSerializedObject_0045CB10(stream, 0x48f41617, &mpObject_0x170, 0);
			LoadSerializedObject_0045CB10(stream, 0x06c66177, &mpObject_0x174, 0);
			LoadSerializedObject_0045CB10(stream, 0x477a9e7d, &mpObject_0x178, 0);
			LoadSerializedObject_0045CB10(stream, 0xe7781d8c, &mpObject_0x17c, 0);
			LoadSerializedObject_0045CB10(stream, 0x0773fef0, &mpObject_0x180, 0);
			LoadSerializedObject_0045CB10(stream, 0x41193c3a, &mpObject_0x184, 0);
			LoadSerializedObject_0045CB10(stream, 0x47782ccc, &mpObject_0x188, 0);
			LoadSerializedObject_0045CB10(stream, 0x67659895, &mpObject_0x18c, 0);
			LoadSerializedObject_0045CB10(stream, 0x877181ec, &mpObject_0x190, 0);
			LoadSerializedObject_0045CB10(stream, 0xe9e7bff5, &mpObject_0x194, 0);
			LoadSerializedObject_0045CB10(stream, 0x077ac1ee, &mpObject_0x198, 0);
			LoadSerializedObject_0045CB10(stream, 0x68027f37, &mpObject_0x19c, 0);
			LoadSerializedObject_0045CB10(stream, 0xc6c66245, &mpObject_0x1a0, 0);
			LoadSerializedObject_0045CB10(stream, 0x8a41322f, &mpObject_0x1a8, 0);
			LoadSerializedObject_0045CB10(stream, 0x8a1b6647, &mpObject_0x1dc, 0);
			LoadSerializedObject_0045CB10(stream, 0xca14c9fc, &mpObject_0x1d8, 0);
			LoadSerializedObject_0045CB10(stream, 0xca0f81b9, &mpObject_0x1e0, 0);
			LoadSerializedObject_0045CB10(stream, 0x098f9bf4, &mpObject_0x1c8, 0);
			LoadSerializedObject_0045CB10(stream, 0x098f9bf4, &mpObject_0x1cc, 0);
			LoadSerializedObject_0045CB10(stream, 0x098f9bf4, &mpObject_0x1d0, 0);
			LoadSerializedObject_0045CB10(stream, 0x098f9bf4, &mpObject_0x1d4, 0);
			LoadSerializedObject_0045CB10(stream, 0x4a0dd617, &mpObject_0x1c0, 0);
			LoadSerializedObject_0045CB10(stream, 0xaa3836f6, &mpObject_0x1c4, 0);
			LoadSerializedObject_0045CB10(stream, 0xc70bd37e, &mpObject_0x1ec, 0);
			LoadSerializedObject_0045CB10(stream, 0x681bd53a, &mpObject_0x1f0, 0);
		if (version >= 9)
		{
				LoadSerializedObject_0045CB10(stream, 0x6ad4b9f1, &mpObject_0x14c, 0);
		}
		if (version >= 11)
		{
				LoadSerializedObject_0045CB10(stream, 0x6bb1437a, &mpObject_0x1e4, 0);
		}
		if (version >= 12)
		{
				LoadSerializedObject_0045CB10(stream, 0xa9764c8c, &mpObject_0x1f8, 0);
		}
			stream->ReadUint8(field_0x1fc);

		{
			cSC4AutoLoadRecord_0045CB10 record(stream, 0x89d9b9ee, 0x69d9b9f1, 0);
			if (record.mRecord && record.mVersion == 1)
			{
				cISC4DataSink_0045CB10 *sink = gDataSink_0045CB10;
				if (sink)
				{
					uint32_t size = 0;
					cByteVector_0045CB10 data;
					record.mRecord->ReadUint32(size);
					data.resize(size);
					record.mRecord->ReadVoid(data.begin(), size);
					sink->SetData(data.begin(), size);
				}
			}
		}

		uint32_t language = RZGetLanguageManager_0045CB10()->GetCurrentLanguage();
		cIGZPersistDBSegment_0045CB10 *segment = GetSegment_0045CB10(stream);
		cRZString text;
		if (ReadLocalizedString_0045CB10(segment, 0x6aaee931, language, &text))
			SetCityName_0045CB10(text);
		if (ReadLocalizedString_0045CB10(segment, 0x6aaee932, language, &text))
			SetMayorName_0045CB10(text);
		ReadSnapshots_0045CB10(segment);
		success = true;
	}
	return success;
}
#pragma code_seg()
// submitted: noratheexplora; model Claude Opus 5.6
