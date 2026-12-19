//@@block 005E3400
#include <vector>
typedef unsigned int uint32_t;

class cISC4Occupant;
class cIGZPropertyHolder
{
public:
	virtual void vfn_0x00(); virtual void vfn_0x04(); virtual void vfn_0x08(); virtual void vfn_0x0c();
	virtual void vfn_0x10(); virtual void vfn_0x14(); virtual void vfn_0x18(); virtual void vfn_0x1c();
	virtual void vfn_0x20();
	virtual int HasProperty(uint32_t id);
};
class cIGZUnknownLike
{
public:
	virtual void vfn_0x00();
	virtual void AddRef();
	virtual void Release();
};
class cISC4ModelLike
{
public:
	virtual void vfn_0x00(); virtual void vfn_0x04(); virtual void vfn_0x08(); virtual void vfn_0x0c();
	virtual void SetOccupant(cISC4Occupant *occupant);
};
class cIGZSerializableLike
{
public:
	virtual void vfn_0x00();
};
class cSC4LotRetainingWallModel : public cIGZUnknownLike, public cIGZSerializableLike, public virtual cISC4ModelLike
{
public:
	static void *operator new(unsigned size);                   // 0x005E1490
	cSC4LotRetainingWallModel(int kind);                        // 0x005E17C0
	bool SetHeights(uint32_t *heights, int count);              // 0x005E12C0
	bool Build(float *scale, int side, bool *built);            // 0x005E2780
	char pad_0x0c[0xa0];
};
class cISC4LotRetainingWallContainer
{
public:
	virtual void vfn_0x00();
	virtual void AddRef();
	virtual void Release();
	virtual void vfn_0x0c(); virtual void vfn_0x10();
	virtual void AddModel(cISC4ModelLike *model);
	virtual void RemoveModel(cISC4ModelLike *model);
};
class cISC4DisplayManager
{
public:
	virtual void vfn_0x00(); virtual void vfn_0x04(); virtual void vfn_0x08(); virtual void vfn_0x0c();
	virtual void vfn_0x10(); virtual void vfn_0x14(); virtual void vfn_0x18(); virtual void vfn_0x1c();
	virtual void vfn_0x20(); virtual void vfn_0x24(); virtual void vfn_0x28(); virtual void vfn_0x2c();
	virtual void vfn_0x30(); virtual void vfn_0x34(); virtual void vfn_0x38(); virtual void vfn_0x3c();
	virtual void vfn_0x40(); virtual void vfn_0x44(); virtual void vfn_0x48(); virtual void vfn_0x4c();
	virtual void vfn_0x50(); virtual void vfn_0x54(); virtual void vfn_0x58(); virtual void vfn_0x5c();
	virtual void vfn_0x60(); virtual void vfn_0x64(); virtual void vfn_0x68();
	virtual bool HasModel(cISC4ModelLike *model);
	virtual void AddModel(cISC4ModelLike *model);
	virtual void RemoveModel(cISC4ModelLike *model);
};
template <class T> class cRZAutoRefCount
{
public:
	cRZAutoRefCount(T *p) { if (p) p->AddRef(); mpObject = p; }
	~cRZAutoRefCount() { if (mpObject) mpObject->Release(); }
	operator T *() const { return mpObject; }
	T *operator->() const { return mpObject; }
	T *mpObject;
};
class cIGZResource
{
public:
	virtual void vfn_0x00(); virtual void vfn_0x04();
	virtual void Release();
	virtual void vfn_0x0c(); virtual void vfn_0x10(); virtual void vfn_0x14(); virtual void vfn_0x18();
	virtual cIGZPropertyHolder *GetPropertyHolder();
};
class cISC4ResourceManager
{
public:
	virtual void vfn_0x00(); virtual void vfn_0x04(); virtual void vfn_0x08();
	virtual bool GetResource(uint32_t *key, uint32_t iid, cIGZResource **out, int a, int b);
};
class cISC4Occupant
{
public:
	virtual void vfn_0x00(); virtual void vfn_0x04(); virtual void vfn_0x08(); virtual void vfn_0x0c();
	virtual void vfn_0x10(); virtual void vfn_0x14();
	virtual cIGZPropertyHolder *AsPropertyHolder();
	virtual void vfn_0x1c(); virtual void vfn_0x20(); virtual void vfn_0x24();
	virtual void GetBoundingBox(float *scale, float *offset);
	virtual void vfn_0x2c(); virtual void vfn_0x30(); virtual void vfn_0x34(); virtual void vfn_0x38();
	virtual void vfn_0x3c(); virtual void vfn_0x40(); virtual void vfn_0x44(); virtual void vfn_0x48();
	virtual cISC4LotRetainingWallContainer *GetContainerB();
	virtual cISC4LotRetainingWallContainer *GetContainerA();
};
class cISC4LotRetainingWallOccupant
{
public:
	virtual void vfn_0x00(); virtual void vfn_0x04(); virtual void vfn_0x08(); virtual void vfn_0x0c();
	virtual void vfn_0x10(); virtual void vfn_0x14(); virtual void vfn_0x18();
	virtual uint32_t GetSides();
	virtual void SetSides(uint32_t sides);
};
extern cISC4ResourceManager *DAT_00b43ca8;
extern cISC4DisplayManager *DAT_00b43dd0;
bool GetPropertyUintArray(cIGZPropertyHolder *holder, uint32_t id, std::vector<uint32_t> &out);   // 0x005FF510
bool GetPropertyInt(cIGZPropertyHolder *holder, uint32_t id, int *out);                           // 0x005FD4F0
bool FindWallModel(cISC4LotRetainingWallContainer *container, int side, cSC4LotRetainingWallModel **out);   // 0x005E2FC0

