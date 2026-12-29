#include <vector>

typedef unsigned char uint8_t;
typedef unsigned int uint32_t;
typedef int int32_t;

namespace _STL {
template <> struct _OKToMemCpy<uint32_t, uint32_t> {
	typedef __false_type _Type;
	static _Type _Ret() { return _Type(); }
};
}

class cISCPropertyHolder;

// The maximum corner comes first.
struct cSC4LotRect
{
	float maximumX, maximumZ;
	float minimumX, minimumZ;
};

struct LotObj_00479D10
{
	uint8_t type;
	uint8_t levelOfDetail;
	uint8_t orientation;
	uint8_t orientationSign;       // the top bit of the orientation property
	float x;                       // +0x04
	float y;
	float z;
	cSC4LotRect bounds;            // +0x10
	uint32_t field_0x20;
	uint32_t id;                   // +0x24
	std::vector<uint32_t> values;  // +0x28

	LotObj_00479D10() {}
	LotObj_00479D10(const LotObj_00479D10 &other);   // 0x004788D0
};

struct cIGZIdSource
{
	virtual void vfn_0x00(); virtual void vfn_0x04(); virtual void vfn_0x08(); virtual void vfn_0x0c();
	virtual void vfn_0x10(); virtual void vfn_0x14(); virtual void vfn_0x18();
	virtual void GetFirstId(uint32_t *id);   // +0x1c
};
cIGZIdSource *__cdecl FUN_0090ddf1();
bool __cdecl FUN_005ff510(cISCPropertyHolder *properties, uint32_t id, std::vector<uint32_t> &values);
extern uint32_t DAT_00b2166c;   // last object id handed out

// Property values are 16.16 fixed point.
inline float FixedToFloat(uint32_t value) { return (float)((int32_t)value * 1.52587890625e-05); }

#pragma code_seg(".text$00479D10")
// Reads the lot configuration objects from properties 0x88edc900 onwards.
void __cdecl FUN_00479d10(cISCPropertyHolder *properties, std::vector<LotObj_00479D10> *objects, uint8_t version, uint8_t detail)
{
	uint32_t minimumDetail = (uint32_t)detail << 4;
	objects->clear();
	std::vector<uint32_t> data;
	bool needsId = version < 2;
	for (uint32_t property = 0x88edc900; property < 0x88edce00; ++property)
	{
		if (!FUN_005ff510(properties, property, data))
			break;
		if (data.size() >= 10)
		{
			LotObj_00479D10 object;
			object.type = (uint8_t)data[0];
			object.x = FixedToFloat(data[3]);
			object.levelOfDetail = (uint8_t)data[1];
			object.y = FixedToFloat(data[4]);
			object.orientation = (uint8_t)data[2];
			object.orientationSign = (uint8_t)((data[2] >> 31) & 1);
			object.z = FixedToFloat(data[5]);
			object.field_0x20 = data[10];
			object.bounds.minimumX = FixedToFloat(data[6]);
			object.bounds.minimumZ = FixedToFloat(data[7]);
			object.bounds.maximumX = FixedToFloat(data[8]);
			object.bounds.maximumZ = FixedToFloat(data[9]);
			uint32_t valuesStart;
			if (needsId)
			{
				valuesStart = 11;
				if (DAT_00b2166c == 0)
					FUN_0090ddf1()->GetFirstId(&DAT_00b2166c);
				object.id = ++DAT_00b2166c;
			}
			else
			{
				object.id = data[11];
				valuesStart = 12;
			}
			// the vector is still empty, so its insert position is null
			object.values.insert(0, data.size() - valuesStart, 0u);
			std::copy(data.begin() + valuesStart, data.end(), object.values.begin());
			if (!object.type || (uint32_t)(object.levelOfDetail & 0x30) < minimumDetail)
				objects->push_back(object);
		}
	}
}
#pragma code_seg()
// submitted: alfrothull; model claude-opus-5-6
// improves: 00479D10
