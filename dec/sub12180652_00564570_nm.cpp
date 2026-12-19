//@@block 00564570
typedef unsigned int uint32_t;

struct cGZPersistResourceKey
{
	uint32_t type, group, instance;
	cGZPersistResourceKey(uint32_t t, uint32_t g, uint32_t i) : type(t), group(g), instance(i) {}
};

struct cIGZUnknown
{
	virtual bool QueryInterface(uint32_t iid, void **out);
	virtual uint32_t AddRef();
	virtual uint32_t Release();
};

template <class T> struct cRZAutoRefCount
{
	T *p;
	cRZAutoRefCount() : p(0) {}
	~cRZAutoRefCount() { if (p) p->Release(); }
	T *operator->() const { return p; }
	operator T *() const { return p; }
	void **AsPPVoid()
	{
		if (p) { T *t = p; p = 0; t->Release(); }
		return (void **)&p;
	}
};


struct cIVariant
{
	virtual void v00(); virtual void v04(); virtual void v08(); virtual void v0c();
	virtual uint32_t Count();                       // 0x10
	virtual void v14(); virtual void v18(); virtual void v1c(); virtual void v20(); virtual void v24(); virtual void v28(); virtual void v2c();
	virtual void v30(); virtual void v34(); virtual void v38(); virtual void v3c(); virtual void v40(); virtual void v44(); virtual void v48(); virtual void v4c();
	virtual void v50(); virtual void v54(); virtual void v58(); virtual void v5c(); virtual void v60(); virtual void v64(); virtual void v68(); virtual void v6c();
	virtual void v70(); virtual void v74(); virtual void v78(); virtual void v7c(); virtual void v80(); virtual void v84(); virtual void v88(); virtual void v8c();
	virtual void v90(); virtual void v94(); virtual void v98(); virtual void v9c(); virtual void va0(); virtual void va4(); virtual void va8(); virtual void vac();
	virtual void vb0(); virtual void vb4(); virtual void vb8(); virtual void vbc(); virtual void vc0(); virtual void vc4(); virtual void vc8(); virtual void vcc();
	virtual void vd0(); virtual void vd4(); virtual void vd8(); virtual void vdc(); virtual void ve0(); virtual void ve4(); virtual void ve8(); virtual void vec();
	virtual void vf0(); virtual void vf4(); virtual void vf8(); virtual void vfc(); virtual void v100(); virtual void v104(); virtual void v108(); virtual void v10c();
	virtual void v110(); virtual void v114(); virtual void v118(); virtual void v11c(); virtual void v120(); virtual void v124(); virtual void v128(); virtual void v12c();
	virtual void v130(); virtual void v134(); virtual void v138(); virtual void v13c(); virtual void v140(); virtual void v144(); virtual void v148(); virtual void v14c();
	virtual void v150(); virtual void v154(); virtual void v158(); virtual void v15c(); virtual void v160(); virtual void v164(); virtual void v168(); virtual void v16c();
	virtual void v170(); virtual void v174(); virtual void v178(); virtual void v17c(); virtual void v180(); virtual void v184(); virtual void v188(); virtual void v18c();
	virtual void v190(); virtual void v194(); virtual void v198();
	virtual uint32_t *RefUint32();                  // 0x19c
};

struct cISCProperty
{
	virtual void v00(); virtual void v04(); virtual void v08(); virtual void v0c(); virtual void v10();
	virtual cIVariant *GetPropertyValue();          // 0x14
};

struct cISCPropertyHolder
{
	virtual void v00(); virtual void v04(); virtual void v08(); virtual void v0c(); virtual void v10(); virtual void v14(); virtual void v18(); virtual void v1c(); virtual void v20();
	virtual cISCProperty *GetProperty(uint32_t id); // 0x24
};

struct cISCResExemplar : cIGZUnknown
{
	virtual void v0c(); virtual void v10(); virtual void v14(); virtual void v18();
	virtual cISCPropertyHolder *AsISCPropertyHolder(); // 0x1c
};

struct cIGZResourceManager
{
	virtual void v00(); virtual void v04(); virtual void v08();
	virtual bool GetResource(const cGZPersistResourceKey &key, uint32_t iid, void **out, uint32_t a, uint32_t b); // 0x0c
};

