struct IUnk760 {
	virtual bool QueryInterface(unsigned, void**);
	virtual unsigned AddRef();
	virtual unsigned Release();
};
struct IWin760 : IUnk760 {
	virtual void v3(); virtual void v4(); virtual void v5(); virtual void v6(); virtual void v7();
	virtual void v8(); virtual void v9(); virtual void v10(); virtual void v11(); virtual void v12();
	virtual void v13(); virtual void v14(); virtual void v15();
	virtual bool RemoveChild(IWin760*);   // +0x40
};
struct IMsgServ760 : IUnk760 {
	virtual void v3(); virtual void v4(); virtual void v5(); virtual void v6(); virtual void v7(); virtual void v8();
	virtual void Unregister(unsigned);    // +0x24
};
struct IMgr760 : IUnk760 {
	virtual void v3(); virtual void v4(); virtual void v5(); virtual void v6(); virtual void v7(); virtual void v8(); virtual void v9();
	virtual void v10(); virtual void v11(); virtual void v12(); virtual void v13(); virtual void v14(); virtual void v15(); virtual void v16();
	virtual void v17(); virtual void v18(); virtual void v19(); virtual void v20(); virtual void v21(); virtual void v22(); virtual void v23();
	virtual void v24(); virtual void v25(); virtual void v26(); virtual void v27(); virtual void v28(); virtual void v29(); virtual void v30();
	virtual void v31(); virtual void v32(); virtual void v33(); virtual void v34(); virtual void v35(); virtual void v36(); virtual void v37();
	virtual void v38(); virtual void v39(); virtual void v40(); virtual void v41(); virtual void v42();
	virtual void Refresh();               // +0xac
};
struct IMsg760 : IUnk760 {
	virtual void v3(); virtual void v4();
	virtual void SetType(unsigned);       // +0x14
};
struct IMsgPost760 : IUnk760 {
	virtual void v3();
	virtual void Post(IMsg760*, int);     // +0x10
};
struct Msg760 : IMsg760 {
	Msg760();
	char body[0x28];
};
extern IMsgServ760* g760MsgServ;  // 0xb43cb0
extern IMgr760* g760Mgr;          // 0xb43ca8
extern IMsgPost760* g760Post;     // 0xb43ccc
struct ObsList760 { void Remove(void*, int); };
struct Range760 { int a, b; void Erase(int, int); };
struct cSC4WinRegionScreen760 : IWin760 {
	bool BaseShutdown();          // 0x0099bc31
	void BaseShutdown2();         // 0x0099d2fe
	void UnregisterMsg(unsigned); // 0x007abb00
	void ClearAll();              // 0x007ac380
	bool Shutdown();
	char pad4[0xdc - 4];
	char mDC[4];                  // +0xdc
	IWin760* mE0;                 // +0xe0
	IUnk760* mE4;                 // +0xe4
	IWin760* mE8;                 // +0xe8
	IUnk760* mEC[3];              // +0xec
	IUnk760* mF8[3];              // +0xf8
	IUnk760* m104;                // +0x104
	IUnk760* m108;                // +0x108
	ObsList760 m10C;              // +0x10c
	char pad10d[0x118 - 0x10d];
	Range760 m118;                // +0x118
	char pad120[4];
	IUnk760* m124[6][2];          // +0x124
	IUnk760* m154;                // +0x154
	char pad158[0x174 - 0x158];
	IUnk760* m174;                // +0x174
};
#define REL760(m) { if (m) { IUnk760* p_ = m; m = 0; p_->Release(); } }
#pragma code_seg(".text$007B0F60")
bool cSC4WinRegionScreen760::Shutdown()
{
	if (BaseShutdown())
	{
		UnregisterMsg(0x8bb5bb46);
		if (mE8)
		{
			RemoveChild(mE8);
			REL760(mE8)
		}
		if (mE0)
		{
			RemoveChild(mE0);
			REL760(mE0)
		}
		m10C.Remove(mDC, 0);
		IMsgServ760* ms = g760MsgServ;
		if (ms)
		{
			ms->Unregister(0x6a935e3c);
			ms->Unregister(0x6a9757c2);
			ms->Unregister(0x6a935cd8);
			ms->Unregister(0x2a948275);
			ms->Unregister(0x2a94826e);
			ms->Unregister(0x6a935ce0);
			ms->Unregister(0x6a935cdd);
			ms->Unregister(0x2a948272);
			ms->Unregister(0x2a94826b);
			ms->Unregister(0x6a935ce2);
			ms->Unregister(0x6aa9fe51);
			ms->Unregister(0x0bb3c277);
			ms->Unregister(0x0bb2747d);
			ms->Unregister(0x6a935cf1);
		}
		m118.Erase(m118.a, m118.b);
		ClearAll();
		REL760(m154)
		REL760(mE4)
		REL760(m104)
		REL760(m174)
		REL760(m108)
		int i;
		for (i = 0; i < 3; i++)
			REL760(mEC[i])
		for (i = 0; i < 3; i++)
			REL760(mF8[i])
		for (i = 0; i < 6; i++)
			for (int j = 0; j < 2; j++)
				REL760(m124[i][j])
		if (g760Mgr)
			g760Mgr->Refresh();
		BaseShutdown2();
		IMsgPost760* post = g760Post;
		if (post)
		{
			IMsg760* msg = new Msg760;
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
// submitted: noratheexplora
// fixes-bug: best draft unregisters messages 2-14 through the stale mE0 pointer instead of the message server, swaps the last two message IDs, calls the 0x7b0bb0 range call on the wrong object with wrong args (original: this+0x118 with its begin/end), never decrements its 3/3 loop counters (infinite loops), and allocates/AddRefs the posted message after using it (null test on a dead loop counter). Clean rewrite; remaining diff is this in esi vs edi only (shape 0)
// improves: 007B0F60
