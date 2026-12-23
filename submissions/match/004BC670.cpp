typedef unsigned int uint32_t;
void *__cdecl AllocateObject(unsigned int size);          // 0x005E55E0

class cISC4MessageManager
{
public:
	virtual void vfn_0x00(); virtual void vfn_0x04(); virtual void vfn_0x08(); virtual void vfn_0x0c(); virtual void vfn_0x10();
	virtual void RegisterTarget(void *target, int mask);  // +0x14
};
cISC4MessageManager *GetMessageManager();                 // 0x00602600

class cISC4TerrainView
{
public:
	virtual void vfn_0x00(); virtual void vfn_0x04(); virtual void vfn_0x08(); virtual void vfn_0x0c(); virtual void vfn_0x10();
	virtual void vfn_0x14(); virtual void vfn_0x18(); virtual void vfn_0x1c(); virtual void vfn_0x20(); virtual void vfn_0x24();
	virtual void SetMode(int mode);                       // +0x28
};
#define VFN4(a) virtual void vfn_##a##0(); virtual void vfn_##a##4(); virtual void vfn_##a##8(); virtual void vfn_##a##c();
class cISTETerrain
{
public:
	virtual void QueryInterface();
	virtual uint32_t AddRef();
	virtual uint32_t Release();
	virtual void vfn_0x0c(); virtual void vfn_0x10(); virtual void vfn_0x14();
	virtual float CellSize();                             // +0x18
	virtual int CellCountX();                             // +0x1c
	virtual int CellCountZ();                             // +0x20
	virtual void vfn_0x24(); virtual void vfn_0x28(); virtual void vfn_0x2c();
	VFN4(0x03) VFN4(0x04) VFN4(0x05) VFN4(0x06) VFN4(0x07) VFN4(0x08) VFN4(0x09)
	VFN4(0x0a) VFN4(0x0b) VFN4(0x0c) VFN4(0x0d) VFN4(0x0e) VFN4(0x0f)
	virtual void vfn_0x100(); virtual void vfn_0x104();
	virtual cISC4TerrainView *GetView();                  // +0x108
};
class cISC4ViewLayerManager
{
public:
	VFN4(0x00) VFN4(0x01) VFN4(0x02) VFN4(0x03) VFN4(0x04) VFN4(0x05) VFN4(0x06) VFN4(0x07)
	virtual void AddLayer(void *layer, int kind, int priority);   // +0x80
};

class cSC4MarkedCellView                                  // 0x50 bytes
{
public:
	cSC4MarkedCellView();                                 // 0x007DCC10
	static void *operator new(unsigned int size) { return AllocateObject(size); }
	virtual void vfn_0x00();
	virtual uint32_t AddRef();
	bool Init();                                          // 0x007DC200
	void SetByte(bool value);                             // 0x007DC1A0
	void SetCellSize(float x, float z);                   // 0x007DC1D0
	void SetField(bool value);                            // 0x007DC1B0
	void SetColor(const void *color);                     // 0x007DCB30
private:
	char pad_0x04[0x4c];
};

typedef void (*CellCallback)(int x, int z, void *context);
class cSC4GameOfLifeSimulator
{
public:
	void Init(int width, int height, bool clear);         // 0x004BC230
	// the three stores go through the simulator's own address in ebp (0x004BC78D), like the call before them
	void SetCallbacks(CellCallback onSet, CellCallback onClear, void *context)
	{
		mOnSet = onSet;
		mOnClear = onClear;
		mContext = context;
	}
	int field_0x00;
	int mMode;                                            // +0x04
private:
	int mWidth, mHeight;                                  // +0x08
	char *mCells, *mNextCells;                            // +0x10
	CellCallback mOnSet, mOnClear;                        // +0x18
	void *mContext;                                       // +0x20
};

extern cISTETerrain *DAT_00b43cf4;                        // 0xB43CF4
extern cISC4ViewLayerManager *DAT_00b43dd0;               // 0xB43DD0
extern char DAT_00a90438[];                               // the marker colour
void MarkCell(int x, int z, void *context);               // 0x004BBE50
bool __cdecl LoadLocalizedString(void *text, uint32_t group, uint32_t instance, int flags);   // 0x00603040

class cSC4ViewInputControl
{
public:
	virtual void vfn_0x00();
	bool Init();                                          // 0x005FB1D0
protected:
	bool mInitialized;                                    // +0x04
	char pad_0x05[0x23];
};
class cSC4ViewInputControlGameOfLife : public cSC4ViewInputControl
{
public:
	bool Init();
	void Refresh();                                       // 0x004BC4D0
private:
	int mMessageTarget;                                   // +0x28, TODO(layout): registered as a message target
	cISTETerrain *mTerrain;                               // +0x2c
	float mCellSize, mInverseCellSize;                    // +0x30
	char pad_0x38[8];
	cSC4GameOfLifeSimulator mSimulator;                   // +0x40
	cSC4MarkedCellView *mCellView;                        // +0x64
	char pad_0x68[0xc];
	char mCaption[0x14];                                  // +0x74, a string
};

#pragma code_seg(".text$004BC670")
bool cSC4ViewInputControlGameOfLife::Init()
{
	if (!mInitialized)
	{
		cSC4ViewInputControl::Init();
		GetMessageManager()->RegisterTarget(&mMessageTarget, 0xff);
		if (!mTerrain)
		{
			mTerrain = DAT_00b43cf4;
			mTerrain->AddRef();
			mCellSize = mTerrain->CellSize();
			mInverseCellSize = 1.0f / mCellSize;
		}
		if (!mCellView)
		{
			cISC4ViewLayerManager *layers = DAT_00b43dd0;   // read before the allocation, kept in edi
			mCellView = new cSC4MarkedCellView;
			mCellView->AddRef();
			mCellView->Init();
			mCellView->SetByte(true);
			mCellView->SetCellSize(mCellSize, mCellSize);
			mCellView->SetField(true);
			mCellView->SetColor(DAT_00a90438);
			layers->AddLayer(mCellView, 5, 1000);
			mTerrain->GetView()->SetMode(0);
		}
		mSimulator.mMode = 0;
		mSimulator.Init(mTerrain->CellCountX(), mTerrain->CellCountZ(), true);
		mSimulator.SetCallbacks(MarkCell, 0, this);
		Refresh();
		LoadLocalizedString(mCaption, 0x6a231eaa, 0x4a56b5fb, 0);
	}
	return true;
}
#pragma code_seg()
// submitted: noratheexplora; model Claude Opus 5.6
