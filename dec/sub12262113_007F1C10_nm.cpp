// cSC4View3DWin::ProcessCommand (007F1C10): keyboard and menu commands of the city view.
// The label, sign and sign demolition tools use smart pointers of their own type: the original
// keeps one null path per tool there, while the network and dispatch tools share theirs.
#include "cRZAutoRefCount.h"
#include "gzcom.h"

class cISC4ViewInputControl : public cIGZUnknown
{
public:
	virtual void vfn_0x0c(); virtual void vfn_0x10();
	virtual uint32_t GetID();                        // +0x14
	virtual void vfn_0x18(); virtual void vfn_0x1c(); virtual void vfn_0x20(); virtual void vfn_0x24(); virtual void vfn_0x28(); virtual void vfn_0x2c();
	virtual bool vfn_0x30();                         // +0x30
};
class cSC4ViewInputControlLabelTool : public cISC4ViewInputControl
{
public:
	cSC4ViewInputControlLabelTool();
	virtual bool QueryInterface(uint32_t riid, void **ppvObj);
	virtual uint32_t AddRef();
	virtual uint32_t Release();
	char pad_0x04[0x44 - 4];
};
class cSC4ViewInputControlSignTool : public cISC4ViewInputControl
{
public:
	cSC4ViewInputControlSignTool();
	virtual bool QueryInterface(uint32_t riid, void **ppvObj);
	virtual uint32_t AddRef();
	virtual uint32_t Release();
	char pad_0x04[0x80 - 4];
};
class cSC4ViewInputControlSignLabelDemolish : public cISC4ViewInputControl
{
public:
	cSC4ViewInputControlSignLabelDemolish();
	virtual bool QueryInterface(uint32_t riid, void **ppvObj);
	virtual uint32_t AddRef();
	virtual uint32_t Release();
	char pad_0x04[0x30 - 4];
};
class cSC4ViewInputControlNetworkTool : public cISC4ViewInputControl
{
public:
	cSC4ViewInputControlNetworkTool(int networkTool);
	virtual bool QueryInterface(uint32_t riid, void **ppvObj);
	virtual uint32_t AddRef();
	virtual uint32_t Release();
	char pad_0x04[0x58 - 4];
};
class cSC4ViewInputControlDemolish : public cISC4ViewInputControl
{
public:
	cSC4ViewInputControlDemolish();
	virtual bool QueryInterface(uint32_t riid, void **ppvObj);
	virtual uint32_t AddRef();
	virtual uint32_t Release();
	char pad_0x04[0xd8 - 4];
};
class cSC4ViewInputControlQuery : public cISC4ViewInputControl
{
public:
	cSC4ViewInputControlQuery(int queryType, int cursorSize);
	virtual bool QueryInterface(uint32_t riid, void **ppvObj);
	virtual uint32_t AddRef();
	virtual uint32_t Release();
	char pad_0x04[0xa0 - 4];
};
class cSC4ViewInputControlDispatch : public cISC4ViewInputControl
{
public:
	cSC4ViewInputControlDispatch(int dispatchType);
	virtual bool QueryInterface(uint32_t riid, void **ppvObj);
	virtual uint32_t AddRef();
	virtual uint32_t Release();
	char pad_0x04[0x90 - 4];
};
class cSC4GamePreferencesWinProc : public cIGZUnknown
{
public:
	cSC4GamePreferencesWinProc();
	virtual bool QueryInterface(uint32_t riid, void **ppvObj);
	virtual uint32_t AddRef();
	virtual uint32_t Release();
	virtual void vfn_0x0c(); virtual void vfn_0x10();
	virtual bool vfn_0x14(int);
	void DoModalWin();
	char pad_0x04[0x10 - 4];
};
class cSC4VideoPreferencesWinProc : public cIGZUnknown
{
public:
	cSC4VideoPreferencesWinProc();
	virtual bool QueryInterface(uint32_t riid, void **ppvObj);
	virtual uint32_t AddRef();
	virtual uint32_t Release();
	virtual void vfn_0x0c(); virtual void vfn_0x10();
	virtual bool vfn_0x14(int);
	void DoModalWin();
	char pad_0x04[0x20 - 4];
};
class cSC4AudioPreferencesWinProc : public cIGZUnknown
{
public:
	cSC4AudioPreferencesWinProc();
	virtual bool QueryInterface(uint32_t riid, void **ppvObj);
	virtual uint32_t AddRef();
	virtual uint32_t Release();
	virtual void vfn_0x0c(); virtual void vfn_0x10();
	virtual bool vfn_0x14();
	void DoModalWin();
	char pad_0x04[0x80 - 4];
};
class cIGZVariant : public cIGZUnknown
{
public:
	virtual void vfn_0x0c(); virtual void vfn_0x10(); virtual void vfn_0x14(); virtual void vfn_0x18(); virtual void vfn_0x1c(); virtual void vfn_0x20();
	virtual bool GetValBool() const;                 // +0x24
	virtual void vfn_0x28(); virtual void vfn_0x2c(); virtual void vfn_0x30(); virtual void vfn_0x34(); virtual void vfn_0x38(); virtual void vfn_0x3c();
	virtual void vfn_0x40(); virtual void vfn_0x44(); virtual void vfn_0x48(); virtual void vfn_0x4c(); virtual void vfn_0x50(); virtual void vfn_0x54();
	virtual void vfn_0x58(); virtual void vfn_0x5c(); virtual void vfn_0x60(); virtual void vfn_0x64(); virtual void vfn_0x68(); virtual void vfn_0x6c();
	virtual void vfn_0x70(); virtual void vfn_0x74(); virtual void vfn_0x78(); virtual void vfn_0x7c(); virtual void vfn_0x80(); virtual void vfn_0x84();
	virtual void vfn_0x88(); virtual void vfn_0x8c(); virtual void vfn_0x90(); virtual void vfn_0x94(); virtual void vfn_0x98(); virtual void vfn_0x9c();
	virtual void vfn_0xa0(); virtual void vfn_0xa4(); virtual void vfn_0xa8(); virtual void vfn_0xac(); virtual void vfn_0xb0(); virtual void vfn_0xb4();
	virtual void vfn_0xb8(); virtual void vfn_0xbc(); virtual void vfn_0xc0(); virtual void vfn_0xc4(); virtual void vfn_0xc8(); virtual void vfn_0xcc();
	virtual void vfn_0xd0(); virtual void vfn_0xd4(); virtual void vfn_0xd8(); virtual void vfn_0xdc(); virtual void vfn_0xe0(); virtual void vfn_0xe4();
	virtual void vfn_0xe8(); virtual void vfn_0xec(); virtual void vfn_0xf0(); virtual void vfn_0xf4(); virtual void vfn_0xf8(); virtual void vfn_0xfc();
	virtual void vfn_0x100(); virtual void vfn_0x104(); virtual void vfn_0x108(); virtual void vfn_0x10c(); virtual void vfn_0x110(); virtual void vfn_0x114();
	virtual void vfn_0x118(); virtual void vfn_0x11c(); virtual void vfn_0x120();
	virtual const uint32_t *RefUint32() const;       // +0x124
};
class cIGZCommandParameterSet : public cIGZUnknown
{
public:
	virtual void vfn_0x0c(); virtual void vfn_0x10();
	virtual cIGZVariant *GetParameter(int index);    // +0x14
};
class cISC4Simulator : public cIGZUnknown
{
public:
	virtual void vfn_0x0c(); virtual void vfn_0x10(); virtual void vfn_0x14(); virtual void vfn_0x18(); virtual void vfn_0x1c(); virtual void vfn_0x20();
	virtual void Pause();                            // +0x24
	virtual void vfn_0x28(); virtual void vfn_0x2c();
	virtual void Resume();                           // +0x30
	virtual void vfn_0x34(); virtual void vfn_0x38();
	virtual bool IsPaused();                         // +0x3c
	virtual void vfn_0x40(); virtual void vfn_0x44(); virtual void vfn_0x48(); virtual void vfn_0x4c(); virtual void vfn_0x50(); virtual void vfn_0x54();
	virtual void vfn_0x58(); virtual void vfn_0x5c(); virtual void vfn_0x60(); virtual void vfn_0x64(); virtual void vfn_0x68(); virtual void vfn_0x6c();
	virtual void SetSpeed(int speed);                // +0x70
};
class cISC4City : public cIGZUnknown
{
public:
	virtual void vfn_0x0c(); virtual void vfn_0x10(); virtual void vfn_0x14(); virtual void vfn_0x18(); virtual void vfn_0x1c(); virtual void vfn_0x20();
	virtual void vfn_0x24(); virtual void vfn_0x28(); virtual void vfn_0x2c(); virtual void vfn_0x30(); virtual void vfn_0x34(); virtual void vfn_0x38();
	virtual void vfn_0x3c(); virtual void vfn_0x40(); virtual void vfn_0x44(); virtual void vfn_0x48(); virtual void vfn_0x4c(); virtual void vfn_0x50();
	virtual void vfn_0x54();
	virtual bool vfn_0x58();                         // +0x58
};
class cISC4App : public cIGZUnknown
{
public:
	virtual void vfn_0x0c(); virtual void vfn_0x10(); virtual void vfn_0x14(); virtual void vfn_0x18(); virtual void vfn_0x1c(); virtual void vfn_0x20();
	virtual void vfn_0x24(bool, bool);               // +0x24
	virtual void vfn_0x28(bool, bool);               // +0x28
	virtual void vfn_0x2c();
	virtual void vfn_0x30(bool);                     // +0x30
	virtual void vfn_0x34(); virtual void vfn_0x38(); virtual void vfn_0x3c(); virtual void vfn_0x40(); virtual void vfn_0x44(); virtual void vfn_0x48();
	virtual void vfn_0x4c(); virtual void vfn_0x50(); virtual void vfn_0x54(); virtual void vfn_0x58(); virtual void vfn_0x5c(); virtual void vfn_0x60();
	virtual void vfn_0x64(); virtual void vfn_0x68(); virtual void vfn_0x6c(); virtual void vfn_0x70(); virtual void vfn_0x74(); virtual void vfn_0x78();
	virtual void vfn_0x7c(); virtual void vfn_0x80(); virtual void vfn_0x84(); virtual void vfn_0x88(); virtual void vfn_0x8c(); virtual void vfn_0x90();
	virtual void vfn_0x94();
	virtual bool *vfn_0x98();                        // +0x98
};
class cISC4LightingManager : public cIGZUnknown
{
public:
	virtual void vfn_0x0c(); virtual void vfn_0x10();
	virtual void vfn_0x14(int mode);                 // +0x14
	virtual bool vfn_0x18();                         // +0x18
	virtual void vfn_0x1c(); virtual void vfn_0x20(); virtual void vfn_0x24(); virtual void vfn_0x28(); virtual void vfn_0x2c(); virtual void vfn_0x30();
	virtual void vfn_0x34(); virtual void vfn_0x38(); virtual void vfn_0x3c(); virtual void vfn_0x40(); virtual void vfn_0x44(); virtual void vfn_0x48();
	virtual void vfn_0x4c(); virtual void vfn_0x50(); virtual void vfn_0x54(); virtual void vfn_0x58(); virtual void vfn_0x5c(); virtual void vfn_0x60();
	virtual void vfn_0x64(); virtual void vfn_0x68(); virtual void vfn_0x6c(); virtual void vfn_0x70();
	virtual void vfn_0x74(int);                      // +0x74
};
class cISC4DisasterManager : public cIGZUnknown
{
public:
	virtual void vfn_0x0c(); virtual void vfn_0x10(); virtual void vfn_0x14(); virtual void vfn_0x18(); virtual void vfn_0x1c(); virtual void vfn_0x20();
	virtual void vfn_0x24();                         // +0x24
	virtual bool vfn_0x28();                         // +0x28
};
class cRZMessage2Standard : public cIGZUnknown
{
public:
	static void *operator new(size_t size);
	cRZMessage2Standard();
	virtual bool QueryInterface(uint32_t riid, void **ppvObj);
	virtual uint32_t AddRef();
	virtual uint32_t Release();
	virtual void vfn_0x0c(); virtual uint32_t GetType();
	virtual void SetType(uint32_t type);      // +0x14
	char pad_0x04[0x28];
};
class cIGZMessageServer2 : public cIGZUnknown
{
public:
	virtual void vfn_0x0c();
	virtual bool MessagePost(cRZMessage2Standard *message, int priority); // +0x10
};
class cGZWin
{
public:
	virtual void vfn_0x00();
	char pad_0x04[0xe4 - 0x0c - 4];

