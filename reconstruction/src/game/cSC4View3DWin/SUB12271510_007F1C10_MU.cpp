// cSC4View3DWin_007F1C10::ProcessCommand (007F1C10): keyboard and menu commands of the city view.
// The label, sign and sign demolition tools use smart pointers of their own type: the original
// keeps one null path per tool there, while the network and dispatch tools share theirs.
// Exits: the original keeps two copies of the identical stop-scrolling block and the last copy of
// the toggle-dialog tail. That needs one body per key command and a mix of "return false" and
// "break" (the tool cases need "break"; most other cases compile the same either way).
#include "cRZAutoRefCount.h"
#include "gzcom.h"

class cISC4ViewInputControl_007F1C10 : public cIGZUnknown
{
public:
	virtual void vfn_0x0c_007F1C10(); virtual void vfn_0x10();
	virtual uint32_t GetID();                        // +0x14
	virtual void vfn_0x18(); virtual void vfn_0x1c(); virtual void vfn_0x20_007F1C10(); virtual void vfn_0x24(); virtual void vfn_0x28(); virtual void vfn_0x2c_007F1C10();
	virtual bool vfn_0x30();                         // +0x30
};
class cSC4ViewInputControlLabelTool_007F1C10 : public cISC4ViewInputControl_007F1C10
{
public:
	cSC4ViewInputControlLabelTool_007F1C10();
	virtual bool QueryInterface(uint32_t riid, void **ppvObj);
	virtual uint32_t AddRef();
	virtual uint32_t Release();
	char pad_0x04[0x44 - 4];
};
class cSC4ViewInputControlSignTool_007F1C10 : public cISC4ViewInputControl_007F1C10
{
public:
	cSC4ViewInputControlSignTool_007F1C10();
	virtual bool QueryInterface(uint32_t riid, void **ppvObj);
	virtual uint32_t AddRef();
	virtual uint32_t Release();
	char pad_0x04[0x80 - 4];
};
class cSC4ViewInputControlSignLabelDemolish_007F1C10 : public cISC4ViewInputControl_007F1C10
{
public:
	cSC4ViewInputControlSignLabelDemolish_007F1C10();
	virtual bool QueryInterface(uint32_t riid, void **ppvObj);
	virtual uint32_t AddRef();
	virtual uint32_t Release();
	char pad_0x04[0x30 - 4];
};
class cSC4ViewInputControlNetworkTool_007F1C10 : public cISC4ViewInputControl_007F1C10
{
public:
	cSC4ViewInputControlNetworkTool_007F1C10(int networkTool);
	virtual bool QueryInterface(uint32_t riid, void **ppvObj);
	virtual uint32_t AddRef();
	virtual uint32_t Release();
	char pad_0x04[0x58 - 4];
};
class cSC4ViewInputControlDemolish_007F1C10 : public cISC4ViewInputControl_007F1C10
{
public:
	cSC4ViewInputControlDemolish_007F1C10();
	virtual bool QueryInterface(uint32_t riid, void **ppvObj);
	virtual uint32_t AddRef();
	virtual uint32_t Release();
	char pad_0x04[0xd8 - 4];
};
class cSC4ViewInputControlQuery_007F1C10 : public cISC4ViewInputControl_007F1C10
{
public:
	cSC4ViewInputControlQuery_007F1C10(int queryType, int cursorSize);
	virtual bool QueryInterface(uint32_t riid, void **ppvObj);
	virtual uint32_t AddRef();
	virtual uint32_t Release();
	char pad_0x04[0xa0 - 4];
};
class cSC4ViewInputControlDispatch_007F1C10 : public cISC4ViewInputControl_007F1C10
{
public:
	cSC4ViewInputControlDispatch_007F1C10(int dispatchType);
	virtual bool QueryInterface(uint32_t riid, void **ppvObj);
	virtual uint32_t AddRef();
	virtual uint32_t Release();
	char pad_0x04[0x90 - 4];
};
class cSC4GamePreferencesWinProc_007F1C10 : public cIGZUnknown
{
public:
	cSC4GamePreferencesWinProc_007F1C10();
	virtual bool QueryInterface(uint32_t riid, void **ppvObj);
	virtual uint32_t AddRef();
	virtual uint32_t Release();
	virtual void vfn_0x0c_007F1C10(); virtual void vfn_0x10();
	virtual bool vfn_0x14(int);
	void DoModalWin();
	char pad_0x04[0x10 - 4];
};
class cSC4VideoPreferencesWinProc_007F1C10 : public cIGZUnknown
{
public:
	cSC4VideoPreferencesWinProc_007F1C10();
	virtual bool QueryInterface(uint32_t riid, void **ppvObj);
	virtual uint32_t AddRef();
	virtual uint32_t Release();
	virtual void vfn_0x0c_007F1C10(); virtual void vfn_0x10();
	virtual bool vfn_0x14(int);
	void DoModalWin();
	char pad_0x04[0x20 - 4];
};
class cSC4AudioPreferencesWinProc_007F1C10 : public cIGZUnknown
{
public:
	cSC4AudioPreferencesWinProc_007F1C10();
	virtual bool QueryInterface(uint32_t riid, void **ppvObj);
	virtual uint32_t AddRef();
	virtual uint32_t Release();
	virtual void vfn_0x0c_007F1C10(); virtual void vfn_0x10();
	virtual bool vfn_0x14();
	void DoModalWin();
	char pad_0x04[0x80 - 4];
};
class cIGZVariant : public cIGZUnknown
{
public:
	virtual void vfn_0x0c_007F1C10(); virtual void vfn_0x10(); virtual void vfn_0x14(); virtual void vfn_0x18(); virtual void vfn_0x1c(); virtual void vfn_0x20_007F1C10();
	virtual bool GetValBool() const;                 // +0x24
	virtual void vfn_0x28(); virtual void vfn_0x2c_007F1C10(); virtual void vfn_0x30(); virtual void vfn_0x34(); virtual void vfn_0x38_007F1C10(); virtual void vfn_0x3c_007F1C10();
	virtual void vfn_0x40(); virtual void vfn_0x44_007F1C10(); virtual void vfn_0x48_007F1C10(); virtual void vfn_0x4c_007F1C10(); virtual void vfn_0x50(); virtual void vfn_0x54_007F1C10();
	virtual void vfn_0x58(); virtual void vfn_0x5c_007F1C10(); virtual void vfn_0x60(); virtual void vfn_0x64_007F1C10(); virtual void vfn_0x68_007F1C10(); virtual void vfn_0x6c_007F1C10();
	virtual void vfn_0x70_007F1C10(); virtual void vfn_0x74_007F1C10(); virtual void vfn_0x78_007F1C10(); virtual void vfn_0x7c_007F1C10(); virtual void vfn_0x80_007F1C10(); virtual void vfn_0x84_007F1C10();
	virtual void vfn_0x88_007F1C10(); virtual void vfn_0x8c_007F1C10(); virtual void vfn_0x90(); virtual void vfn_0x94(); virtual void vfn_0x98(); virtual void vfn_0x9c_007F1C10();
	virtual void vfn_0xa0_007F1C10(); virtual void vfn_0xa4_007F1C10(); virtual void vfn_0xa8_007F1C10(); virtual void vfn_0xac_007F1C10(); virtual void vfn_0xb0_007F1C10(); virtual void vfn_0xb4_007F1C10();
	virtual void vfn_0xb8_007F1C10(); virtual void vfn_0xbc_007F1C10(); virtual void vfn_0xc0_007F1C10(); virtual void vfn_0xc4_007F1C10(); virtual void vfn_0xc8_007F1C10(); virtual void vfn_0xcc_007F1C10();
	virtual void vfn_0xd0_007F1C10(); virtual void vfn_0xd4_007F1C10(); virtual void vfn_0xd8_007F1C10(); virtual void vfn_0xdc_007F1C10(); virtual void vfn_0xe0_007F1C10(); virtual void vfn_0xe4_007F1C10();
	virtual void vfn_0xe8_007F1C10(); virtual void vfn_0xec_007F1C10(); virtual void vfn_0xf0_007F1C10(); virtual void vfn_0xf4_007F1C10(); virtual void vfn_0xf8_007F1C10(); virtual void vfn_0xfc_007F1C10();
	virtual void vfn_0x100_007F1C10(); virtual void vfn_0x104_007F1C10(); virtual void vfn_0x108_007F1C10(); virtual void vfn_0x10c_007F1C10(); virtual void vfn_0x110_007F1C10(); virtual void vfn_0x114_007F1C10();
	virtual void vfn_0x118_007F1C10(); virtual void vfn_0x11c_007F1C10(); virtual void vfn_0x120_007F1C10();
	virtual const uint32_t *AsUint32() const;       // +0x124
};
class cIGZCommandParameterSet_007F1C10 : public cIGZUnknown
{
public:
	virtual void vfn_0x0c_007F1C10(); virtual void vfn_0x10();
	virtual cIGZVariant *GetParameter(int index);    // +0x14
};
class cISC4Simulator_007F1C10 : public cIGZUnknown
{
public:
	virtual void vfn_0x0c_007F1C10(); virtual void vfn_0x10(); virtual void vfn_0x14(); virtual void vfn_0x18(); virtual void vfn_0x1c(); virtual void vfn_0x20_007F1C10();
	virtual void Pause();                            // +0x24
	virtual void vfn_0x28(); virtual void vfn_0x2c_007F1C10();
	virtual void Resume();                           // +0x30
	virtual void vfn_0x34(); virtual void vfn_0x38_007F1C10();
	virtual bool IsPaused();                         // +0x3c
	virtual void vfn_0x40(); virtual void vfn_0x44_007F1C10(); virtual void vfn_0x48_007F1C10(); virtual void vfn_0x4c_007F1C10(); virtual void vfn_0x50(); virtual void vfn_0x54_007F1C10();
	virtual void vfn_0x58(); virtual void vfn_0x5c_007F1C10(); virtual void vfn_0x60(); virtual void vfn_0x64_007F1C10(); virtual void vfn_0x68_007F1C10(); virtual void vfn_0x6c_007F1C10();
	virtual void SetSimSpeed(int speed);                // +0x70
};
class cISC4City_007F1C10 : public cIGZUnknown
{
public:
	virtual void vfn_0x0c_007F1C10(); virtual void vfn_0x10(); virtual void vfn_0x14(); virtual void vfn_0x18(); virtual void vfn_0x1c(); virtual void vfn_0x20_007F1C10();
	virtual void vfn_0x24(); virtual void vfn_0x28(); virtual void vfn_0x2c_007F1C10(); virtual void vfn_0x30(); virtual void vfn_0x34(); virtual void vfn_0x38_007F1C10();
	virtual void vfn_0x3c_007F1C10(); virtual void vfn_0x40(); virtual void vfn_0x44_007F1C10(); virtual void vfn_0x48_007F1C10(); virtual void vfn_0x4c_007F1C10(); virtual void vfn_0x50();
	virtual void vfn_0x54_007F1C10();
	virtual bool vfn_0x58();                         // +0x58
};
class cISC4App_007F1C10 : public cIGZUnknown
{
public:
	virtual void vfn_0x0c_007F1C10(); virtual void vfn_0x10(); virtual void vfn_0x14(); virtual void vfn_0x18(); virtual void vfn_0x1c(); virtual void vfn_0x20_007F1C10();
	virtual void vfn_0x24(bool, bool);               // +0x24
	virtual void vfn_0x28(bool, bool);               // +0x28
	virtual void vfn_0x2c_007F1C10();
	virtual void vfn_0x30(bool);                     // +0x30
	virtual void vfn_0x34(); virtual void vfn_0x38_007F1C10(); virtual void vfn_0x3c_007F1C10(); virtual void vfn_0x40(); virtual void vfn_0x44_007F1C10(); virtual void vfn_0x48_007F1C10();
	virtual void vfn_0x4c_007F1C10(); virtual void vfn_0x50(); virtual void vfn_0x54_007F1C10(); virtual void vfn_0x58(); virtual void vfn_0x5c_007F1C10(); virtual void vfn_0x60();
	virtual void vfn_0x64_007F1C10(); virtual void vfn_0x68_007F1C10(); virtual void vfn_0x6c_007F1C10(); virtual void vfn_0x70_007F1C10(); virtual void vfn_0x74_007F1C10(); virtual void vfn_0x78_007F1C10();
	virtual void vfn_0x7c_007F1C10(); virtual void vfn_0x80_007F1C10(); virtual void vfn_0x84_007F1C10(); virtual void vfn_0x88_007F1C10(); virtual void vfn_0x8c_007F1C10(); virtual void vfn_0x90();
	virtual void vfn_0x94();
	virtual bool *vfn_0x98();                        // +0x98
};
class cISC424HourClock_007F1C10 : public cIGZUnknown
{
public:
	virtual void vfn_0x0c_007F1C10(); virtual void vfn_0x10();
	virtual void SetVisualTimeMode(int mode);                 // +0x14
	virtual bool GetVisualTimeMode();                         // +0x18
	virtual void vfn_0x1c(); virtual void vfn_0x20_007F1C10(); virtual void vfn_0x24(); virtual void vfn_0x28(); virtual void vfn_0x2c_007F1C10(); virtual void vfn_0x30();
	virtual void vfn_0x34(); virtual void vfn_0x38_007F1C10(); virtual void vfn_0x3c_007F1C10(); virtual void vfn_0x40(); virtual void vfn_0x44_007F1C10(); virtual void vfn_0x48_007F1C10();
	virtual void vfn_0x4c_007F1C10(); virtual void vfn_0x50(); virtual void vfn_0x54_007F1C10(); virtual void vfn_0x58(); virtual void vfn_0x5c_007F1C10(); virtual void vfn_0x60();
	virtual void vfn_0x64_007F1C10(); virtual void vfn_0x68_007F1C10(); virtual void vfn_0x6c_007F1C10(); virtual void vfn_0x70_007F1C10();
	virtual void EnableDayNightTransitionNotifications(int);                      // +0x74
};
class cISC4PropDeveloper_007F1C10 : public cIGZUnknown
{
public:
	virtual void vfn_0x0c_007F1C10(); virtual void vfn_0x10(); virtual void vfn_0x14(); virtual void vfn_0x18(); virtual void vfn_0x1c(); virtual void vfn_0x20_007F1C10();
	virtual void ToggleSignsAndLabels();                         // +0x24
	virtual bool AreSignsAndLabelsVisible();                         // +0x28
};
class cRZMessage2Standard_007F1C10 : public cIGZUnknown
{
public:
	static void *operator new(size_t size);
	cRZMessage2Standard_007F1C10();
	virtual bool QueryInterface(uint32_t riid, void **ppvObj);
	virtual uint32_t AddRef();
	virtual uint32_t Release();
	virtual void vfn_0x0c_007F1C10(); virtual uint32_t GetType_007F1C10();
	virtual void SetType(uint32_t type);      // +0x14
	char pad_0x04[0x28];
};
class cIGZMessageServer2_007F1C10 : public cIGZUnknown
{
public:
	virtual void vfn_0x0c_007F1C10();
	virtual bool MessagePost(cRZMessage2Standard_007F1C10 *message, int priority); // +0x10
};
class cGZWin
{
public:
	virtual void vfn_0x00_007F1C10();
	char pad_0x04[0xe4 - 0x0c - 4];

