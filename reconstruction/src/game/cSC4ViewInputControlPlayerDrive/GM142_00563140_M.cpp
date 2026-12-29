template <class T> class cRZAutoRefCount
{
public:
	cRZAutoRefCount &operator=(T *object);                // 0x005447B0, called here
	operator T *() const { return p; }
	T *operator->() const { return p; }
	void Clear()
	{
		if (p)
		{
			T *old = p;
			p = 0;
			old->Release();
		}
	}
	T *p;
};

#define VFN4(a) virtual void vfn_##a##0(); virtual void vfn_##a##4(); virtual void vfn_##a##8(); virtual void vfn_##a##c();

extern float DAT_00b229ac;   // 0xB229AC, not in the image: set at start-up

struct cS3DVector3
{
	float x, y, z;
	cS3DVector3(float x_, float y_, float z_) : x(x_), y(y_), z(z_) {}
};
class cIGZUnknown
{
public:
	virtual bool QueryInterface(unsigned int iid, void **out);
	virtual unsigned int AddRef();
	virtual unsigned int Release();
};
class cISC4PickResult
{
public:
	virtual bool QueryInterface(unsigned int iid, void **out);
	virtual unsigned int AddRef();
	virtual unsigned int Release();
	virtual cIGZUnknown *GetObject();                     // +0x0c
};
class cISC4Renderer
{
public:
	VFN4(0x0) VFN4(0x1) VFN4(0x2) VFN4(0x3) VFN4(0x4) VFN4(0x5) VFN4(0x6) VFN4(0x7)
	VFN4(0x8) VFN4(0x9) VFN4(0xa) VFN4(0xb) VFN4(0xc) VFN4(0xd) VFN4(0xe) VFN4(0xf)
	virtual void vfn_0x100();
	virtual bool Pick(int screenX, int screenY, int mode, cISC4PickResult **result);   // +0x104
};
extern cISC4Renderer *DAT_00b43dd0;   // 0xB43DD0
class cISC4View3DWin
{
public:
	VFN4(0x0) VFN4(0x1) VFN4(0x2) VFN4(0x3) VFN4(0x4) VFN4(0x5) VFN4(0x6) VFN4(0x7) VFN4(0x8)
	virtual bool PickTerrain(int screenX, int screenY, cS3DVector3 *position, bool allowOutside);   // +0x90
	virtual void vfn_0x94(); virtual void vfn_0x98(); virtual void vfn_0x9c(); virtual void vfn_0xa0();
	virtual void ClearCursorText(unsigned int cursorId);        // +0xa4
};
class cISC4City
{
public:
	VFN4(0x00) VFN4(0x01) VFN4(0x02) VFN4(0x03) VFN4(0x04) VFN4(0x05) VFN4(0x06) VFN4(0x07)
	VFN4(0x08) VFN4(0x09) VFN4(0x0a) VFN4(0x0b) VFN4(0x0c) VFN4(0x0d) VFN4(0x0e) VFN4(0x0f)
	VFN4(0x10) VFN4(0x11) VFN4(0x12) VFN4(0x13) VFN4(0x14) VFN4(0x15) VFN4(0x16)
	virtual void vfn_0x170(); virtual void vfn_0x174(); virtual void vfn_0x178();
	virtual void PositionToCell(float x, float z, int *cellX, int *cellZ);   // +0x17c
};
extern cISC4City *DAT_00b43cec;   // 0xB43CEC

struct tDriveTarget { char pad_0x00[0x214]; int screenX, screenY; };
class cDriveController
{
public:
	VFN4(0x0) VFN4(0x1) VFN4(0x2) VFN4(0x3) VFN4(0x4) VFN4(0x5) VFN4(0x6)
	virtual void vfn_0x70(); virtual void vfn_0x74(); virtual void vfn_0x78();
	virtual bool HasFlag(unsigned int flag);              // +0x7c
	VFN4(0x8) VFN4(0x9) VFN4(0xa) VFN4(0xb) VFN4(0xc) VFN4(0xd)
	virtual void vfn_0xe0();
	virtual tDriveTarget *GetTarget(int kind);            // +0xe4
};
struct tHoverCell
{
	char pad_0x00[0x1c];
	int x, z;                                             // +0x1c
	// used for both arms of the terrain test, which share the store of z (0x00563254)
	void Set(int newX, int newZ)
	{
		if (newX != x || newZ != z)
		{
			x = newX;
			z = newZ;
		}
	}
};

class cSC4ViewInputControlPlayerDrive
{
public:
	bool OnMouseMove(int screenX, int screenY, unsigned int modifiers);
private:
	bool PickOccupant(int screenX, int screenY, void **occupant);   // 0x00563140

	char pad_0x00[0x1c];
	cISC4View3DWin *mView;                                // +0x1c
	char pad_0x20[0x10];
	cRZAutoRefCount<cDriveController> mDriver;            // +0x30
	char pad_0x34[0x2c];
	cRZAutoRefCount<cIGZUnknown> mHoverOccupant;          // +0x60
	char pad_0x64[0x20];
	int mPickMode;                                        // +0x84
	char pad_0x88[0x14];
	tHoverCell *mHoverCell;                               // +0x9c
};

// integrated as GM142_00563140_M.cpp; visible here because 0x005631C0 keeps the picked occupant,
// whose address it passes, in a register over the call at 0x005632C3
#pragma code_seg(".text$00563140")
bool cSC4ViewInputControlPlayerDrive::PickOccupant(int screenX, int screenY, void **occupant)
{
	cISC4Renderer *renderer = DAT_00b43dd0;
	cISC4PickResult *result = 0;
	bool found = false;
	*occupant = 0;
	if (renderer->Pick(screenX, screenY, mPickMode, &result))
	{
		cIGZUnknown *object = result->GetObject();
		void *candidate = 0;
		if (object && object->QueryInterface(0xa9b40f05, &candidate))
		{
			*occupant = candidate;
			found = true;
		}
		result->Release();
	}
	return found;
}
#pragma code_seg()

#pragma code_seg(".text$005631C0")
bool cSC4ViewInputControlPlayerDrive::OnMouseMove(int screenX, int screenY, unsigned int modifiers)
{
	cS3DVector3 position(DAT_00b229ac, DAT_00b229ac, DAT_00b229ac);
	if (mView->PickTerrain(screenX, screenY, &position, false))
	{
		int cellX, cellZ;
		DAT_00b43cec->PositionToCell(position.x, position.z, &cellX, &cellZ);
		mHoverCell->Set(cellX, cellZ);
	}
	else
		mHoverCell->Set(-1, -1);

	if (mDriver && !mDriver->HasFlag(0x8000000) && !mDriver->HasFlag(1))
	{
		tDriveTarget *target = mDriver->GetTarget(0x10);
		if (target)
		{
			target->screenY = screenY;
			target->screenX = screenX;
		}
	}
	else
	{
		cIGZUnknown *occupant;
		if (PickOccupant(screenX, screenY, reinterpret_cast<void **>(&occupant)))
		{
			if (occupant != mHoverOccupant)
				mHoverOccupant = occupant;
			occupant->Release();
		}
		else
		{
			mHoverOccupant.Clear();
			mView->ClearCursorText(0xab73510c);
		}
	}
	return true;
}
#pragma code_seg()
// submitted: noratheexplora; model Claude Opus 5.6
// merge-into: src/game/cSC4ViewInputControlPlayerDrive/GM142_00563140_M.cpp
// merge-vas: 005631C0