#pragma code_seg(".text$005E3400")
bool AddRetainingWallModel(cISC4Occupant *occupant, cISC4LotRetainingWallOccupant *wall, int side, bool add, int display)
{
	cIGZPropertyHolder *props = occupant->AsPropertyHolder();
	if (props) {
		cRZAutoRefCount<cISC4LotRetainingWallContainer> container(add ? occupant->GetContainerA() : occupant->GetContainerB());
		if (container) {
			if (add) {
				cSC4LotRetainingWallModel *model = new cSC4LotRetainingWallModel(1);
				model->AddRef();
				std::vector<uint32_t> heights(5, 0);
				int count;
				if (props->HasProperty(0x295961f2)) {
					GetPropertyUintArray(props, 0x295961f2, heights);
					GetPropertyInt(props, 0x295961f3, &count);
				} else {
					uint32_t key[3];
					key[0] = 0x6534284a;
					key[1] = 0x88cd66e9;
					key[2] = 1;
					cIGZResource *res;
					if (DAT_00b43ca8->GetResource(key, 0xa52160f5, &res, 0, 0)) {
						cIGZPropertyHolder *holder = res->GetPropertyHolder();
						GetPropertyUintArray(holder, 0x295961f2, heights);
						GetPropertyInt(holder, 0x295961f3, &count);
						res->Release();
					}
				}
				float scale[3];
				float offset[3];
				scale[0] = 1.0f;
				scale[1] = 1.0f;
				scale[2] = 1.0f;
				offset[0] = 0.0f;
				offset[1] = 0.0f;
				offset[2] = 0.0f;
				occupant->GetBoundingBox(scale, offset);
				model->SetHeights(heights.begin(), count);
				bool built;
				model->Build(scale, side, &built);
				if (built) {
					model->SetOccupant(occupant);
					container->AddModel(&static_cast<cISC4ModelLike &>(*model));
					if (display) {
						cISC4DisplayManager *dm = DAT_00b43dd0;
						if (dm && !dm->HasModel(&static_cast<cISC4ModelLike &>(*model)))
							dm->AddModel(&static_cast<cISC4ModelLike &>(*model));
					}
					wall->SetSides(wall->GetSides() | (1 << side));
				} else {
					wall->SetSides(wall->GetSides() & ~(1 << side));
				}
				model->Release();
			} else {
				cSC4LotRetainingWallModel *model;
				if (FindWallModel(container, side, &model)) {
					cISC4DisplayManager *dm = DAT_00b43dd0;
					if (dm->HasModel(model))
						dm->RemoveModel(model);
					container->RemoveModel(model);
					static_cast<cISC4ModelLike &>(*model).SetOccupant(0);
					model->Release();
				}
			}
		}
	}
	return true;
}
#pragma code_seg()
// submitted: ploppable-llama; model claude-opus-5-5
// improves: 005E3400
