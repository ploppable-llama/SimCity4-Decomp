// flags: o2
// cSC4NetworkOccupant_0061CC00::Read (persistence interface at +8 of the object). Base classes laid out as in the integrated
// constructor 0x0061BDD0; member, material and helper names, and SetComplexPieceOrigin_0061CC00, are inferred from their use here.
#include <vector>
typedef unsigned char uint8_t;
typedef unsigned short uint16_t;
typedef unsigned int uint32_t;

class cIGZIStream_0061CC00
{
public:
	virtual void vfn_0x00_0061CC00();
	virtual void vfn_0x04_0061CC00();
	virtual void vfn_0x08_0061CC00();
	virtual void vfn_0x0c_0061CC00();
	virtual void vfn_0x10_0061CC00();
	virtual void GetUint8(uint8_t &value);	// 0x14
	virtual void vfn_0x18_0061CC00();
	virtual void GetUint16(uint16_t &value);	// 0x1c
	virtual void vfn_0x20_0061CC00();
	virtual void GetUint32(uint32_t &value);	// 0x24
	virtual void GetSint64(void *value);	// 0x28
	virtual void vfn_0x2c_0061CC00();
	virtual void GetFloat32(float &value);	// 0x30
	virtual void vfn_0x34_0061CC00();
	virtual void vfn_0x38_0061CC00();
	virtual void vfn_0x3c_0061CC00();
	virtual void vfn_0x40_0061CC00();
	virtual void vfn_0x44_0061CC00();
	virtual bool GetError();	// 0x48
};

// The game's resize takes the fill value by reference (0x0061CAF0, two arguments, pointer to the value).
template <class T> class cGameVector_0061CC00 : public std::vector<T>
{
public:
	void resize(size_type count, const T &fill)
	{
		if (count < size())
			erase(begin() + count, end());
		else
			insert(end(), count - size(), fill);
	}
	void resize(size_type count) { resize(count, T()); }
};

struct cS3DTransform_0061CC00 { char pad_0x00[0x38]; };
struct cNetworkVertex_0061CC00
{
	float x, y, z;	// 0x00
	uint8_t color[4];	// 0x0c, the last one is the alpha value
	float u, v;	// 0x10
};
struct cNetworkAddOn_0061CC00
{
	uint32_t id;	// 0x00
	cNetworkVertex_0061CC00 vertices[3];	// 0x04
};
struct cMaterialSettings_0061CC00
{
	uint8_t flags;	// 0x00
	int field_0x04[3];
	float alpha;	// 0x10
};
struct cSC4EdgeConnectionStore_0061CC00 { int field_0x00[4]; bool Read(cIGZIStream_0061CC00 &stream); };

void ReadTransformOld_005DA930_0061CC00(cIGZIStream_0061CC00 &stream, cS3DTransform_0061CC00 &transform);
void ReadTransform_005DA710_0061CC00(cIGZIStream_0061CC00 &stream, cS3DTransform_0061CC00 &transform);
uint32_t ConvertNetworkFlags_006191A0_0061CC00(uint32_t flags);
bool ReadObject_005D9820_0061CC00(cIGZIStream_0061CC00 &stream, uint32_t riid, void **object);