	void InvalidateSelfAndParents();          // 0x0099BDE4
};
struct cS3DVector3
{
	float x, y, z;
	cS3DVector3(float x_, float y_, float z_) : x(x_), y(y_), z(z_) {}
};
class cIGZGraphicsWindowManager : public cIGZUnknown
{
public:
	virtual void vfn_0x0c(); virtual void vfn_0x10(); virtual void vfn_0x14(); virtual void vfn_0x18(); virtual void vfn_0x1c(); virtual void vfn_0x20();
	virtual void vfn_0x24(); virtual void vfn_0x28(); virtual void vfn_0x2c(); virtual void vfn_0x30(); virtual void vfn_0x34(); virtual void vfn_0x38();
	virtual void vfn_0x3c(); virtual void vfn_0x40(); virtual void vfn_0x44(); virtual void vfn_0x48(); virtual void vfn_0x4c(); virtual void vfn_0x50();
	virtual void vfn_0x54(); virtual void vfn_0x58(); virtual void vfn_0x5c();
	virtual bool vfn_0x60(int);                      // +0x60
	virtual void vfn_0x64(); virtual void vfn_0x68(); virtual void vfn_0x6c(); virtual void vfn_0x70(); virtual void vfn_0x74(); virtual void vfn_0x78();
	virtual void vfn_0x7c(); virtual void vfn_0x80(); virtual void vfn_0x84();
	virtual bool GetCursorPositionInWindow(cGZWin *window, int *x, int *y); // +0x88
	virtual void vfn_0x8c();
	virtual int vfn_0x90();                          // +0x90
	virtual void vfn_0x94(int);                      // +0x94
};
class cSC4CameraControl
{
public:
	void ScrollInDirection(float angle, float speed);        // 0x007CD330
	void SetViewTargetPosition(const cS3DVector3 &position);  // 0x007CD810
};
class cISC43DRender : public cIGZUnknown
{
public:
	virtual void vfn_0x0c(); virtual void vfn_0x10(); virtual void vfn_0x14(); virtual void vfn_0x18(); virtual void vfn_0x1c(); virtual void vfn_0x20();
	virtual void vfn_0x24(); virtual void vfn_0x28(); virtual void vfn_0x2c(); virtual void vfn_0x30(); virtual void vfn_0x34(); virtual void vfn_0x38();
	virtual void vfn_0x3c(); virtual void vfn_0x40(); virtual void vfn_0x44(); virtual void vfn_0x48(); virtual void vfn_0x4c();
	virtual void vfn_0x50();                         // +0x50
	virtual void vfn_0x54(); virtual void vfn_0x58(); virtual void vfn_0x5c(); virtual void vfn_0x60(); virtual void vfn_0x64(); virtual void vfn_0x68();
	virtual void vfn_0x6c(); virtual void vfn_0x70(); virtual void vfn_0x74(); virtual void vfn_0x78(); virtual void vfn_0x7c(); virtual void vfn_0x80();
	virtual void vfn_0x84(); virtual void vfn_0x88(); virtual void vfn_0x8c(); virtual void vfn_0x90(); virtual void vfn_0x94(); virtual void vfn_0x98();
	virtual void vfn_0x9c(); virtual void vfn_0xa0(); virtual void vfn_0xa4(); virtual void vfn_0xa8(); virtual void vfn_0xac(); virtual void vfn_0xb0();
	virtual void vfn_0xb4(); virtual void vfn_0xb8(); virtual void vfn_0xbc(); virtual void vfn_0xc0(); virtual void vfn_0xc4(); virtual void vfn_0xc8();
	virtual void vfn_0xcc(); virtual void vfn_0xd0(); virtual void vfn_0xd4(); virtual void vfn_0xd8(); virtual void vfn_0xdc(); virtual void vfn_0xe0();
	virtual void vfn_0xe4(); virtual void vfn_0xe8(); virtual void vfn_0xec();
	virtual bool PickTerrain(int x, int y, cS3DVector3 &position, int, int); // +0xf0
};
class cIGZWin : public cIGZUnknown
{
public:
	virtual void vfn_0x0c(); virtual void vfn_0x10(); virtual void vfn_0x14(); virtual void vfn_0x18(); virtual void vfn_0x1c(); virtual void vfn_0x20();
	virtual void vfn_0x24(); virtual void vfn_0x28(); virtual void vfn_0x2c(); virtual void vfn_0x30(); virtual void vfn_0x34(); virtual void vfn_0x38();
	virtual void vfn_0x3c(); virtual void vfn_0x40(); virtual void vfn_0x44(); virtual void vfn_0x48(); virtual void vfn_0x4c(); virtual void vfn_0x50();
	virtual void vfn_0x54(); virtual void vfn_0x58(); virtual void vfn_0x5c(); virtual void vfn_0x60(); virtual void vfn_0x64(); virtual void vfn_0x68();
	virtual void vfn_0x6c(); virtual void vfn_0x70(); virtual void vfn_0x74(); virtual void vfn_0x78(); virtual void vfn_0x7c(); virtual void vfn_0x80();
	virtual void vfn_0x84(); virtual void vfn_0x88(); virtual void vfn_0x8c(); virtual void vfn_0x90();
	virtual bool GetChildAs(uint32_t id, uint32_t riid, void **child); // +0x94
	virtual void vfn_0x98(); virtual void vfn_0x9c(); virtual void vfn_0xa0(); virtual void vfn_0xa4(); virtual void vfn_0xa8(); virtual void vfn_0xac();
	virtual void vfn_0xb0(); virtual void vfn_0xb4(); virtual void vfn_0xb8(); virtual void vfn_0xbc(); virtual void vfn_0xc0(); virtual void vfn_0xc4();
	virtual void vfn_0xc8(); virtual void vfn_0xcc(); virtual void vfn_0xd0(); virtual void vfn_0xd4(); virtual void vfn_0xd8(); virtual void vfn_0xdc();
	virtual void vfn_0xe0(); virtual void vfn_0xe4(); virtual void vfn_0xe8(); virtual void vfn_0xec(); virtual void vfn_0xf0(); virtual void vfn_0xf4();
	virtual void vfn_0xf8(); virtual void vfn_0xfc(); virtual void vfn_0x100(); virtual void vfn_0x104(); virtual void vfn_0x108(); virtual void vfn_0x10c();
	virtual void vfn_0x110(); virtual void vfn_0x114(); virtual void vfn_0x118();
	virtual bool IsVisible();                        // +0x11c
};
class cIGZWinDialog : public cIGZUnknown
{
public:
	virtual void vfn_0x0c();
	virtual bool vfn_0x10(int);                      // +0x10
	virtual void vfn_0x14();
	virtual void vfn_0x18();                         // +0x18
	virtual void vfn_0x1c();                         // +0x1c
};
class cITipsWindow : public cIGZUnknown
{
public:
	virtual void vfn_0x0c(); virtual void vfn_0x10(); virtual void vfn_0x14(); virtual void vfn_0x18(); virtual void vfn_0x1c(); virtual void vfn_0x20();
	virtual void vfn_0x24(); virtual void vfn_0x28(); virtual void vfn_0x2c();
	virtual void vfn_0x30(bool);                     // +0x30
	virtual char vfn_0x34();                         // +0x34
	virtual void vfn_0x38(); virtual void vfn_0x3c();
	virtual void vfn_0x40();                         // +0x40
};
class cSC4WinSnapshotAlbum : public cIGZUnknown
{
public:
	void GoToAlbumForCurrentCity(int);        // 0x007BDC90
	void DoModalWin();                        // 0x007B69E0
};
class cSC4WinSnapshotTaker
{
public:
	static cSC4WinSnapshotAlbum *ShowSnapshotAlbum(int, int, cGZWin *parent, int);   // 0x007BDD60
	static void CreateWinSnapshotTaker(cGZWin *parent, int);                         // 0x007B7530
};
struct sGameOptions    // TODO(layout): only the byte used here
{
	char pad_0x00[0xf0a];
	bool flag_0xf0a;
};