	void InvalidateSelfAndParents();          // 0x0099BDE4
};
struct cS3DVector3_007F1C10
{
	float x, y, z;
	cS3DVector3_007F1C10(float x_, float y_, float z_) : x(x_), y(y_), z(z_) {}
};
class cIGZGraphicsWindowManager_007F1C10 : public cIGZUnknown
{
public:
	virtual void vfn_0x0c_007F1C10(); virtual void vfn_0x10(); virtual void vfn_0x14(); virtual void vfn_0x18(); virtual void vfn_0x1c(); virtual void vfn_0x20_007F1C10();
	virtual void vfn_0x24(); virtual void vfn_0x28(); virtual void vfn_0x2c_007F1C10(); virtual void vfn_0x30(); virtual void vfn_0x34(); virtual void vfn_0x38_007F1C10();
	virtual void vfn_0x3c_007F1C10(); virtual void vfn_0x40(); virtual void vfn_0x44_007F1C10(); virtual void vfn_0x48_007F1C10(); virtual void vfn_0x4c_007F1C10(); virtual void vfn_0x50();
	virtual void vfn_0x54_007F1C10(); virtual void vfn_0x58(); virtual void vfn_0x5c_007F1C10();
	virtual bool vfn_0x60(int);                      // +0x60
	virtual void vfn_0x64_007F1C10(); virtual void vfn_0x68_007F1C10(); virtual void vfn_0x6c_007F1C10(); virtual void vfn_0x70_007F1C10(); virtual void vfn_0x74_007F1C10(); virtual void vfn_0x78_007F1C10();
	virtual void vfn_0x7c_007F1C10(); virtual void vfn_0x80_007F1C10(); virtual void vfn_0x84_007F1C10();
	virtual bool GetCursorPositionInWindow(cGZWin *window, int *x, int *y); // +0x88
	virtual void vfn_0x8c_007F1C10();
	virtual int vfn_0x90();                          // +0x90
	virtual void vfn_0x94(int);                      // +0x94
};
class cSC4CameraControl_007F1C10
{
public:
	void ScrollInDirection(float angle, float speed);        // 0x007CD330
	void SetViewTargetPosition(const cS3DVector3_007F1C10 &position);  // 0x007CD810
};
class cISC43DRender_007F1C10 : public cIGZUnknown
{
public:
	virtual void vfn_0x0c_007F1C10(); virtual void vfn_0x10(); virtual void vfn_0x14(); virtual void vfn_0x18(); virtual void vfn_0x1c(); virtual void vfn_0x20_007F1C10();
	virtual void vfn_0x24(); virtual void vfn_0x28(); virtual void vfn_0x2c_007F1C10(); virtual void vfn_0x30(); virtual void vfn_0x34(); virtual void vfn_0x38_007F1C10();
	virtual void vfn_0x3c_007F1C10(); virtual void vfn_0x40(); virtual void vfn_0x44_007F1C10(); virtual void vfn_0x48_007F1C10(); virtual void vfn_0x4c_007F1C10();
	virtual void vfn_0x50();                         // +0x50
	virtual void vfn_0x54_007F1C10(); virtual void vfn_0x58(); virtual void vfn_0x5c_007F1C10(); virtual void vfn_0x60(); virtual void vfn_0x64_007F1C10(); virtual void vfn_0x68_007F1C10();
	virtual void vfn_0x6c_007F1C10(); virtual void vfn_0x70_007F1C10(); virtual void vfn_0x74_007F1C10(); virtual void vfn_0x78_007F1C10(); virtual void vfn_0x7c_007F1C10(); virtual void vfn_0x80_007F1C10();
	virtual void vfn_0x84_007F1C10(); virtual void vfn_0x88_007F1C10(); virtual void vfn_0x8c_007F1C10(); virtual void vfn_0x90(); virtual void vfn_0x94(); virtual void vfn_0x98();
	virtual void vfn_0x9c_007F1C10(); virtual void vfn_0xa0_007F1C10(); virtual void vfn_0xa4_007F1C10(); virtual void vfn_0xa8_007F1C10(); virtual void vfn_0xac_007F1C10(); virtual void vfn_0xb0_007F1C10();
	virtual void vfn_0xb4_007F1C10(); virtual void vfn_0xb8_007F1C10(); virtual void vfn_0xbc_007F1C10(); virtual void vfn_0xc0_007F1C10(); virtual void vfn_0xc4_007F1C10(); virtual void vfn_0xc8_007F1C10();
	virtual void vfn_0xcc_007F1C10(); virtual void vfn_0xd0_007F1C10(); virtual void vfn_0xd4_007F1C10(); virtual void vfn_0xd8_007F1C10(); virtual void vfn_0xdc_007F1C10(); virtual void vfn_0xe0_007F1C10();
	virtual void vfn_0xe4_007F1C10(); virtual void vfn_0xe8_007F1C10(); virtual void vfn_0xec_007F1C10();
	virtual bool PickTerrain(int x, int y, cS3DVector3_007F1C10 &position, int, int); // +0xf0
};
class cIGZWin : public cIGZUnknown
{
public:
	virtual void vfn_0x0c_007F1C10(); virtual void vfn_0x10(); virtual void vfn_0x14(); virtual void vfn_0x18(); virtual void vfn_0x1c(); virtual void vfn_0x20_007F1C10();
	virtual void vfn_0x24(); virtual void vfn_0x28(); virtual void vfn_0x2c_007F1C10(); virtual void vfn_0x30(); virtual void vfn_0x34(); virtual void vfn_0x38_007F1C10();
	virtual void vfn_0x3c_007F1C10(); virtual void vfn_0x40(); virtual void vfn_0x44_007F1C10(); virtual void vfn_0x48_007F1C10(); virtual void vfn_0x4c_007F1C10(); virtual void vfn_0x50();
	virtual void vfn_0x54_007F1C10(); virtual void vfn_0x58(); virtual void vfn_0x5c_007F1C10(); virtual void vfn_0x60(); virtual void vfn_0x64_007F1C10(); virtual void vfn_0x68_007F1C10();
	virtual void vfn_0x6c_007F1C10(); virtual void vfn_0x70_007F1C10(); virtual void vfn_0x74_007F1C10(); virtual void vfn_0x78_007F1C10(); virtual void vfn_0x7c_007F1C10(); virtual void vfn_0x80_007F1C10();
	virtual void vfn_0x84_007F1C10(); virtual void vfn_0x88_007F1C10(); virtual void vfn_0x8c_007F1C10(); virtual void vfn_0x90();
	virtual bool GetChildAsRecursive(uint32_t id, uint32_t riid, void **child); // +0x94
	virtual void vfn_0x98(); virtual void vfn_0x9c_007F1C10(); virtual void vfn_0xa0_007F1C10(); virtual void vfn_0xa4_007F1C10(); virtual void vfn_0xa8_007F1C10(); virtual void vfn_0xac_007F1C10();
	virtual void vfn_0xb0_007F1C10(); virtual void vfn_0xb4_007F1C10(); virtual void vfn_0xb8_007F1C10(); virtual void vfn_0xbc_007F1C10(); virtual void vfn_0xc0_007F1C10(); virtual void vfn_0xc4_007F1C10();
	virtual void vfn_0xc8_007F1C10(); virtual void vfn_0xcc_007F1C10(); virtual void vfn_0xd0_007F1C10(); virtual void vfn_0xd4_007F1C10(); virtual void vfn_0xd8_007F1C10(); virtual void vfn_0xdc_007F1C10();
	virtual void vfn_0xe0_007F1C10(); virtual void vfn_0xe4_007F1C10(); virtual void vfn_0xe8_007F1C10(); virtual void vfn_0xec_007F1C10(); virtual void vfn_0xf0_007F1C10(); virtual void vfn_0xf4_007F1C10();
	virtual void vfn_0xf8_007F1C10(); virtual void vfn_0xfc_007F1C10(); virtual void vfn_0x100_007F1C10(); virtual void vfn_0x104_007F1C10(); virtual void vfn_0x108_007F1C10(); virtual void vfn_0x10c_007F1C10();
	virtual void vfn_0x110_007F1C10(); virtual void vfn_0x114_007F1C10(); virtual void vfn_0x118_007F1C10();
	virtual bool IsVisible();                        // +0x11c
};
class cIGZWinDialog_007F1C10 : public cIGZUnknown
{
public:
	virtual void vfn_0x0c_007F1C10();
	virtual bool vfn_0x10(int);                      // +0x10
	virtual void vfn_0x14();
	virtual void vfn_0x18();                         // +0x18
	virtual void vfn_0x1c();                         // +0x1c
};
class cITipsWindow_007F1C10 : public cIGZUnknown
{
public:
	virtual void vfn_0x0c_007F1C10(); virtual void vfn_0x10(); virtual void vfn_0x14(); virtual void vfn_0x18(); virtual void vfn_0x1c(); virtual void vfn_0x20_007F1C10();
	virtual void vfn_0x24(); virtual void vfn_0x28(); virtual void vfn_0x2c_007F1C10();
	virtual void vfn_0x30(bool);                     // +0x30
	virtual char vfn_0x34();                         // +0x34
	virtual void vfn_0x38_007F1C10(); virtual void vfn_0x3c_007F1C10();
	virtual void vfn_0x40();                         // +0x40
};
class cSC4WinSnapshotAlbum_007F1C10 : public cIGZUnknown
{
public:
	void GoToAlbumForCurrentCity(int);        // 0x007BDC90
	void DoModalWin();                        // 0x007B69E0
};
class cSC4WinSnapshotTaker_007F1C10
{
public:
	static cSC4WinSnapshotAlbum_007F1C10 *ShowSnapshotAlbum(int, int, cGZWin *parent, int);   // 0x007BDD60
	static void CreateWinSnapshotTaker(cGZWin *parent, int);                         // 0x007B7530
};
struct sGameOptions_007F1C10    // TODO(layout): only the byte used here
{
	char pad_0x00[0xf0a];
	bool flag_0xf0a;
};

