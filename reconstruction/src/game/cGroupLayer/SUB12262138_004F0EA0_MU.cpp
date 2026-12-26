// cGroupLayer_004F0EA0::Merge: fills this layer with the groups of one layer that overlap a group of the other.
#include <math.h>
#include <list>
#include <algorithm>

struct cS3DVector3_004F0EA0
{
	float x, y, z;
	cS3DVector3_004F0EA0() {}
	cS3DVector3_004F0EA0(float x_, float y_, float z_) : x(x_), y(y_), z(z_) {}
	cS3DVector3_004F0EA0(const cS3DVector3_004F0EA0 &o) : x(o.x), y(o.y), z(o.z) {}
	cS3DVector3_004F0EA0 operator-(const cS3DVector3_004F0EA0 &o) const { return cS3DVector3_004F0EA0(x - o.x, y - o.y, z - o.z); }
	float Length() const { return sqrtf(x * x + y * y + z * z); }
};
void *SC4Alloc_004F0EA0(unsigned int size);   // 0x005E55E0
struct cInstance_004F0EA0;

struct cGroup_004F0EA0
{
	std::list<cInstance_004F0EA0 *> instances;
	unsigned int count;        // +0x04
	unsigned int maxCount;     // +0x08
	cS3DVector3_004F0EA0 position;      // +0x0c
	float radius;              // +0x18
	bool merged;               // +0x1c

	cGroup_004F0EA0(const cS3DVector3_004F0EA0 &position_, float radius_) : count(0), maxCount(0), position(position_), radius(radius_), merged(false) {}
	void *operator new(size_t size) { return SC4Alloc_004F0EA0(size); }
};

class cGroupLayer_004F0EA0
{
public:
	void Purge_004F0EA0(bool keep);     // 0x004F0DE0
	void Merge(cGroupLayer_004F0EA0 *first, cGroupLayer_004F0EA0 *second, bool swapped);

private:
	typedef std::list<cGroup_004F0EA0 *> GroupList_004F0EA0;

	char pad_0x00[0x1c];
	GroupList_004F0EA0 mGroups;         // +0x1c
	int mGroupCount;           // +0x20
};

#pragma code_seg(".text$004F0EA0")
void cGroupLayer_004F0EA0::Merge(cGroupLayer_004F0EA0 *first, cGroupLayer_004F0EA0 *second, bool swapped)
{
	if (swapped)
		std::swap(first, second);
	Purge_004F0EA0(false);
	for (GroupList_004F0EA0::iterator it = first->mGroups.begin(), last = first->mGroups.end(); it != last; ++it)
		(*it)->merged = false;
	int remaining = first->mGroupCount;
	GroupList_004F0EA0::iterator last = second->mGroups.end();
	for (GroupList_004F0EA0::iterator it = second->mGroups.begin(); remaining != 0 && it != last; ++it)
	{
		cGroup_004F0EA0 *other = *it;
		GroupList_004F0EA0::iterator end = first->mGroups.end();
		for (GroupList_004F0EA0::iterator jt = first->mGroups.begin(); remaining != 0 && jt != end; ++jt)
		{
			cGroup_004F0EA0 *group = *jt;
			if (!group->merged)
			{
				float distance = (group->position - other->position).Length();
				if (distance < other->radius + group->radius)
				{
					cGroup_004F0EA0 *merged = new cGroup_004F0EA0(group->position, group->radius);
					merged->count++;
					merged->maxCount = std::max(merged->maxCount, merged->count);
					mGroups.push_front(merged);
					group->merged = true;
					remaining--;
				}
			}
		}
	}
}
#pragma code_seg()
// submitted: noratheexplora; model Claude Opus 5.6