class cISC4NetworkOccupant_0061CC00
{
public:
	virtual void vfn_0x00_0061CC00();
	virtual void vfn_0x04_0061CC00();
	virtual void vfn_0x08_0061CC00();
	virtual void vfn_0x0c_0061CC00();
	virtual void vfn_0x10_0061CC00();
	virtual void vfn_0x14_0061CC00();
	virtual void vfn_0x18_0061CC00();
	virtual void SetRetrofitFlag_0061CC00(bool retrofit);	// 0x1c
	virtual void vfn_0x20_0061CC00();
	virtual void vfn_0x24_0061CC00();
	virtual void vfn_0x28_0061CC00();
	virtual void vfn_0x2c_0061CC00();
	virtual void vfn_0x30_0061CC00();
	virtual void vfn_0x34_0061CC00();
	virtual void vfn_0x38_0061CC00();
	virtual void vfn_0x3c_0061CC00();
	virtual void vfn_0x40_0061CC00();
	virtual void vfn_0x44_0061CC00();
	virtual void vfn_0x48_0061CC00();
	virtual void vfn_0x4c_0061CC00();
	virtual void vfn_0x50_0061CC00();
	virtual void vfn_0x54_0061CC00();
	virtual void vfn_0x58_0061CC00();
	virtual void vfn_0x5c_0061CC00();
	virtual void vfn_0x60_0061CC00();
	virtual void vfn_0x64_0061CC00();
	virtual void vfn_0x68_0061CC00();
	virtual void vfn_0x6c_0061CC00();
	virtual void vfn_0x70_0061CC00();
	virtual void vfn_0x74_0061CC00();
	virtual void vfn_0x78_0061CC00();
	virtual void vfn_0x7c_0061CC00();
	virtual void vfn_0x80_0061CC00();
	virtual void vfn_0x84_0061CC00();
	virtual void vfn_0x88_0061CC00();
	virtual void vfn_0x8c_0061CC00();
	virtual void vfn_0x90_0061CC00();
	virtual void vfn_0x94_0061CC00();
	virtual void vfn_0x98_0061CC00();
	virtual void vfn_0x9c_0061CC00();
	virtual void vfn_0xa0_0061CC00();
	virtual void vfn_0xa4_0061CC00();
	virtual void vfn_0xa8_0061CC00();
	virtual void vfn_0xac_0061CC00();
	virtual void vfn_0xb0_0061CC00();
	virtual void vfn_0xb4_0061CC00();
	virtual void vfn_0xb8_0061CC00();
	virtual void vfn_0xbc_0061CC00();
	virtual void vfn_0xc0_0061CC00();
	virtual void vfn_0xc4_0061CC00();
	virtual void vfn_0xc8_0061CC00();
	virtual void vfn_0xcc_0061CC00();
	virtual void vfn_0xd0_0061CC00();
	virtual void vfn_0xd4_0061CC00();
	virtual void vfn_0xd8_0061CC00();
	virtual void vfn_0xdc_0061CC00();
	virtual void vfn_0xe0_0061CC00();
	virtual void vfn_0xe4_0061CC00();
	virtual void vfn_0xe8_0061CC00();
	virtual void vfn_0xec_0061CC00();
	virtual void vfn_0xf0_0061CC00();
	virtual void vfn_0xf4_0061CC00();
	virtual void vfn_0xf8_0061CC00();
	virtual void vfn_0xfc_0061CC00();
	virtual void vfn_0x100_0061CC00();
	virtual void vfn_0x104_0061CC00();
	virtual void vfn_0x108_0061CC00();
	virtual void vfn_0x10c_0061CC00();
	virtual void vfn_0x110_0061CC00();
	virtual void vfn_0x114_0061CC00();
	virtual void vfn_0x118_0061CC00();
	virtual void vfn_0x11c_0061CC00();
	virtual void SetComplexPieceOrigin_0061CC00(int x, int z);	// 0x120
};
class cISC4Occupant_0061CC00 { public: virtual void vfn_0x00_occupant_0061CC00(); };
class cIGZSerializable_0061CC00
{
public:
	virtual bool QueryInterface(uint32_t riid, void **object);
	virtual uint32_t AddRef();
	virtual uint32_t Release();
	virtual bool Write(void *stream);
	virtual bool Read(cIGZIStream_0061CC00 &stream);
};
class cSC4Occupant_0061CC00 : public cISC4Occupant_0061CC00, public cIGZSerializable_0061CC00
{
public:
	virtual bool Read(cIGZIStream_0061CC00 &stream);	// 0x005E8D60
private:
	char pad_0x08[0x2c];
};
class cS3DModelInstance_0061CC00
{
public:
	virtual void instance_0x00_0061CC00();
	virtual void instance_0x04_0061CC00();
	virtual void instance_0x08_0061CC00();
	virtual void instance_0x0c_0061CC00();
	virtual void instance_0x10_0061CC00();
	virtual void instance_0x14_0061CC00();
	virtual void instance_0x18_0061CC00();
	virtual void instance_0x1c_0061CC00();
	virtual void instance_0x20_0061CC00();
	virtual void instance_0x24_0061CC00();
	virtual void instance_0x28_0061CC00();
	virtual void instance_0x2c_0061CC00();
	virtual void instance_0x30_0061CC00();
	virtual void instance_0x34_0061CC00();
	virtual void instance_0x38_0061CC00();
	virtual void GetMaterialSettings_0061CC00(cMaterialSettings_0061CC00 &settings);	// 0x3c
	virtual void SetMaterialSettings_0061CC00(const cMaterialSettings_0061CC00 &settings);	// 0x40
};
class cS3DModelInstanceBasic_0061CC00 : public virtual cS3DModelInstance_0061CC00
{
public:
	virtual void vfn_0x00_basic_0061CC00();
private:
	char pad_0x08[0x24];
};

// floor(value) from the integer bits of a biased float
inline int FloorToInt_0061CC00(float value)
{
	float biased = value - 0.5f + 12582912.0f;
	int low = *reinterpret_cast<int *>(&biased) - 0x4b400000;
	int high = low + 1;
	if ((float)high == value)
		low = high;
	return low;
}