extern cISC4City_007F1C10 *DAT_00b43cec_007F1C10;
extern cISC4App_007F1C10 *DAT_00b43c94_007F1C10;
extern cISC424HourClock_007F1C10 *DAT_00b43dbc_007F1C10;
extern cISC4PropDeveloper_007F1C10 *DAT_00b43db8_007F1C10;
extern cIGZMessageServer2_007F1C10 *DAT_00b43ccc_007F1C10;
extern sGameOptions_007F1C10 *DAT_00b43cd8_007F1C10;
extern float DAT_00b4e43c_007F1C10;
cIGZGraphicsWindowManager_007F1C10 *FUN_00913c46_007F1C10();
cITipsWindow_007F1C10 *FUN_00602600_007F1C10();
bool IsKeyDownNowStatic_007F1C10(int key);              // cRZKeyboard, 0x00891AE4

class cISC4View3DWin_007F1C10 : public cIGZUnknown
{
public:
	virtual void vfn_0x0c_007F1C10(); virtual void vfn_0x10(); virtual void vfn_0x14(); virtual void vfn_0x18();
	virtual bool ProcessCommand(uint32_t command, cIGZCommandParameterSet_007F1C10 *input, cIGZCommandParameterSet_007F1C10 *output); // +0x1c
	virtual bool SetZoom_007F1C10(int zoom);                  // +0x20
	virtual bool ZoomIn_007F1C10();                           // +0x24
	virtual bool ZoomOut_007F1C10();                          // +0x28
	virtual void vfn_0x2c_007F1C10(); virtual void vfn_0x30(); virtual void vfn_0x34(); virtual void vfn_0x38_007F1C10();
	virtual bool RotateLeft_007F1C10();                       // +0x3c
	virtual bool RotateRight_007F1C10();                      // +0x40
	virtual void vfn_0x44_007F1C10(); virtual void vfn_0x48_007F1C10(); virtual void vfn_0x4c_007F1C10(); virtual void vfn_0x50(); virtual void vfn_0x54_007F1C10(); virtual void vfn_0x58();
	virtual void vfn_0x5c_007F1C10();
	virtual cISC4ViewInputControl_007F1C10 *GetCurrentViewInputControl_007F1C10(); // +0x60
	virtual bool SetCurrentViewInputControl_007F1C10(cISC4ViewInputControl_007F1C10 *control, int mode); // +0x64
	virtual void RemoveCurrentViewInputControl_007F1C10(int); // +0x68
	virtual void RemoveAllViewInputControls_007F1C10(int);    // +0x6c
	virtual void vfn_0x70_007F1C10(); virtual void vfn_0x74_007F1C10(); virtual void vfn_0x78_007F1C10(); virtual void vfn_0x7c_007F1C10(); virtual void vfn_0x80_007F1C10(); virtual void vfn_0x84_007F1C10();
	virtual void vfn_0x88_007F1C10();
	virtual void KillKeyboardScrolling_007F1C10();            // +0x8c
	virtual void vfn_0x90(); virtual void vfn_0x94(); virtual void vfn_0x98(); virtual void vfn_0x9c_007F1C10(); virtual void vfn_0xa0_007F1C10(); virtual void vfn_0xa4_007F1C10();
	virtual void vfn_0xa8_007F1C10(); virtual void vfn_0xac_007F1C10(); virtual void vfn_0xb0_007F1C10(); virtual void vfn_0xb4_007F1C10(); virtual void vfn_0xb8_007F1C10(); virtual void vfn_0xbc_007F1C10();
	virtual void vfn_0xc0_007F1C10(); virtual void vfn_0xc4_007F1C10(); virtual void vfn_0xc8_007F1C10(); virtual void vfn_0xcc_007F1C10(); virtual void vfn_0xd0_007F1C10(); virtual void vfn_0xd4_007F1C10();
	virtual void vfn_0xd8_007F1C10();
	virtual bool MinimizeUI_007F1C10(bool minimize);          // +0xdc
	virtual void vfn_0xe0_007F1C10(); virtual void vfn_0xe4_007F1C10(); virtual void vfn_0xe8_007F1C10();
	virtual void CloseSecondaryMenu_007F1C10();               // +0xec
	virtual void CloseTertiaryMenu_007F1C10();                // +0xf0
};
class cIGZMessageTarget2_007F1C10
{
public:
	virtual void vfn_0x00_p04_007F1C10();
};
class cIGZWinProcFilter_007F1C10
{
public:
	virtual void vfn_0x00_p08_007F1C10();
};
class cSC4View3DWin_007F1C10 : public cISC4View3DWin_007F1C10, public cIGZMessageTarget2_007F1C10, public cIGZWinProcFilter_007F1C10, public cGZWin
{
public:
	virtual bool ProcessCommand(uint32_t command, cIGZCommandParameterSet_007F1C10 *input, cIGZCommandParameterSet_007F1C10 *output);