struct cIGZWinText : cIGZUnknown
{
	virtual void v0c();
	virtual void SetText(int text);                 // 0x10
	virtual void v14();
	virtual void SetValue(int value);               // 0x18
};

struct cIGZWinParent : cIGZUnknown
{
	virtual void v0c(); virtual void v10(); virtual void v14(); virtual void v18();
	virtual void SetTarget(void *target);           // 0x1c
};

struct cIGZWinFlags : cIGZUnknown
{
	virtual void v0c(); virtual void v10(); virtual void v14(); virtual void v18(); virtual void v1c();
	virtual void SetFlags(int a, int b);            // 0x20
};

struct cIGZWin : cIGZUnknown
{
	virtual void v0c(); virtual void v10(); virtual void v14(); virtual void v18(); virtual void v1c();
	virtual void v20(); virtual void v24(); virtual void v28(); virtual void v2c(); virtual void v30(); virtual void v34(); virtual void v38(); virtual void v3c();
	virtual void v40(); virtual void v44(); virtual void v48(); virtual void v4c(); virtual void v50(); virtual void v54(); virtual void v58(); virtual void v5c();
	virtual void v60(); virtual void v64(); virtual void v68(); virtual void v6c(); virtual void v70(); virtual void v74(); virtual void v78(); virtual void v7c();
	virtual void v80(); virtual void v84(); virtual void v88(); virtual void v8c();
	virtual bool GetChildAs(uint32_t id, uint32_t iid, void **out); // 0x90
	virtual void v94(); virtual void v98(); virtual void v9c(); virtual void va0();
	virtual int GetW();                             // 0xa4
	virtual int GetH();                             // 0xa8
	virtual void vac();
	virtual void vb0(); virtual void vb4(); virtual void vb8(); virtual void vbc(); virtual void vc0(); virtual void vc4(); virtual void vc8(); virtual void vcc();
	virtual void vd0(); virtual void vd4(); virtual void vd8(); virtual void vdc();
	virtual void SetPosition(int x, int y);         // 0xe0
	virtual void ve4(); virtual void ve8(); virtual void vec();
	virtual void vf0(); virtual void vf4(); virtual void vf8(); virtual void vfc(); virtual void v100(); virtual void v104(); virtual void v108(); virtual void v10c();
	virtual void v110(); virtual void v114();
	virtual void BringToFront();                    // 0x118
};


struct cIViewWin
{
	virtual void v00(); virtual void v04(); virtual void v08();
	virtual cIGZWin *AsIGZWin();                    // 0x0c
	virtual void v10(); virtual void v14(); virtual void v18(); virtual void v1c();
	virtual void v20(); virtual void v24(); virtual void v28(); virtual void v2c(); virtual void v30(); virtual void v34(); virtual void v38(); virtual void v3c();
	virtual void v40(); virtual void v44(); virtual void v48(); virtual void v4c(); virtual void v50(); virtual void v54(); virtual void v58(); virtual void v5c();
	virtual void v60(); virtual void v64(); virtual void v68(); virtual void v6c(); virtual void v70(); virtual void v74(); virtual void v78(); virtual void v7c();
	virtual void v80(); virtual void v84(); virtual void v88(); virtual void v8c(); virtual void v90(); virtual void v94(); virtual void v98(); virtual void v9c();
	virtual void va0(); virtual void va4(); virtual void va8(); virtual void vac(); virtual void vb0(); virtual void vb4(); virtual void vb8(); virtual void vbc();
	virtual void vc0(); virtual void vc4(); virtual void vc8(); virtual void vcc(); virtual void vd0(); virtual void vd4(); virtual void vd8(); virtual void vdc();
	virtual void SetFocus(uint32_t id);             // 0xe0
};

struct cSLBuffer
{
	void *vtbl;
	int text;
	char pad_0x8[0x28];
	cSLBuffer(int a, int b, int c, int d, char e);
	~cSLBuffer();
};