extern cISC4City *DAT_00b43cec;
extern cISC4App *DAT_00b43c94;
extern cISC4LightingManager *DAT_00b43dbc;
extern cISC4DisasterManager *DAT_00b43db8;
extern cIGZMessageServer2 *DAT_00b43ccc;
extern sGameOptions *DAT_00b43cd8;
extern float DAT_00b4e43c;
cIGZGraphicsWindowManager *FUN_00913c46();
cITipsWindow *FUN_00602600();
bool IsKeyDownNowStatic(int key);              // cRZKeyboard, 0x00891AE4

class cISC4View3DWin : public cIGZUnknown
{
public:
	virtual void vfn_0x0c(); virtual void vfn_0x10(); virtual void vfn_0x14(); virtual void vfn_0x18();
	virtual bool ProcessCommand(uint32_t command, cIGZCommandParameterSet *input, cIGZCommandParameterSet *output); // +0x1c
	virtual bool SetZoom(int zoom);                  // +0x20
	virtual bool ZoomIn();                           // +0x24
	virtual bool ZoomOut();                          // +0x28
	virtual void vfn_0x2c(); virtual void vfn_0x30(); virtual void vfn_0x34(); virtual void vfn_0x38();
	virtual bool RotateLeft();                       // +0x3c
	virtual bool RotateRight();                      // +0x40
	virtual void vfn_0x44(); virtual void vfn_0x48(); virtual void vfn_0x4c(); virtual void vfn_0x50(); virtual void vfn_0x54(); virtual void vfn_0x58();
	virtual void vfn_0x5c();
	virtual cISC4ViewInputControl *GetCurrentViewInputControl(); // +0x60
	virtual bool SetCurrentViewInputControl(cISC4ViewInputControl *control, int mode); // +0x64
	virtual void RemoveCurrentViewInputControl(int); // +0x68
	virtual void RemoveAllViewInputControls(int);    // +0x6c
	virtual void vfn_0x70(); virtual void vfn_0x74(); virtual void vfn_0x78(); virtual void vfn_0x7c(); virtual void vfn_0x80(); virtual void vfn_0x84();
	virtual void vfn_0x88();
	virtual void KillKeyboardScrolling();            // +0x8c
	virtual void vfn_0x90(); virtual void vfn_0x94(); virtual void vfn_0x98(); virtual void vfn_0x9c(); virtual void vfn_0xa0(); virtual void vfn_0xa4();
	virtual void vfn_0xa8(); virtual void vfn_0xac(); virtual void vfn_0xb0(); virtual void vfn_0xb4(); virtual void vfn_0xb8(); virtual void vfn_0xbc();
	virtual void vfn_0xc0(); virtual void vfn_0xc4(); virtual void vfn_0xc8(); virtual void vfn_0xcc(); virtual void vfn_0xd0(); virtual void vfn_0xd4();
	virtual void vfn_0xd8();
	virtual bool MinimizeUI(bool minimize);          // +0xdc
	virtual void vfn_0xe0(); virtual void vfn_0xe4(); virtual void vfn_0xe8();
	virtual void CloseSecondaryMenu();               // +0xec
	virtual void CloseTertiaryMenu();                // +0xf0
};
class cIGZMessageTarget2
{
public:
	virtual void vfn_0x00_p04();
};
class cIGZWinProcFilter
{
public:
	virtual void vfn_0x00_p08();
};
class cSC4View3DWin : public cISC4View3DWin, public cIGZMessageTarget2, public cIGZWinProcFilter, public cGZWin
{
public:
	virtual bool ProcessCommand(uint32_t command, cIGZCommandParameterSet *input, cIGZCommandParameterSet *output);