	void UpdateSpeedButtons_007F1C10();                 // 0x007E59B0
	bool ToggleContourDisplay_007F1C10();               // 0x007E5FB0
	void RecalcScrollVelocity_007F1C10();               // 0x007E6C60
	void InvokeZoningTool_007F1C10(int zoneType);       // 0x007E6DA0
	void UpdateDayNightButtons_007F1C10();              // 0x007E6EE0
	void DoDayNightMenu_007F1C10(uint32_t menuID);      // 0x007E70C0
	void ObliterateCity_007F1C10();                     // 0x007E9150
	void InvokeCatalogItemCommand_007F1C10(uint32_t group, uint32_t item, int);   // 0x007E9FA0
	void AddWinAnimationRecorder_007F1C10(int);         // 0x007F0840

	char pad_0x0e4[0xf0 - 0xe4];
	cSC4CameraControl_007F1C10 *cameraControl;          // +0x0f0
	cISC43DRender_007F1C10 *renderer;                   // +0x0f4
	char pad_0x0f8[0x124 - 0xf8];
	bool flag_0x124;
	char pad_0x125[0x134 - 0x125];
	int field_0x134, field_0x138;              // begin and end of the control stack
	char pad_0x13c[0x154 - 0x13c];
	cISC4Simulator_007F1C10 *simulator;                 // +0x154
	char pad_0x158[0x18c - 0x158];
	cIGZWin *mainWindow;                       // +0x18c
	char pad_0x190[0x1f8 - 0x190];
	int secondaryMenu, tertiaryMenu;           // +0x1f8
	char pad_0x200[0x348 - 0x200];
	int keyScrollX, keyScrollY;                // +0x348
};

