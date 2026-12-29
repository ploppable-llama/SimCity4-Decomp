#include <vector>
typedef unsigned int uint32_t;
typedef unsigned char uint8_t;
#define VFN4_007C6E30(a) virtual void vfn_##a##0(); virtual void vfn_##a##4(); virtual void vfn_##a##8(); virtual void vfn_##a##c();
struct sModelInfo_007C6E30
{
	char pad_0x00[6];
	unsigned short flags;                                 // +0x06
};
class cIS3DModelInstance_007C6E30
{
public:
	virtual bool QueryInterface(uint32_t iid, void **object);
	virtual uint32_t AddRef();
	virtual uint32_t Release();
	virtual void vfn_0x0c_007C6E30(); virtual void vfn_0x10_007C6E30();
	virtual sModelInfo_007C6E30 *GetCustomData();                      // +0x14
};
struct sPendingModel_007C6E30                                       // 48 bytes
{
	cIS3DModelInstance_007C6E30 *model;
	int field_0x04[11];
};
class cSC43DRender_007C6E30
{
public:
	VFN4_007C6E30(0x0) VFN4_007C6E30(0x1) VFN4_007C6E30(0x2) VFN4_007C6E30(0x3) VFN4_007C6E30(0x4) VFN4_007C6E30(0x5) VFN4_007C6E30(0x6)
	virtual void vfn_0x70_007C6E30();
	virtual void RemoveModel_007C6E30(cIS3DModelInstance_007C6E30 *model);           // +0x74
	void ReleasePendingModels();                                         // 0x007C6E30
private:
	char pad_0x04[0x1c0];
	std::vector<sPendingModel_007C6E30> mPending;                   // +0x1c4
	bool mReleasingModels;                                       // +0x1d0
};

#pragma code_seg(".text$007C6E30")
void cSC43DRender_007C6E30::ReleasePendingModels()
{
	if (!mReleasingModels)
	{
		mReleasingModels = true;
		std::vector<sPendingModel_007C6E30>::iterator it = mPending.begin();
		while (it != mPending.end())
		{
			if (it->model)
			{
				sModelInfo_007C6E30 *info = it->model->GetCustomData();
				if (info)
				{
					info->flags &= ~0x18;
					cIS3DModelInstance_007C6E30 *model = it->model;
					it->model = 0;
					RemoveModel_007C6E30(model);
					it->model = model;
				}
				it->model->Release();
			}
			++it;
		}
		mPending.clear();
		mReleasingModels = false;
	}
}
#pragma code_seg()
// submitted: noratheexplora; model Claude Opus 5.6