	void UpdateSpeedButtons();                 // 0x007E59B0
	bool ToggleContourDisplay();               // 0x007E5FB0
	void RecalcScrollVelocity();               // 0x007E6C60
	void InvokeZoningTool(int zoneType);       // 0x007E6DA0
	void UpdateDayNightButtons();              // 0x007E6EE0
	void DoDayNightMenu(uint32_t menuID);      // 0x007E70C0
	void ObliterateCity();                     // 0x007E9150
	void InvokeCatalogItemCommand(uint32_t group, uint32_t item, int);   // 0x007E9FA0
	void AddWinAnimationRecorder(int);         // 0x007F0840

	char pad_0x0e4[0xf0 - 0xe4];
	cSC4CameraControl *cameraControl;          // +0x0f0
	cISC43DRender *renderer;                   // +0x0f4
	char pad_0x0f8[0x124 - 0xf8];
	bool flag_0x124;
	char pad_0x125[0x134 - 0x125];
	int field_0x134, field_0x138;              // begin and end of the control stack
	char pad_0x13c[0x154 - 0x13c];
	cISC4Simulator *simulator;                 // +0x154
	char pad_0x158[0x18c - 0x158];
	cIGZWin *mainWindow;                       // +0x18c
	char pad_0x190[0x1f8 - 0x190];
	int secondaryMenu, tertiaryMenu;           // +0x1f8
	char pad_0x200[0x348 - 0x200];
	int keyScrollX, keyScrollY;                // +0x348
};

