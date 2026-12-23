// cGroupLayer::Merge: fills this layer with the groups of one layer that overlap a group of the other.
#include <math.h>
#include <list>
#include <algorithm>

struct cS3DVector3
{
	float x, y, z;
	cS3DVector3() {}
	cS3DVector3(float x_, float y_, float z_) : x(x_), y(y_), z(z_) {}
	cS3DVector3(const cS3DVector3 &o) : x(o.x), y(o.y), z(o.z) {}
	cS3DVector3 operator-(const cS3DVector3 &o) const { return cS3DVector3(x - o.x, y - o.y, z - o.z); }
	float Length() const { return sqrtf(x * x + y * y + z * z); }
};
void *SC4Alloc(unsigned int size);   // 0x005E55E0
struct cInstance;

struct cGroup
{
	std::list<cInstance *> instances;
	unsigned int count;        // +0x04
	unsigned int maxCount;     // +0x08
	cS3DVector3 position;      // +0x0c
	float radius;              // +0x18
	bool merged;               // +0x1c

	cGroup(const cS3DVector3 &position_, float radius_) : count(0), maxCount(0), position(position_), radius(radius_), merged(false) {}
	void *operator new(size_t size) { return SC4Alloc(size); }
};

class cGroupLayer
{
public:
	void Purge(bool keep);     // 0x004F0DE0
	void Merge(cGroupLayer *first, cGroupLayer *second, bool swapped);

private:
	typedef std::list<cGroup *> GroupList;

	char pad_0x00[0x1c];
	GroupList mGroups;         // +0x1c
	int mGroupCount;           // +0x20
};

#pragma code_seg(".text$004F0EA0")
void cGroupLayer::Merge(cGroupLayer *first, cGroupLayer *second, bool swapped)
{
	if (swapped)
		std::swap(first, second);
	Purge(false);
	for (GroupList::iterator it = first->mGroups.begin(), last = first->mGroups.end(); it != last; ++it)
		(*it)->merged = false;
	int remaining = first->mGroupCount;
	GroupList::iterator last = second->mGroups.end();
	for (GroupList::iterator it = second->mGroups.begin(); remaining != 0 && it != last; ++it)
	{
		cGroup *other = *it;
		GroupList::iterator end = first->mGroups.end();
		for (GroupList::iterator jt = first->mGroups.begin(); remaining != 0 && jt != end; ++jt)
		{
			cGroup *group = *jt;
			if (!group->merged)
			{
				float distance = (group->position - other->position).Length();
				if (distance < other->radius + group->radius)
				{
					cGroup *merged = new cGroup(group->position, group->radius);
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