#pragma code_seg(".text$007F1C10")
bool cSC4View3DWin_007F1C10::ProcessCommand(uint32_t command, cIGZCommandParameterSet_007F1C10 *input, cIGZCommandParameterSet_007F1C10 *output)
{
	switch (command)
	{
	case 0x2a94826b:
		keyScrollX = 0;
		keyScrollY = 0;
		RecalcScrollVelocity_007F1C10();
		return false;
	case 0x2a94826e:
		keyScrollX = 0;
		keyScrollY = 0;
		RecalcScrollVelocity_007F1C10();
		return false;
	case 0x2a948272:
		keyScrollX = 0;
		keyScrollY = 0;
		RecalcScrollVelocity_007F1C10();
		return false;
	case 0x2a948275:
		keyScrollX = 0;
		keyScrollY = 0;
		RecalcScrollVelocity_007F1C10();
		break;
	case 0x0b980587:
	{
		cRZAutoRefCount<cSC4ViewInputControlLabelTool_007F1C10> control(new cSC4ViewInputControlLabelTool_007F1C10);
		SetCurrentViewInputControl_007F1C10(control, 2);
		break;
	}
	case 0x0b980581:
	{
		cRZAutoRefCount<cSC4ViewInputControlSignTool_007F1C10> control(new cSC4ViewInputControlSignTool_007F1C10);
		SetCurrentViewInputControl_007F1C10(control, 2);
		break;
	}
	case 0x2a9484da:
		if (keyScrollX == 0 && keyScrollY == 0)
			cameraControl->ScrollInDirection(3.14159274f, 1.0f);
		break;
	case 0x2a9484f2:
		if (keyScrollX == 0 && keyScrollY == 0)
			cameraControl->ScrollInDirection(4.71238899f, 1.0f);
		break;
	case 0x2a9484ff:
		if (keyScrollX == 0 && keyScrollY == 0)
			cameraControl->ScrollInDirection(0.0f, 1.0f);
		break;
	case 0x2a94850b:
		if (keyScrollX == 0 && keyScrollY == 0)
			cameraControl->ScrollInDirection(1.57079637f, 1.0f);
		break;
	case 0x2a94a04b:
		ToggleContourDisplay_007F1C10();
		break;
	case 0x2a94a5b6:
		if (DAT_00b43cec_007F1C10->vfn_0x58())
			ObliterateCity_007F1C10();
		break;
	case 0x2b79e72b:
		if (DAT_00b43cec_007F1C10->vfn_0x58())
		{
			cRZAutoRefCount<cISC4ViewInputControl_007F1C10> control(new cSC4ViewInputControlNetworkTool_007F1C10(8));
			SetCurrentViewInputControl_007F1C10(control, 2);
		}
		break;
	case 0x2bcbd5f1:
		SetZoom_007F1C10(5);
		break;
	case 0x2bfe0bea:
		InvokeCatalogItemCommand_007F1C10(0x6a2b245f, 0x6bb942d7, 0);
		break;
	case 0x2bfe1095:
		InvokeCatalogItemCommand_007F1C10(0x6a2b245f, 0x0b96ae64, 0);
		break;
	case 0x2bfe11c9:
		InvokeCatalogItemCommand_007F1C10(0x6a2b245f, 0x4bafba9f, 0);
		break;
	case 0x4be098f7:
		if (DAT_00b43cec_007F1C10->vfn_0x58())
		{
			cRZAutoRefCount<cISC4ViewInputControl_007F1C10> control(new cSC4ViewInputControlNetworkTool_007F1C10(10));
			SetCurrentViewInputControl_007F1C10(control, 2);
		}
		break;
	case 0x4be098fd:
		if (DAT_00b43cec_007F1C10->vfn_0x58())
		{
			cRZAutoRefCount<cISC4ViewInputControl_007F1C10> control(new cSC4ViewInputControlNetworkTool_007F1C10(12));
			SetCurrentViewInputControl_007F1C10(control, 2);
		}
		break;
	case 0x6a935cad:
		if (simulator)
		{
			if (simulator->IsPaused())
				simulator->Resume();
			else
				simulator->Pause();
		}
		break;
	case 0x6a935cb0:
		if (simulator)
		{
			simulator->SetSimSpeed(0);
			if (simulator->IsPaused())
				simulator->Resume();
			UpdateSpeedButtons_007F1C10();
		}
		break;
	case 0x6a935cb2:
		if (simulator)
		{
			simulator->SetSimSpeed(1);
			if (simulator->IsPaused())
				simulator->Resume();
			UpdateSpeedButtons_007F1C10();
		}
		break;
	case 0x6a935ca8:
	{
		cRZAutoRefCount<cIGZWinDialog_007F1C10> button;
		if (mainWindow->GetChildAsRecursive(0x4988bc6a, 0x8810, button.AsPPVoid()))
		{
			if (button->vfn_0x10(1))
				button->vfn_0x1c();
			else
				button->vfn_0x18();
		}
		return false;
	}
	case 0x6a935cab:
	{
		cRZAutoRefCount<cIGZWinDialog_007F1C10> button;
		if (mainWindow->GetChildAsRecursive(0x8988bc94, 0x8810, button.AsPPVoid()))
		{
			if (button->vfn_0x10(1))
				button->vfn_0x1c();
			else
				button->vfn_0x18();
		}
		return false;
	}
	case 0x6a935c34:
	{
		cRZAutoRefCount<cIGZWinDialog_007F1C10> button;
		if (mainWindow->GetChildAsRecursive(0x2988bc85, 0x8810, button.AsPPVoid()))
		{
			if (button->vfn_0x10(1))
				button->vfn_0x1c();
			else
				button->vfn_0x18();
		}
		return false;
	}
	case 0x6a935ca4:
	{
		cRZAutoRefCount<cIGZWinDialog_007F1C10> button;
		if (mainWindow->GetChildAsRecursive(0xc988bc79, 0x8810, button.AsPPVoid()))
		{
			if (button->vfn_0x10(1))
				button->vfn_0x1c();
			else
				button->vfn_0x18();
		}
		return false;
	}
	case 0x6a935cb5:
		if (simulator)
		{
			simulator->SetSimSpeed(2);
			if (simulator->IsPaused())
				simulator->Resume();
			UpdateSpeedButtons_007F1C10();
		}
		break;
	case 0x6a935cb7:
		ZoomIn_007F1C10();
		break;
	case 0x6a935cba:
		ZoomOut_007F1C10();
		break;
	case 0x6a935cbd:
		SetZoom_007F1C10(0);
		break;
	case 0x6a935cbf:
		SetZoom_007F1C10(1);
		break;
	case 0x6a935cc2:
		SetZoom_007F1C10(2);
		break;
	case 0x6a935cc4:
		SetZoom_007F1C10(3);
		break;
	case 0x6a935cc7:
		SetZoom_007F1C10(4);
		break;
	case 0x6a935cc9:
		RotateLeft_007F1C10();
		break;
	case 0x6a935ccc:
		RotateRight_007F1C10();
		break;
	case 0x6a935cd8:
		if (keyScrollX == 0 && keyScrollY == 0)
		{
			keyScrollX = -1;
			RecalcScrollVelocity_007F1C10();
		}
		break;
	case 0x6a935cdd:
		if (keyScrollX == 0 && keyScrollY == 0)
		{
			keyScrollY = -1;
			RecalcScrollVelocity_007F1C10();
		}
		break;
	case 0x6a935ce0:
		if (keyScrollX == 0 && keyScrollY == 0)
		{
			keyScrollX = 1;
			RecalcScrollVelocity_007F1C10();
		}
		break;
	case 0x6a935ce2:
		if (keyScrollX == 0 && keyScrollY == 0)
		{
			keyScrollY = 1;
			RecalcScrollVelocity_007F1C10();
		}
		break;
	case 0x6a935ce5:
	{
		cS3DVector3_007F1C10 position(DAT_00b4e43c_007F1C10, DAT_00b4e43c_007F1C10, DAT_00b4e43c_007F1C10);
		int x, y;
		cIGZGraphicsWindowManager_007F1C10 *windowManager = FUN_00913c46_007F1C10();
		windowManager->GetCursorPositionInWindow(this, &x, &y);
		if (renderer->PickTerrain(x, y, position, 0, 1))
			cameraControl->SetViewTargetPosition(position);
		break;
	}
	case 0x6a935ce8:
	{
		cIGZMessageServer2_007F1C10 *messageServer = DAT_00b43ccc_007F1C10;
		if (messageServer)
		{
			cRZMessage2Standard_007F1C10 *message = new cRZMessage2Standard_007F1C10;
			message->AddRef();
			message->SetType(0x277a9364);
			messageServer->MessagePost(message, 0);
			message->Release();
		}
		break;
	}
	case 0x6a935cf1:
		if (field_0x134 != field_0x138)
			RemoveAllViewInputControls_007F1C10(0);
		else if (tertiaryMenu)
			CloseTertiaryMenu_007F1C10();
		else if (secondaryMenu)
			CloseSecondaryMenu_007F1C10();
		break;
	case 0x6a935cf7:
		InvokeZoningTool_007F1C10(1);
		break;
	case 0x6a935d0b:
		InvokeZoningTool_007F1C10(2);
		break;
	case 0x6a935d0e:
		InvokeZoningTool_007F1C10(3);
		break;
	case 0x6a935d11:
		InvokeZoningTool_007F1C10(4);
		break;
	case 0x6a935d17:
		InvokeZoningTool_007F1C10(5);
		break;
	case 0x6a935d1a:
		InvokeZoningTool_007F1C10(6);
		break;
	case 0x6a935d1d:
		InvokeZoningTool_007F1C10(7);
		break;
	case 0x6a935d25:
		InvokeZoningTool_007F1C10(8);
		break;
	case 0x6a935d28:
		InvokeZoningTool_007F1C10(14);
		break;
	case 0x6a935cf3:
	case 0x6a935cf4:
	case 0x6a935d36:
		if (DAT_00b43cec_007F1C10->vfn_0x58())
		{
			cISC4ViewInputControl_007F1C10 *current = GetCurrentViewInputControl_007F1C10();
			if (current && !current->vfn_0x30())
			{
				RemoveCurrentViewInputControl_007F1C10(0);
				current = GetCurrentViewInputControl_007F1C10();
			}
			switch (command)
			{
			case 0x6a935cf3:
				if (!current || current->GetID() != 0xc7af928e)
				{
					cRZAutoRefCount<cISC4ViewInputControl_007F1C10> control(new cSC4ViewInputControlQuery_007F1C10(0, 0x32));
					SetCurrentViewInputControl_007F1C10(control, 0);
				}
				break;
			case 0x6a935cf4:
				if (!current || current->GetID() != 0xc7af928f)
				{
					cRZAutoRefCount<cISC4ViewInputControl_007F1C10> control(new cSC4ViewInputControlQuery_007F1C10(1, 0x32));
					SetCurrentViewInputControl_007F1C10(control, 0);
				}
				break;
			case 0x6a935d36:
				if (!current || current->GetID() != 0x46ddb5f1)
				{
					cRZAutoRefCount<cISC4ViewInputControl_007F1C10> control(new cSC4ViewInputControlDemolish_007F1C10);
					SetCurrentViewInputControl_007F1C10(control, 0);
				}
				break;
			}
		}
		break;
	case 0x6a935d2b:
		InvokeZoningTool_007F1C10(9);
		break;
	case 0x6a935d2e:
		InvokeZoningTool_007F1C10(0);
		break;
	case 0x6a935d39:
	case 0xca935dbd:
		if (DAT_00b43cec_007F1C10->vfn_0x58())
		{
			cRZAutoRefCount<cISC4ViewInputControl_007F1C10> control(new cSC4ViewInputControlDispatch_007F1C10(command != 0xca935dbd));
			SetCurrentViewInputControl_007F1C10(control, 2);
		}
		break;
	case 0x6a935dc0:
		if (DAT_00b43cec_007F1C10->vfn_0x58())
		{
			cRZAutoRefCount<cISC4ViewInputControl_007F1C10> control(new cSC4ViewInputControlNetworkTool_007F1C10(0));
			SetCurrentViewInputControl_007F1C10(control, 2);
		}
		break;
	case 0x6a935dc2:
		if (DAT_00b43cec_007F1C10->vfn_0x58())
		{
			cRZAutoRefCount<cISC4ViewInputControl_007F1C10> control(new cSC4ViewInputControlNetworkTool_007F1C10(3));
			SetCurrentViewInputControl_007F1C10(control, 2);
		}
		break;
	case 0x6a935dc5:
		if (DAT_00b43cec_007F1C10->vfn_0x58())
		{
			cRZAutoRefCount<cISC4ViewInputControl_007F1C10> control(new cSC4ViewInputControlNetworkTool_007F1C10(2));
			SetCurrentViewInputControl_007F1C10(control, 2);
		}
		break;
	case 0x6a935dda:
		if (DAT_00b43cec_007F1C10->vfn_0x58())
		{
			cRZAutoRefCount<cISC4ViewInputControl_007F1C10> control(new cSC4ViewInputControlNetworkTool_007F1C10(1));
			SetCurrentViewInputControl_007F1C10(control, 2);
		}
		break;
	case 0x6a935dee:
		if (DAT_00b43cec_007F1C10->vfn_0x58())
		{
			cRZAutoRefCount<cISC4ViewInputControl_007F1C10> control(new cSC4ViewInputControlNetworkTool_007F1C10(4));
			SetCurrentViewInputControl_007F1C10(control, 2);
		}
		break;
	case 0x6a935de3:
		if (DAT_00b43cec_007F1C10->vfn_0x58())
		{
			cRZAutoRefCount<cISC4ViewInputControl_007F1C10> control(new cSC4ViewInputControlNetworkTool_007F1C10(7));
			SetCurrentViewInputControl_007F1C10(control, 2);
		}
		break;
	case 0x6a935deb:
		if (DAT_00b43cec_007F1C10->vfn_0x58())
		{
			cRZAutoRefCount<cISC4ViewInputControl_007F1C10> control(new cSC4ViewInputControlNetworkTool_007F1C10(5));
			SetCurrentViewInputControl_007F1C10(control, 2);
		}
		break;
	case 0x6a935dc9:
		InvokeCatalogItemCommand_007F1C10(0x6a2b245f, 0x05000001, 0);
		break;
	case 0x6a935ddd:
		InvokeCatalogItemCommand_007F1C10(0x6a2b245f, 0x6a8a358f, 0);
		break;
	case 0x6a935ddf:
		InvokeCatalogItemCommand_007F1C10(0x6a2b245f, 0x6a3855d4, 0);
		break;
	case 0x6a935de6:
		InvokeCatalogItemCommand_007F1C10(0x6a2b245f, 0x05000002, 0);
		break;
	case 0x6a935df1:
		InvokeCatalogItemCommand_007F1C10(0x6a2b245f, 0x69de426b, 0);
		break;
	case 0x6a935df4:
		InvokeCatalogItemCommand_007F1C10(0x6a2b245f, 0x01000005, 0);
		break;
	case 0x6a935df7:
		InvokeCatalogItemCommand_007F1C10(0x6a2b245f, 0x01000003, 0);
		break;
	case 0x6a935dfa:
		InvokeCatalogItemCommand_007F1C10(0x6a2b245f, 0xa9dd1e4c, 0);
		break;
	case 0x6a935dfd:
		InvokeCatalogItemCommand_007F1C10(0x6a2b245f, 0x01000007, 0);
		break;
	case 0x6a935e0a:
		InvokeCatalogItemCommand_007F1C10(0x6a2b245f, 0x2a2735a0, 0);
		break;
	case 0x6a935e0d:
		InvokeCatalogItemCommand_007F1C10(0x6a2b245f, 0xea273867, 0);
		break;
	case 0x6a935e14:
		InvokeCatalogItemCommand_007F1C10(0x6a2b245f, 0x89dd094e, 0);
		break;
	case 0x6a935e11:
		InvokeCatalogItemCommand_007F1C10(0x6a2b245f, 0x4a2af441, 0);
		break;
	case 0x6a935e17:
		InvokeCatalogItemCommand_007F1C10(0x6a2b245f, 0x4a2829d1, 0);
		break;
	case 0x6a935e1e:
	{
		cISC424HourClock_007F1C10 *clock = DAT_00b43dbc_007F1C10;
		bool *dayNight = DAT_00b43c94_007F1C10->vfn_0x98();
		clock->EnableDayNightTransitionNotifications(1);
		clock->SetVisualTimeMode(1);
		*dayNight = clock->GetVisualTimeMode();
		UpdateDayNightButtons_007F1C10();
		break;
	}
	case 0x6a935e21:
	{
		cISC424HourClock_007F1C10 *clock = DAT_00b43dbc_007F1C10;
		bool *dayNight = DAT_00b43c94_007F1C10->vfn_0x98();
		clock->EnableDayNightTransitionNotifications(1);
		clock->SetVisualTimeMode(2);
		*dayNight = clock->GetVisualTimeMode();
		UpdateDayNightButtons_007F1C10();
		break;
	}
	case 0x6a935e27:
		DoDayNightMenu_007F1C10(0xca35cb74);
		break;
	case 0x6a935e2a:
	{
		cRZAutoRefCount<cSC4GamePreferencesWinProc_007F1C10> preferences_007F1C10(new cSC4GamePreferencesWinProc_007F1C10);
		preferences_007F1C10->vfn_0x14(0);
		preferences_007F1C10->DoModalWin();
		InvalidateSelfAndParents();
		break;
	}
	case 0x6a935e2d:
	{
		cRZAutoRefCount<cSC4VideoPreferencesWinProc_007F1C10> preferences_007F1C10(new cSC4VideoPreferencesWinProc_007F1C10);
		preferences_007F1C10->vfn_0x14(0);
		preferences_007F1C10->DoModalWin();
		InvalidateSelfAndParents();
		break;
	}
	case 0x6a935e34:
	{
		cRZAutoRefCount<cSC4AudioPreferencesWinProc_007F1C10> preferences_007F1C10(new cSC4AudioPreferencesWinProc_007F1C10);
		preferences_007F1C10->vfn_0x14();
		preferences_007F1C10->DoModalWin();
		InvalidateSelfAndParents();
		break;
	}
	case 0x6a935e36:
	case 0x6a935e37:
	{
		bool enabled = input->GetParameter(0)->GetValBool();
		bool wholeRange = command == 0x6a935e37 || IsKeyDownNowStatic_007F1C10(0x12);
		DAT_00b43c94_007F1C10->vfn_0x24(!enabled, wholeRange);
		break;
	}
	case 0x6a935e39:
	{
		bool enabled = input->GetParameter(0)->GetValBool();
		DAT_00b43c94_007F1C10->vfn_0x30(!enabled);
		break;
	}
	case 0x6a935e3c:
	{
		bool enabled = input->GetParameter(0)->GetValBool();
		bool other = input->GetParameter(1)->GetValBool();
		DAT_00b43c94_007F1C10->vfn_0x28(!enabled, other);
		break;
	}
	case 0x6a935e3f:
		MinimizeUI_007F1C10(mainWindow->IsVisible());
		break;
	case 0x6a935e45:
	{
		cSC4WinSnapshotAlbum_007F1C10 *album = cSC4WinSnapshotTaker_007F1C10::ShowSnapshotAlbum(1, 1, this, 0);
		if (album)
		{
			cIGZGraphicsWindowManager_007F1C10 *windowManager = FUN_00913c46_007F1C10();
			int mode = windowManager->vfn_0x90();
			album->GoToAlbumForCurrentCity(0);
			album->DoModalWin();
			album->Release();
			if (windowManager->vfn_0x60(mode))
				windowManager->vfn_0x94(mode);
		}
		break;
	}
	case 0x6a935e4b:
		cSC4WinSnapshotTaker_007F1C10::CreateWinSnapshotTaker(this, 0);
		break;
	case 0x6a9391a0:
		if (renderer)
			renderer->vfn_0x50();
		break;
	case 0x6a9753ea:
		if (flag_0x124)
		{
			cITipsWindow_007F1C10 *tips = FUN_00602600_007F1C10();
			if (tips)
				tips->vfn_0x30(!FUN_00602600_007F1C10()->vfn_0x34());
		}
		break;
	case 0x6a9753ed:
		if (flag_0x124)
		{
			cITipsWindow_007F1C10 *tips = FUN_00602600_007F1C10();
			if (tips)
				tips->vfn_0x40();
		}
		break;
	case 0x6aa9fe51:
		DAT_00b43cd8_007F1C10->flag_0xf0a = !DAT_00b43cd8_007F1C10->flag_0xf0a;
		break;
	case 0x6b730f78:
		if (DAT_00b43cec_007F1C10->vfn_0x58())
		{
			cRZAutoRefCount<cISC4ViewInputControl_007F1C10> control(new cSC4ViewInputControlNetworkTool_007F1C10(6));
			SetCurrentViewInputControl_007F1C10(control, 2);
		}
		break;
	case 0x6b98058a:
	{
		cISC4ViewInputControl_007F1C10 *current = GetCurrentViewInputControl_007F1C10();
		if (current)
		{
			uint32_t id = current->GetID();
			if (DAT_00b43db8_007F1C10->AreSignsAndLabelsVisible() && (id == 0x8b3ce416 || id == 0x8b4ce5a0 || id == 0xcbcc987e))
				RemoveAllViewInputControls_007F1C10(0);
		}
		DAT_00b43db8_007F1C10->ToggleSignsAndLabels();
		break;
	}
	case 0x6be098fa:
		if (DAT_00b43cec_007F1C10->vfn_0x58())
		{
			cRZAutoRefCount<cISC4ViewInputControl_007F1C10> control(new cSC4ViewInputControlNetworkTool_007F1C10(11));
			SetCurrentViewInputControl_007F1C10(control, 2);
		}
		break;
	case 0x8be098f4:
		if (DAT_00b43cec_007F1C10->vfn_0x58())
		{
			cRZAutoRefCount<cISC4ViewInputControl_007F1C10> control(new cSC4ViewInputControlNetworkTool_007F1C10(9));
			SetCurrentViewInputControl_007F1C10(control, 2);
		}
		break;
	case 0x8c0b0e46:
	case 0xec0b0e6a:
	{
		cRZAutoRefCount<cISC4ViewInputControl_007F1C10> control(new cSC4ViewInputControlDispatch_007F1C10((command == 0xec0b0e6a) + 5));
		SetCurrentViewInputControl_007F1C10(control, 2);
		break;
	}
	case 0xabcdee11:
	{
		cRZAutoRefCount<cSC4ViewInputControlSignLabelDemolish_007F1C10> control(new cSC4ViewInputControlSignLabelDemolish_007F1C10);
		SetCurrentViewInputControl_007F1C10(control, 2);
		break;
	}
	case 0xcab22c64:
		AddWinAnimationRecorder_007F1C10(1);
		break;
	case 0xec3e82f8:
	{
		uint32_t item = *input->GetParameter(0)->AsUint32();
		if (item)
			InvokeCatalogItemCommand_007F1C10(0x6a2b245f, item, 0);
		break;
	}
	}
	return false;
}
#pragma code_seg()
// submitted: noratheexplora; model Claude Opus 5.6