#pragma code_seg(".text$007F1C10")
bool cSC4View3DWin::ProcessCommand(uint32_t command, cIGZCommandParameterSet *input, cIGZCommandParameterSet *output)
{
	switch (command)
	{
	case 0x2a94826b:
	case 0x2a94826e:
	case 0x2a948272:
		keyScrollX = 0;
		keyScrollY = 0;
		RecalcScrollVelocity();
		break;
	case 0x0b980587:
	{
		cRZAutoRefCount<cSC4ViewInputControlLabelTool> control(new cSC4ViewInputControlLabelTool);
		SetCurrentViewInputControl(control, 2);
		break;
	}
	case 0x0b980581:
	{
		cRZAutoRefCount<cSC4ViewInputControlSignTool> control(new cSC4ViewInputControlSignTool);
		SetCurrentViewInputControl(control, 2);
		break;
	}
	case 0x2a948275:
		keyScrollX = 0;
		keyScrollY = 0;
		RecalcScrollVelocity();
		break;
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
		ToggleContourDisplay();
		break;
	case 0x2a94a5b6:
		if (DAT_00b43cec->vfn_0x58())
			ObliterateCity();
		break;
	case 0x2b79e72b:
		if (DAT_00b43cec->vfn_0x58())
		{
			cRZAutoRefCount<cISC4ViewInputControl> control(new cSC4ViewInputControlNetworkTool(8));
			SetCurrentViewInputControl(control, 2);
		}
		break;
	case 0x2bcbd5f1:
		SetZoom(5);
		break;
	case 0x2bfe0bea:
		InvokeCatalogItemCommand(0x6a2b245f, 0x6bb942d7, 0);
		break;
	case 0x2bfe1095:
		InvokeCatalogItemCommand(0x6a2b245f, 0x0b96ae64, 0);
		break;
	case 0x2bfe11c9:
		InvokeCatalogItemCommand(0x6a2b245f, 0x4bafba9f, 0);
		break;
	case 0x4be098f7:
		if (DAT_00b43cec->vfn_0x58())
		{
			cRZAutoRefCount<cISC4ViewInputControl> control(new cSC4ViewInputControlNetworkTool(10));
			SetCurrentViewInputControl(control, 2);
		}
		break;
	case 0x4be098fd:
		if (DAT_00b43cec->vfn_0x58())
		{
			cRZAutoRefCount<cISC4ViewInputControl> control(new cSC4ViewInputControlNetworkTool(12));
			SetCurrentViewInputControl(control, 2);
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
			simulator->SetSpeed(0);
			if (simulator->IsPaused())
				simulator->Resume();
			UpdateSpeedButtons();
		}
		break;
	case 0x6a935cb2:
		if (simulator)
		{
			simulator->SetSpeed(1);
			if (simulator->IsPaused())
				simulator->Resume();
			UpdateSpeedButtons();
		}
		break;
	case 0x6a935ca8:
	{
		cRZAutoRefCount<cIGZWinDialog> button;
		if (mainWindow->GetChildAs(0x4988bc6a, 0x8810, button.AsPPVoid()))
		{
			if (button->vfn_0x10(1))
				button->vfn_0x1c();
			else
				button->vfn_0x18();
		}
		break;
	}
	case 0x6a935cab:
	{
		cRZAutoRefCount<cIGZWinDialog> button;
		if (mainWindow->GetChildAs(0x8988bc94, 0x8810, button.AsPPVoid()))
		{
			if (button->vfn_0x10(1))
				button->vfn_0x1c();
			else
				button->vfn_0x18();
		}
		break;
	}
	case 0x6a935c34:
	{
		cRZAutoRefCount<cIGZWinDialog> button;
		if (mainWindow->GetChildAs(0x2988bc85, 0x8810, button.AsPPVoid()))
		{
			if (button->vfn_0x10(1))
				button->vfn_0x1c();
			else
				button->vfn_0x18();
		}
		break;
	}
	case 0x6a935ca4:
	{
		cRZAutoRefCount<cIGZWinDialog> button;
		if (mainWindow->GetChildAs(0xc988bc79, 0x8810, button.AsPPVoid()))
		{
			if (button->vfn_0x10(1))
				button->vfn_0x1c();
			else
				button->vfn_0x18();
		}
		break;
	}
	case 0x6a935cb5:
		if (simulator)
		{
			simulator->SetSpeed(2);
			if (simulator->IsPaused())
				simulator->Resume();
			UpdateSpeedButtons();
		}
		break;
	case 0x6a935cb7:
		ZoomIn();
		break;
	case 0x6a935cba:
		ZoomOut();
		break;
	case 0x6a935cbd:
		SetZoom(0);
		break;
	case 0x6a935cbf:
		SetZoom(1);
		break;
	case 0x6a935cc2:
		SetZoom(2);
		break;
	case 0x6a935cc4:
		SetZoom(3);
		break;
	case 0x6a935cc7:
		SetZoom(4);
		break;
	case 0x6a935cc9:
		RotateLeft();
		break;
	case 0x6a935ccc:
		RotateRight();
		break;
	case 0x6a935cd8:
		if (keyScrollX == 0 && keyScrollY == 0)
		{
			keyScrollX = -1;
			RecalcScrollVelocity();
		}
		break;
	case 0x6a935cdd:
		if (keyScrollX == 0 && keyScrollY == 0)
		{
			keyScrollY = -1;
			RecalcScrollVelocity();
		}
		break;
	case 0x6a935ce0:
		if (keyScrollX == 0 && keyScrollY == 0)
		{
			keyScrollX = 1;
			RecalcScrollVelocity();
		}
		break;
	case 0x6a935ce2:
		if (keyScrollX == 0 && keyScrollY == 0)
		{
			keyScrollY = 1;
			RecalcScrollVelocity();
		}
		break;
	case 0x6a935ce5:
	{
		cS3DVector3 position(DAT_00b4e43c, DAT_00b4e43c, DAT_00b4e43c);
		int x, y;
		cIGZGraphicsWindowManager *windowManager = FUN_00913c46();
		windowManager->GetCursorPositionInWindow(this, &x, &y);
		if (renderer->PickTerrain(x, y, position, 0, 1))
			cameraControl->SetViewTargetPosition(position);
		break;
	}
	case 0x6a935ce8:
	{
		cIGZMessageServer2 *messageServer = DAT_00b43ccc;
		if (messageServer)
		{
			cRZMessage2Standard *message = new cRZMessage2Standard;
			message->AddRef();
			message->SetType(0x277a9364);
			messageServer->MessagePost(message, 0);
			message->Release();
		}
		break;
	}
	case 0x6a935cf1:
		if (field_0x134 != field_0x138)
			RemoveAllViewInputControls(0);
		else if (tertiaryMenu)
			CloseTertiaryMenu();
		else if (secondaryMenu)
			CloseSecondaryMenu();
		break;
	case 0x6a935cf7:
		InvokeZoningTool(1);
		break;
	case 0x6a935d0b:
		InvokeZoningTool(2);
		break;
	case 0x6a935d0e:
		InvokeZoningTool(3);
		break;
	case 0x6a935d11:
		InvokeZoningTool(4);
		break;
	case 0x6a935d17:
		InvokeZoningTool(5);
		break;
	case 0x6a935d1a:
		InvokeZoningTool(6);
		break;
	case 0x6a935d1d:
		InvokeZoningTool(7);
		break;
	case 0x6a935d25:
		InvokeZoningTool(8);
		break;
	case 0x6a935d28:
		InvokeZoningTool(14);
		break;
	case 0x6a935cf3:
	case 0x6a935cf4:
	case 0x6a935d36:
		if (DAT_00b43cec->vfn_0x58())
		{
			cISC4ViewInputControl *current = GetCurrentViewInputControl();
			if (current && !current->vfn_0x30())
			{
				RemoveCurrentViewInputControl(0);
				current = GetCurrentViewInputControl();
			}
			switch (command)
			{
			case 0x6a935cf3:
				if (!current || current->GetID() != 0xc7af928e)
				{
					cRZAutoRefCount<cISC4ViewInputControl> control(new cSC4ViewInputControlQuery(0, 0x32));
					SetCurrentViewInputControl(control, 0);
				}
				break;
			case 0x6a935cf4:
				if (!current || current->GetID() != 0xc7af928f)
				{
					cRZAutoRefCount<cISC4ViewInputControl> control(new cSC4ViewInputControlQuery(1, 0x32));
					SetCurrentViewInputControl(control, 0);
				}
				break;
			case 0x6a935d36:
				if (!current || current->GetID() != 0x46ddb5f1)
				{
					cRZAutoRefCount<cISC4ViewInputControl> control(new cSC4ViewInputControlDemolish);
					SetCurrentViewInputControl(control, 0);
				}
				break;
			}
		}
		break;
	case 0x6a935d2b:
		InvokeZoningTool(9);
		break;
	case 0x6a935d2e:
		InvokeZoningTool(0);
		break;
	case 0x6a935d39:
	case 0xca935dbd:
		if (DAT_00b43cec->vfn_0x58())
		{
			cRZAutoRefCount<cISC4ViewInputControl> control(new cSC4ViewInputControlDispatch(command != 0xca935dbd));
			SetCurrentViewInputControl(control, 2);
		}
		break;
	case 0x6a935dc0:
		if (DAT_00b43cec->vfn_0x58())
		{
			cRZAutoRefCount<cISC4ViewInputControl> control(new cSC4ViewInputControlNetworkTool(0));
			SetCurrentViewInputControl(control, 2);
		}
		break;
	case 0x6a935dc2:
		if (DAT_00b43cec->vfn_0x58())
		{
			cRZAutoRefCount<cISC4ViewInputControl> control(new cSC4ViewInputControlNetworkTool(3));
			SetCurrentViewInputControl(control, 2);
		}
		break;
	case 0x6a935dc5:
		if (DAT_00b43cec->vfn_0x58())
		{
			cRZAutoRefCount<cISC4ViewInputControl> control(new cSC4ViewInputControlNetworkTool(2));
			SetCurrentViewInputControl(control, 2);
		}
		break;
	case 0x6a935dda:
		if (DAT_00b43cec->vfn_0x58())
		{
			cRZAutoRefCount<cISC4ViewInputControl> control(new cSC4ViewInputControlNetworkTool(1));
			SetCurrentViewInputControl(control, 2);
		}
		break;
	case 0x6a935dee:
		if (DAT_00b43cec->vfn_0x58())
		{
			cRZAutoRefCount<cISC4ViewInputControl> control(new cSC4ViewInputControlNetworkTool(4));
			SetCurrentViewInputControl(control, 2);
		}
		break;
	case 0x6a935de3:
		if (DAT_00b43cec->vfn_0x58())
		{
			cRZAutoRefCount<cISC4ViewInputControl> control(new cSC4ViewInputControlNetworkTool(7));
			SetCurrentViewInputControl(control, 2);
		}
		break;
	case 0x6a935deb:
		if (DAT_00b43cec->vfn_0x58())
		{
			cRZAutoRefCount<cISC4ViewInputControl> control(new cSC4ViewInputControlNetworkTool(5));
			SetCurrentViewInputControl(control, 2);
		}
		break;
	case 0x6a935dc9:
		InvokeCatalogItemCommand(0x6a2b245f, 0x05000001, 0);
		break;
	case 0x6a935ddd:
		InvokeCatalogItemCommand(0x6a2b245f, 0x6a8a358f, 0);
		break;
	case 0x6a935ddf:
		InvokeCatalogItemCommand(0x6a2b245f, 0x6a3855d4, 0);
		break;
	case 0x6a935de6:
		InvokeCatalogItemCommand(0x6a2b245f, 0x05000002, 0);
		break;
	case 0x6a935df1:
		InvokeCatalogItemCommand(0x6a2b245f, 0x69de426b, 0);
		break;
	case 0x6a935df4:
		InvokeCatalogItemCommand(0x6a2b245f, 0x01000005, 0);
		break;
	case 0x6a935df7:
		InvokeCatalogItemCommand(0x6a2b245f, 0x01000003, 0);
		break;
	case 0x6a935dfa:
		InvokeCatalogItemCommand(0x6a2b245f, 0xa9dd1e4c, 0);
		break;
	case 0x6a935dfd:
		InvokeCatalogItemCommand(0x6a2b245f, 0x01000007, 0);
		break;
	case 0x6a935e0a:
		InvokeCatalogItemCommand(0x6a2b245f, 0x2a2735a0, 0);
		break;
	case 0x6a935e0d:
		InvokeCatalogItemCommand(0x6a2b245f, 0xea273867, 0);
		break;
	case 0x6a935e14:
		InvokeCatalogItemCommand(0x6a2b245f, 0x89dd094e, 0);
		break;
	case 0x6a935e11:
		InvokeCatalogItemCommand(0x6a2b245f, 0x4a2af441, 0);
		break;
	case 0x6a935e17:
		InvokeCatalogItemCommand(0x6a2b245f, 0x4a2829d1, 0);
		break;
	case 0x6a935e1e:
	{
		cISC4LightingManager *lighting = DAT_00b43dbc;
		bool *dayNight = DAT_00b43c94->vfn_0x98();
		lighting->vfn_0x74(1);
		lighting->vfn_0x14(1);
		*dayNight = lighting->vfn_0x18();
		UpdateDayNightButtons();
		break;
	}
	case 0x6a935e21:
	{
		cISC4LightingManager *lighting = DAT_00b43dbc;
		bool *dayNight = DAT_00b43c94->vfn_0x98();
		lighting->vfn_0x74(1);
		lighting->vfn_0x14(2);
		*dayNight = lighting->vfn_0x18();
		UpdateDayNightButtons();
		break;
	}
	case 0x6a935e27:
		DoDayNightMenu(0xca35cb74);
		break;
	case 0x6a935e2a:
	{
		cRZAutoRefCount<cSC4GamePreferencesWinProc> preferences(new cSC4GamePreferencesWinProc);
		preferences->vfn_0x14(0);
		preferences->DoModalWin();
		InvalidateSelfAndParents();
		break;
	}
	case 0x6a935e2d:
	{
		cRZAutoRefCount<cSC4VideoPreferencesWinProc> preferences(new cSC4VideoPreferencesWinProc);
		preferences->vfn_0x14(0);
		preferences->DoModalWin();
		InvalidateSelfAndParents();
		break;
	}
	case 0x6a935e34:
	{
		cRZAutoRefCount<cSC4AudioPreferencesWinProc> preferences(new cSC4AudioPreferencesWinProc);
		preferences->vfn_0x14();
		preferences->DoModalWin();
		InvalidateSelfAndParents();
		break;
	}
	case 0x6a935e36:
	case 0x6a935e37:
	{
		bool enabled = input->GetParameter(0)->GetValBool();
		bool wholeRange = command == 0x6a935e37 || IsKeyDownNowStatic(0x12);
		DAT_00b43c94->vfn_0x24(!enabled, wholeRange);
		break;
	}
	case 0x6a935e39:
	{
		bool enabled = input->GetParameter(0)->GetValBool();
		DAT_00b43c94->vfn_0x30(!enabled);
		break;
	}
	case 0x6a935e3c:
	{
		bool enabled = input->GetParameter(0)->GetValBool();
		bool other = input->GetParameter(1)->GetValBool();
		DAT_00b43c94->vfn_0x28(!enabled, other);
		break;
	}
	case 0x6a935e3f:
		MinimizeUI(mainWindow->IsVisible());
		break;
	case 0x6a935e45:
	{
		cSC4WinSnapshotAlbum *album = cSC4WinSnapshotTaker::ShowSnapshotAlbum(1, 1, this, 0);
		if (album)
		{
			cIGZGraphicsWindowManager *windowManager = FUN_00913c46();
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
		cSC4WinSnapshotTaker::CreateWinSnapshotTaker(this, 0);
		break;
	case 0x6a9391a0:
		if (renderer)
			renderer->vfn_0x50();
		break;
	case 0x6a9753ea:
		if (flag_0x124)
		{
			cITipsWindow *tips = FUN_00602600();
			if (tips)
				tips->vfn_0x30(!FUN_00602600()->vfn_0x34());
		}
		break;
	case 0x6a9753ed:
		if (flag_0x124)
		{
			cITipsWindow *tips = FUN_00602600();
			if (tips)
				tips->vfn_0x40();
		}
		break;
	case 0x6aa9fe51:
		DAT_00b43cd8->flag_0xf0a = !DAT_00b43cd8->flag_0xf0a;
		break;
	case 0x6b730f78:
		if (DAT_00b43cec->vfn_0x58())
		{
			cRZAutoRefCount<cISC4ViewInputControl> control(new cSC4ViewInputControlNetworkTool(6));
			SetCurrentViewInputControl(control, 2);
		}
		break;
	case 0x6b98058a:
	{
		cISC4ViewInputControl *current = GetCurrentViewInputControl();
		if (current)
		{
			uint32_t id = current->GetID();
			if (DAT_00b43db8->vfn_0x28() && (id == 0x8b3ce416 || id == 0x8b4ce5a0 || id == 0xcbcc987e))
				RemoveAllViewInputControls(0);
		}
		DAT_00b43db8->vfn_0x24();
		break;
	}
	case 0x6be098fa:
		if (DAT_00b43cec->vfn_0x58())
		{
			cRZAutoRefCount<cISC4ViewInputControl> control(new cSC4ViewInputControlNetworkTool(11));
			SetCurrentViewInputControl(control, 2);
		}
		break;
	case 0x8be098f4:
		if (DAT_00b43cec->vfn_0x58())
		{
			cRZAutoRefCount<cISC4ViewInputControl> control(new cSC4ViewInputControlNetworkTool(9));
			SetCurrentViewInputControl(control, 2);
		}
		break;
	case 0x8c0b0e46:
	case 0xec0b0e6a:
	{
		cRZAutoRefCount<cISC4ViewInputControl> control(new cSC4ViewInputControlDispatch((command == 0xec0b0e6a) + 5));
		SetCurrentViewInputControl(control, 2);
		break;
	}
	case 0xabcdee11:
	{
		cRZAutoRefCount<cSC4ViewInputControlSignLabelDemolish> control(new cSC4ViewInputControlSignLabelDemolish);
		SetCurrentViewInputControl(control, 2);
		break;
	}
	case 0xcab22c64:
		AddWinAnimationRecorder(1);
		break;
	case 0xec3e82f8:
	{
		uint32_t item = *input->GetParameter(0)->RefUint32();
		if (item)
			InvokeCatalogItemCommand(0x6a2b245f, item, 0);
		break;
	}
	}
	return false;
}
#pragma code_seg()
// submitted: noratheexplora; model Claude Opus 5.6
// improves: 007F1C10
