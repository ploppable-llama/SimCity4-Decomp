#include <vector>
typedef unsigned int uint32_t;

struct cResourceKey
{
	unsigned long type, group, instance;
	cResourceKey(unsigned long t, unsigned long g, unsigned long i) : type(t), group(g), instance(i) {}
};
class cISCPropertyHolder;
bool GetPropertyUint32(cISCPropertyHolder *holder, uint32_t id, uint32_t *value);                     // 0x005FD480
bool GetPropertyUint32Array(cISCPropertyHolder *holder, uint32_t id, std::vector<uint32_t> &values);   // 0x005FF510
uint32_t GetAllModelInstanceIDs(std::vector<uint32_t> &values, uint32_t kind, uint32_t start, uint32_t zoom,
	int rotation, int modelRotation, bool absolute, uint32_t *type, uint32_t *group);                 // 0x00496830
uint32_t GetRotationIndex(uint32_t zoomIndex, uint32_t rotation);                                      // 0x005F8AB0
extern int gDetailLevel;               // 0x00B216FC
extern uint32_t gZoomIndices[][5];     // 0x00B094A4

#pragma code_seg(".text$00496C90")
void GetModelInstanceIDs(std::vector<uint32_t> &instances, std::vector<float> *offsets, cISCPropertyHolder *holder,
	bool alternate, uint32_t zoom, int rotation, int modelRotation, bool absolute, uint32_t state, uint32_t *type, uint32_t *group)
{
	std::vector<uint32_t> values;
	instances.erase(instances.begin(), instances.end());
	if (offsets)
		offsets->erase(offsets->begin(), offsets->end());
	uint32_t zoomMask;
	if (GetPropertyUint32(holder, 0x0abfc024, &zoomMask) && !(zoomMask & (1 << zoom)))
		return;
	uint32_t base = alternate ? 0x100 : 0;
	if (GetPropertyUint32Array(holder, base + 0x27812820, values))
	{
		cResourceKey key(values[0], values[1], values[2]);
		if (type)
			*type = key.type;
		if (group)
			*group = key.group;
		instances.push_back(key.instance);
		if (offsets)
			offsets->assign(3, 0.0f);
	}
	else if (GetPropertyUint32Array(holder, base + 0x27812821, values))
	{
		unsigned long instance = GetAllModelInstanceIDs(values, 0x27812821, 0, zoom, rotation, modelRotation, absolute, type, group);
		instances.push_back(instance);
		if (offsets)
			offsets->assign(3, 0.0f);
	}
	else if (GetPropertyUint32Array(holder, base + 0x27812822, values))
	{
		uint32_t zoomIndex = gZoomIndices[gDetailLevel][zoom];
		int turns = rotation * 3;
		if (!absolute)
			turns += modelRotation;
		uint32_t index = GetRotationIndex(zoomIndex, turns % 4);
		cResourceKey key(values[0], values[1], values[index + 2]);
		if (type)
			*type = key.type;
		if (group)
			*group = key.group;
		instances.push_back(key.instance);
		if (offsets)
			offsets->assign(3, 0.0f);
	}
	else if (GetPropertyUint32Array(holder, base + 0x27812823, values))
	{
		uint32_t zoomIndex = gZoomIndices[gDetailLevel][zoom];
		cResourceKey key(values[0], values[1], values[zoomIndex + 2]);
		if (type)
			*type = key.type;
		if (group)
			*group = key.group;
		instances.push_back(key.instance);
		if (offsets)
			offsets->assign(3, 0.0f);
	}
	else if (GetPropertyUint32Array(holder, base + 0x27812824, values))
	{
		uint32_t count = values.size();
		uint32_t index = 0;
		while (index + 4 < count)
		{
			uint32_t recordState = values[index++];
			int x = values[index++];
			int y = values[index++];
			int z = values[index++];
			uint32_t kind = values[index++];
			uint32_t length;
			if (kind == 0x27812820 || kind == 0x27812821)
				length = 3;
			else if (kind == 0x27812822)
				length = 30;
			else if (kind == 0x27812823)
				length = 5;
			else
				break;
			uint32_t next = index + length;
			if (next > count)
				break;
			if (recordState == state)
			{
				unsigned long instance = GetAllModelInstanceIDs(values, kind, index, zoom, rotation, modelRotation, absolute, type, group);
				instances.push_back(instance);
				if (offsets)
				{
					float offsetX = (float)(x * (1.0 / 65536.0));
					float offsetY = (float)(y * (1.0 / 65536.0));
					float offsetZ = (float)(z * (1.0 / 65536.0));
					offsets->push_back(offsetX);
					offsets->push_back(offsetY);
					offsets->push_back(offsetZ);
				}
			}
			index = next;
		}
	}
	else if (GetPropertyUint32Array(holder, base + 0x27812825, values))
	{
		unsigned long instance = GetAllModelInstanceIDs(values, 0x27812821, 0, zoom, rotation, modelRotation, absolute, type, group) + (state << 16);
		instances.push_back(instance);
		if (offsets)
			offsets->assign(3, 0.0f);
	}
}
#pragma code_seg()
// submitted: noratheexplora; model Claude Opus 5.6
// improves: 00496C90
