// flags: /nologo /c /O2 /MT /TP /GR /GX
#include <vector>
struct IUnk760_007B0F60 {
	virtual bool QueryInterface(unsigned, void**);
	virtual unsigned AddRef();
	virtual unsigned Release();
};
struct IWin760_007B0F60 : IUnk760_007B0F60 {
	virtual void v3(); virtual void v4(); virtual void v5_007B0F60(); virtual void v6_007B0F60(); virtual void v7_007B0F60();
	virtual void v8_007B0F60(); virtual void v9_007B0F60(); virtual void v10_007B0F60(); virtual void v11_007B0F60(); virtual void v12_007B0F60();
	virtual void v13_007B0F60(); virtual void v14_007B0F60(); virtual void v15_007B0F60();
	virtual bool ChildDelete(IWin760_007B0F60*);   // +0x40
};
struct IMsgServ760_007B0F60 : IUnk760_007B0F60 {
	virtual void v3(); virtual void v4(); virtual void v5_007B0F60(); virtual void v6_007B0F60(); virtual void v7_007B0F60(); virtual void v8_007B0F60();
	virtual void Unregister(unsigned);    // +0x24
};
struct IMgr760_007B0F60 : IUnk760_007B0F60 {
	virtual void v3(); virtual void v4(); virtual void v5_007B0F60(); virtual void v6_007B0F60(); virtual void v7_007B0F60(); virtual void v8_007B0F60(); virtual void v9_007B0F60();
	virtual void v10_007B0F60(); virtual void v11_007B0F60(); virtual void v12_007B0F60(); virtual void v13_007B0F60(); virtual void v14_007B0F60(); virtual void v15_007B0F60(); virtual void v16_007B0F60();
	virtual void v17_007B0F60(); virtual void v18_007B0F60(); virtual void v19_007B0F60(); virtual void v20_007B0F60(); virtual void v21_007B0F60(); virtual void v22_007B0F60(); virtual void v23_007B0F60();
	virtual void v24_007B0F60(); virtual void v25_007B0F60(); virtual void v26_007B0F60(); virtual void v27_007B0F60(); virtual void v28_007B0F60(); virtual void v29_007B0F60(); virtual void v30_007B0F60();
	virtual void v31_007B0F60(); virtual void v32_007B0F60(); virtual void v33_007B0F60(); virtual void v34_007B0F60(); virtual void v35_007B0F60(); virtual void v36_007B0F60(); virtual void v37_007B0F60();
	virtual void v38_007B0F60(); virtual void v39_007B0F60(); virtual void v40_007B0F60(); virtual void v41_007B0F60(); virtual void v42_007B0F60();
	virtual void Refresh();               // +0xac
};
struct IMsg760_007B0F60 : IUnk760_007B0F60 {
	virtual void v3(); virtual void v4();
	virtual void SetType(unsigned);       // +0x14
};
struct IMsgPost760_007B0F60 : IUnk760_007B0F60 {
	virtual void v3();
	virtual void Post(IMsg760_007B0F60*, int);     // +0x10
};
struct Msg760_007B0F60 : IMsg760_007B0F60 {
	static void *operator new(unsigned int size);   // 0x009133DA
	Msg760_007B0F60();
	char body[0x28];
};
extern IMsgServ760_007B0F60* g760MsgServ_007B0F60;  // 0xb43cb0
extern IMgr760_007B0F60* g760Mgr_007B0F60;          // 0xb43ca8
extern IMsgPost760_007B0F60* g760Post_007B0F60;     // 0xb43ccc
class cIGZMessageTarget2_007B0F60
{
public:
	virtual bool QueryInterface(unsigned riid, void **ppvObj);
	virtual unsigned AddRef();
	virtual unsigned Release();
	virtual bool DoMessage(IMsg760_007B0F60 *message);
};
class cRZAutoMsg2Notification_007B0F60
{
public:
	void RemoveNotifications(cIGZMessageTarget2_007B0F60 *target, IMsgServ760_007B0F60 *server);   // 0x91359f
private:
	std::vector<unsigned> types;
};
struct sRegionCityInfo_007B0F60
{
	sRegionCityInfo_007B0F60(const sRegionCityInfo_007B0F60 &other);
	~sRegionCityInfo_007B0F60();                      // 0x7ada00
	sRegionCityInfo_007B0F60 &operator=(const sRegionCityInfo_007B0F60 &other);
	int data[0x20];
};
class cGZWin : public IWin760_007B0F60
{
public:
	bool IsInitialized();         // 0x0099bc31
	bool Shutdown();              // 0x0099d2fe
private:
	char pad_0x04[0xdc - 4];
};
template <class T> class cRZAutoRefCount
{
public:
	cRZAutoRefCount() : pointer(0) {}
	cRZAutoRefCount(T *q) : pointer(q) { if (pointer) pointer->AddRef(); }
	~cRZAutoRefCount() { if (pointer) pointer->Release(); }
	cRZAutoRefCount &operator=(T *source)
	{
		if (source != pointer)
		{
			T *old = pointer;
			if (source)
				source->AddRef();
			pointer = source;
			if (old)
				old->Release();
		}
		return *this;
	}
	T *operator->() const { return pointer; }
	operator T *() const { return pointer; }
private:
	T *pointer;
};
class cSC4WinRegionScreen_007B0F60 : public cGZWin, public cIGZMessageTarget2_007B0F60
{
public:
	bool Shutdown();
private:
	void UnregisterMsg_007B0F60(unsigned); // 0x007abb00
	void ClearAll_007B0F60();              // 0x007ac380
	cRZAutoRefCount<IWin760_007B0F60> mRegionView;                 // +0xe0
	cRZAutoRefCount<IUnk760_007B0F60> mClouds;                 // +0xe4
	cRZAutoRefCount<IWin760_007B0F60> mBackdrop;                 // +0xe8
	cRZAutoRefCount<IUnk760_007B0F60> mTabButtons[3];              // +0xec
	cRZAutoRefCount<IUnk760_007B0F60> mTabPanels[3];              // +0xf8
	cRZAutoRefCount<IUnk760_007B0F60> field_0x104;                // +0x104
	cRZAutoRefCount<IUnk760_007B0F60> field_0x108;                // +0x108
	cRZAutoMsg2Notification_007B0F60 mNotifications;                 // +0x10c
	std::vector<sRegionCityInfo_007B0F60> mCities;         // +0x118
	cRZAutoRefCount<IUnk760_007B0F60> mMarkerSurfaces[6][2];          // +0x124
	cRZAutoRefCount<IUnk760_007B0F60> field_0x154;                // +0x154
	char pad_0x158[0x174 - 0x158];
	cRZAutoRefCount<IUnk760_007B0F60> mScroll;                // +0x174
};
#pragma code_seg(".text$007B0F60")
bool cSC4WinRegionScreen_007B0F60::Shutdown()
{
	if (IsInitialized())
	{
		UnregisterMsg_007B0F60(0x8bb5bb46);
		if (mBackdrop)
		{
			ChildDelete(mBackdrop);
			mBackdrop = 0;
		}
		if (mRegionView)
		{
			ChildDelete(mRegionView);
			mRegionView = 0;
		}
		mNotifications.RemoveNotifications(this, 0);
		IMsgServ760_007B0F60* server = g760MsgServ_007B0F60;
		if (server)
		{
			server->Unregister(0x6a935e3c);
			server->Unregister(0x6a9757c2);
			server->Unregister(0x6a935cd8);
			server->Unregister(0x2a948275);
			server->Unregister(0x2a94826e);
			server->Unregister(0x6a935ce0);
			server->Unregister(0x6a935cdd);
			server->Unregister(0x2a948272);
			server->Unregister(0x2a94826b);
			server->Unregister(0x6a935ce2);
			server->Unregister(0x6aa9fe51);
			server->Unregister(0x0bb3c277);
			server->Unregister(0x0bb2747d);
			server->Unregister(0x6a935cf1);
		}
		mCities.clear();
		ClearAll_007B0F60();
		field_0x154 = 0;
		mClouds = 0;
		field_0x104 = 0;
		mScroll = 0;
		field_0x108 = 0;
		int i;
		for (i = 0; i < 3; i++)
			mTabButtons[i] = 0;
		for (i = 0; i < 3; i++)
			mTabPanels[i] = 0;
		for (i = 0; i < 6; i++)
			for (int j = 0; j < 2; j++)
				mMarkerSurfaces[i][j] = 0;
		if (g760Mgr_007B0F60)
			g760Mgr_007B0F60->Refresh();
		cGZWin::Shutdown();
		IMsgPost760_007B0F60* post = g760Post_007B0F60;
		if (post)
		{
			IMsg760_007B0F60* msg = new Msg760_007B0F60;
			if (msg)
				msg->AddRef();
			msg->SetType(0x8bb5bb4b);
			post->Post(msg, 0);
			msg->Release();
		}
	}
	return true;
}
#pragma code_seg()
// submitted: noratheexplora; model Claude Opus 5.6