extern cIGZResourceManager *DAT_00b43ca8;
bool GetPropertyUint32(cISCPropertyHolder *props, uint32_t id, uint32_t *out);
bool LoadWindow(cGZPersistResourceKey *key, cIGZWin *parent, uint32_t id, uint32_t iid, void **out);

struct cSC4ViewInputControlPlayerDrive
{
	char pad_0x0[0x1c];
	cIViewWin *view;
	char pad_0x20[0x2c - 0x20];
	char target[0xa4 - 0x2c];
	cRZAutoRefCount<cIGZWin> dashboard;
	cRZAutoRefCount<cIGZWin> panel;
	void ShowUI(uint32_t instance);
};

#pragma code_seg(".text$00564570")
void cSC4ViewInputControlPlayerDrive::ShowUI(uint32_t instance)
{
	uint32_t focusId = 0;
	if (!dashboard)
	{
		{
			cGZPersistResourceKey key(0x6534284a, 0x690f693f, instance);
		cRZAutoRefCount<cISCResExemplar> exemplar;
		if (DAT_00b43ca8->GetResource(key, 0xa52160f5, exemplar.AsPPVoid(), 0, 0))
		{
			cISCPropertyHolder *props = exemplar->AsISCPropertyHolder();
			cGZPersistResourceKey dashKey(0, 0x96a006b0, 0);
			cGZPersistResourceKey panelKey(0, 0x96a006b0, 0x8c1a5c9f);
			GetPropertyUint32(props, 0x2be8e61b, &dashKey.instance);
			GetPropertyUint32(props, 0xec1b2361, &focusId);
			LoadWindow(&dashKey, view->AsIGZWin(), 0x4bcb938a, 0x22ba0121, dashboard.AsPPVoid());
			if (dashboard)
			{
				cISCProperty *ids = props->GetProperty(0x2be8e834);
				cISCProperty *texts = props->GetProperty(0x2be8e6cb);
				cISCProperty *values = props->GetProperty(0xabe8e6cc);
				if (ids && texts && values)
				{
					uint32_t count = ids->GetPropertyValue()->Count();
					for (uint32_t i = 0; i < count; i++)
					{
						uint32_t id = ids->GetPropertyValue()->RefUint32()[i];
						uint32_t text = texts->GetPropertyValue()->RefUint32()[i];
						uint32_t value = values->GetPropertyValue()->RefUint32()[i];
						cRZAutoRefCount<cIGZWinText> child;
						if (dashboard->GetChildAs(id, 0xbcbf1df, (void **)&child))
						{
							cSLBuffer buffer(0, 0x46a006b0, text, 1, 0);
							child->SetText(buffer.text);
							child->SetValue(value);
						}
					}
				}
				cRZAutoRefCount<cIGZWinFlags> flags;
				cRZAutoRefCount<cIGZWinParent> parent;
				if (dashboard->QueryInterface(0x5386d516, (void **)&parent))
					parent->SetTarget(target);
				if (dashboard->GetChildAs(0xbc3b559, 0xca318385, flags.AsPPVoid()))
					flags->SetFlags(0x11, 0x10);
				{
					cIGZWin *parentH = view->AsIGZWin();
					cIGZWin *win = dashboard;
					cIGZWin *parentW = view->AsIGZWin();
					dashboard->SetPosition((parentW->GetW() - dashboard->GetW()) / 2, parentH->GetH() - win->GetH());
				}
				LoadWindow(&panelKey, view->AsIGZWin(), 0xec1a5cbf, 0x22ba0121, panel.AsPPVoid());
				if (panel)
				{
					cRZAutoRefCount<cIGZWinParent> panelParent;
					panel->BringToFront();
					cIGZWin *parentH = view->AsIGZWin();
					cIGZWin *win = panel;
					cIGZWin *parentW = view->AsIGZWin();
					panel->SetPosition((parentW->GetW() - panel->GetW()) / 2, parentH->GetH() - win->GetH());
					if (panel->QueryInterface(0x5386d516, panelParent.AsPPVoid()))
						panelParent->SetTarget(target);
				}
			}
		}
		}
		if (focusId)
			view->SetFocus(focusId);
	}
}
#pragma code_seg()

// submitted: ploppable-llama; model claude-opus-5-5
// improves: 00564570
