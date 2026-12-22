//@@block 00563D40
typedef unsigned int uint32_t;
struct cIGZUnknown
{
	virtual bool QueryInterface(uint32_t iid, void **object);
	virtual uint32_t AddRef();
	virtual uint32_t Release();
};
template <class T> class cRZAutoRefCount
{
public:
	cRZAutoRefCount() : object(0) {}
	~cRZAutoRefCount() { if (object) object->Release(); }
	T *operator->() const { return object; }
	void **AsPPVoid();                                                // 0x004F20A0
private:
	T *object;
};
struct cIGZWinPart : cIGZUnknown
{
	virtual void vfn_0x0c(); virtual void vfn_0x10(); virtual void vfn_0x14(); virtual void vfn_0x18(); virtual void vfn_0x1c(); virtual void vfn_0x20();
	virtual void vfn_0x24(bool value);
};
struct cIGZWin
{
	virtual void vfn_0x00(); virtual void vfn_0x04(); virtual void vfn_0x08(); virtual void vfn_0x0c(); virtual void vfn_0x10(); virtual void vfn_0x14(); virtual void vfn_0x18(); virtual void vfn_0x1c();
	virtual void vfn_0x20(); virtual void vfn_0x24(); virtual void vfn_0x28(); virtual void vfn_0x2c(); virtual void vfn_0x30(); virtual void vfn_0x34(); virtual void vfn_0x38(); virtual void vfn_0x3c();
	virtual void vfn_0x40(); virtual void vfn_0x44(); virtual void vfn_0x48(); virtual void vfn_0x4c(); virtual void vfn_0x50(); virtual void vfn_0x54(); virtual void vfn_0x58(); virtual void vfn_0x5c();
	virtual void vfn_0x60(); virtual void vfn_0x64(); virtual void vfn_0x68(); virtual void vfn_0x6c(); virtual void vfn_0x70(); virtual void vfn_0x74(); virtual void vfn_0x78(); virtual void vfn_0x7c();
	virtual void vfn_0x80(); virtual void vfn_0x84(); virtual void vfn_0x88(); virtual void vfn_0x8c();
	virtual bool GetChildAs(uint32_t id, uint32_t iid, void **child); // +0x90
};
struct tDriveTarget { char pad_0x00[0x229]; bool b0x229; };
struct cISC4DriveControl
{
	virtual void vfn_0x00(); virtual void vfn_0x04(); virtual void vfn_0x08(); virtual void vfn_0x0c(); virtual void vfn_0x10(); virtual void vfn_0x14(); virtual void vfn_0x18(); virtual void vfn_0x1c();
	virtual void vfn_0x20(); virtual void vfn_0x24(); virtual void vfn_0x28(); virtual void vfn_0x2c(); virtual void vfn_0x30(); virtual void vfn_0x34(); virtual void vfn_0x38(); virtual void vfn_0x3c();
	virtual void vfn_0x40(); virtual void vfn_0x44(); virtual void vfn_0x48(); virtual void vfn_0x4c(); virtual void vfn_0x50(); virtual void vfn_0x54(); virtual void vfn_0x58(); virtual void vfn_0x5c();
	virtual void vfn_0x60(); virtual void vfn_0x64(); virtual void vfn_0x68(); virtual void vfn_0x6c(); virtual void vfn_0x70(); virtual void vfn_0x74(); virtual void vfn_0x78(); virtual void vfn_0x7c();
	virtual void vfn_0x80(); virtual void vfn_0x84(); virtual void vfn_0x88(); virtual void vfn_0x8c(); virtual void vfn_0x90(); virtual void vfn_0x94(); virtual void vfn_0x98(); virtual void vfn_0x9c();
	virtual void vfn_0xa0(); virtual void vfn_0xa4(); virtual void vfn_0xa8(); virtual void vfn_0xac(); virtual void vfn_0xb0(); virtual void vfn_0xb4(); virtual void vfn_0xb8(); virtual void vfn_0xbc();
	virtual void vfn_0xc0(); virtual void vfn_0xc4(); virtual void vfn_0xc8(); virtual void vfn_0xcc(); virtual void vfn_0xd0(); virtual void vfn_0xd4(); virtual void vfn_0xd8(); virtual void vfn_0xdc(); virtual void vfn_0xe0();
	virtual tDriveTarget *vfn_0xe4(int i);
	virtual void vfn_0xe8(); virtual void vfn_0xec();
	virtual void SetAction(int action, bool active);                  // +0xf0
};
struct cISC4DriveSound
{
	virtual void vfn_0x00(); virtual void vfn_0x04(); virtual void vfn_0x08(); virtual void vfn_0x0c(); virtual void vfn_0x10();
	virtual void Start(int sound);                                    // +0x14
	virtual void Stop(int sound);                                     // +0x18
};
cISC4DriveSound *GetDriveSound();                                     // 0x00602640
class cSC4ViewInputControlPlayerDrive // TODO(layout): only the members used here
{
public:
	bool StartAction(int action);
	bool IsDriving();                                                 // 0x00562ED0
	cIGZWin *GetWindow() const { return window; }
	char pad_0x00[0x30];
	cISC4DriveControl *control;       // +0x30
	char pad_0x34[0x10];
	bool toggle4;                     // +0x44: state of action 4
	bool toggle10;                    // +0x45: state of action 10
	char pad_0x46[0x5e];
	cIGZWin *window;                  // +0xa4
};
#pragma code_seg(".text$00563D40")
bool cSC4ViewInputControlPlayerDrive::StartAction(int action)
{
	switch (action)
	{
	case 0:
		if (IsDriving())
		{
			control->SetAction(0, true);
			GetDriveSound()->Start(1);
		}
		return true;
	case 1:
		if (IsDriving())
		{
			control->SetAction(1, true);
			GetDriveSound()->Start(2);
		}
		return true;
	case 2:
		if (GetWindow())
		{
			cRZAutoRefCount<cIGZWinPart> part;
			if (GetWindow()->GetChildAs(0x8bcb93fc, 0x8810, part.AsPPVoid()))
				part->vfn_0x24(true);
		}
		if (IsDriving())
		{
			control->SetAction(2, true);
			GetDriveSound()->Start(3);
		}
		return true;
	case 3:
		if (GetWindow())
		{
			cRZAutoRefCount<cIGZWinPart> part;
			if (GetWindow()->GetChildAs(0x6bcb93f5, 0x8810, part.AsPPVoid()))
				part->vfn_0x24(true);
		}
		if (IsDriving())
		{
			control->SetAction(3, true);
			GetDriveSound()->Start(3);
		}
		return true;
	case 4:
		toggle4 = !toggle4;
		if (IsDriving())
			control->SetAction(4, toggle4);
		return true;
	case 5:
		if (IsDriving())
		{
			control->SetAction(5, true);
			GetDriveSound()->Start(6);
		}
		return true;
	case 6:
		if (IsDriving())
			control->SetAction(6, true);
		return true;
	case 7:
		if (IsDriving())
		{
			control->SetAction(7, true);
			GetDriveSound()->Start(4);
		}
		return true;
	case 9:
		if (IsDriving())
		{
			control->SetAction(9, true);
			tDriveTarget *target = control->vfn_0xe4(0x10);
			if (target)
				target->b0x229 = !target->b0x229;
		}
		return true;
	case 10:
		toggle10 = !toggle10;
		if (IsDriving())
			control->SetAction(10, toggle10);
		return true;
	case 11:
		if (IsDriving())
			control->SetAction(11, true);
		return true;
	case 12:
		if (IsDriving())
			control->SetAction(12, true);
		return true;
	}
	return false;
}
#pragma code_seg()
// submitted: noratheexplora; model Claude Opus 5.6