class cSC4NetworkOccupant_0061CC00 : public cISC4NetworkOccupant_0061CC00, public cSC4Occupant_0061CC00, public cS3DModelInstanceBasic_0061CC00
{
public:
	virtual bool Read(cIGZIStream_0061CC00 &stream);
private:
	cS3DTransform_0061CC00 mTransform;	// 0x64
	cNetworkVertex_0061CC00 mVertices[4];	// 0x9c
	uint32_t mField_0xfc;
	uint32_t mField_0x100;
	uint8_t mField_0x104;
	uint8_t mField_0x105;
	cSC4EdgeConnectionStore_0061CC00 mEdgeConnections;	// 0x108
	cGameVector_0061CC00<cNetworkAddOn_0061CC00> mAddOns;	// 0x118
	float mField_0x124[3];
	float mField_0x130[3];
	uint32_t mNetworkFlags;	// 0x13c
	void *mField_0x140;	// 0x140
	char pad_0x144[0x20];
	uint32_t mIsIntersection;	// 0x164
	char pad_0x168[8];
	char mField_0x170[8];
};

#pragma code_seg(".text$0061CC00")
bool cSC4NetworkOccupant_0061CC00::Read(cIGZIStream_0061CC00 &stream)
{
	uint16_t version;
	stream.GetUint16(version);
	if (version < 4)
		return false;
	if (cSC4Occupant_0061CC00::Read(stream))
	{
		if (version < 5)
			ReadTransformOld_005DA930_0061CC00(stream, mTransform);
		else
			ReadTransform_005DA710_0061CC00(stream, mTransform);
		for (int corner = 0; corner < 4; ++corner)
		{
			stream.GetFloat32(mVertices[corner].x);
			stream.GetFloat32(mVertices[corner].y);
			stream.GetFloat32(mVertices[corner].z);
			stream.GetFloat32(mVertices[corner].u);
			stream.GetFloat32(mVertices[corner].v);
			stream.GetUint8(mVertices[corner].color[2]);
			stream.GetUint8(mVertices[corner].color[1]);
			stream.GetUint8(mVertices[corner].color[0]);
			stream.GetUint8(mVertices[corner].color[3]);
		}
		stream.GetUint32(mField_0xfc);
		stream.GetUint8(mField_0x105);
		stream.GetUint32(mField_0x100);
		stream.GetUint8(mField_0x104);
		mEdgeConnections.Read(stream);

		uint32_t addOnCount;
		stream.GetUint32(addOnCount);
		mAddOns.resize(addOnCount);
		for (uint32_t i = 0; i < addOnCount; ++i)
		{
			stream.GetUint32(mAddOns[i].id);
			for (uint32_t j = 0; j < 3; ++j)
			{
				stream.GetFloat32(mAddOns[i].vertices[j].x);
				stream.GetFloat32(mAddOns[i].vertices[j].y);
				stream.GetFloat32(mAddOns[i].vertices[j].z);
				stream.GetFloat32(mAddOns[i].vertices[j].u);
				stream.GetFloat32(mAddOns[i].vertices[j].v);
				stream.GetUint8(mAddOns[i].vertices[j].color[2]);
				stream.GetUint8(mAddOns[i].vertices[j].color[1]);
				stream.GetUint8(mAddOns[i].vertices[j].color[0]);
				stream.GetUint8(mAddOns[i].vertices[j].color[3]);
				mAddOns[i].vertices[j].color[3] = 0xff;
			}
		}
		for (int axis = 0; axis < 3; ++axis)
		{
			stream.GetFloat32(mField_0x124[axis]);
			stream.GetFloat32(mField_0x130[axis]);
		}

		stream.GetUint32(mNetworkFlags);
		if (version < 6)
			mNetworkFlags = ConvertNetworkFlags_006191A0_0061CC00(mNetworkFlags);
		mNetworkFlags &= 0xffff1fff;
		stream.GetUint32(mIsIntersection);
		if (mIsIntersection)
		{
			if (version < 7)
			{
				// Old versions stored the anchor position relative to the centre of the tile.
				float offsetX, offsetZ;
				stream.GetFloat32(offsetX);
				stream.GetFloat32(offsetZ);
				int x = FloorToInt_0061CC00(((mVertices[2].x + mVertices[0].x) * 0.5f + offsetX) * 0.0625f);
				int z = FloorToInt_0061CC00(((mVertices[2].z + mVertices[0].z) * 0.5f + offsetZ) * 0.0625f);
				SetComplexPieceOrigin_0061CC00(x, z);
			}
			if (version < 8)
				SetRetrofitFlag_0061CC00(true);
		}
		ReadObject_005D9820_0061CC00(stream, 0xa9667793, &mField_0x140);
		stream.GetSint64(mField_0x170);

		cMaterialSettings_0061CC00 settings;
		GetMaterialSettings_0061CC00(settings);
		if (mVertices[0].color[3] != 0xff || (settings.flags & 2))
		{
			settings.flags &= ~2;
			for (int corner = 0; corner < 4; ++corner)
				mVertices[corner].color[3] = 0xff;
			settings.alpha = mVertices[0].color[3] * (1.0f / 255.0f);
			SetMaterialSettings_0061CC00(settings);
		}
	}
	return !stream.GetError();
}
#pragma code_seg()
// submitted: noratheexplora; model Claude Opus 5.6
