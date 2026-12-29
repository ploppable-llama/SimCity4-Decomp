// cSCExemplarResourceView_00669990: replaces the properties of the editable copy of the shown resource by those of the original
// (interface and method names inferred from their use)
typedef unsigned int uint32_t;

// smart pointer that clears itself when it is destroyed (0x00669B6F)
template <class T> class cRZAutoRefCount
{
public:
	cRZAutoRefCount() : p(0) {}
	~cRZAutoRefCount()
	{
		if (p)
		{
			p->Release();
			p = 0;
		}
	}
	T *operator->() const { return p; }
	T **AsPPObj_00669990() { return &p; }

private:
	T *p;
};
class cIGZUnknown
{
public:
	virtual bool QueryInterface(uint32_t riid, void **object);
	virtual uint32_t AddRef();
	virtual uint32_t Release();
};
class cISCProperty_00669990 : public cIGZUnknown
{
};
class cIGZUnknownList_00669990 : public cIGZUnknown
{
public:
	virtual int GetSize();                                        // +0x0c
	virtual void vfn_0x10_00669990(); virtual void vfn_0x14_00669990(); virtual void vfn_0x18_00669990(); virtual void vfn_0x1c_00669990();
	virtual void vfn_0x20_00669990(); virtual void vfn_0x24_00669990(); virtual void vfn_0x28_00669990(); virtual void vfn_0x2c_00669990();
	virtual bool GetNext(uint32_t riid, cISCProperty_00669990 **item);      // +0x30
};
class cISCPropertyHolder_00669990 : public cIGZUnknown
{
public:
	virtual void vfn_0x0c_00669990();
	virtual bool GetPropertyList(cIGZUnknownList_00669990 **list);          // +0x10
	virtual void vfn_0x14_00669990(); virtual void vfn_0x18_00669990(); virtual void vfn_0x1c_00669990(); virtual void vfn_0x20_00669990();
	virtual void vfn_0x24_00669990(); virtual void vfn_0x28_00669990(); virtual void vfn_0x2c_00669990(); virtual void vfn_0x30_00669990();
	virtual void vfn_0x34_00669990(); virtual void vfn_0x38_00669990();
	virtual bool AddProperty(cISCProperty_00669990 *property, bool notify); // +0x3c
	virtual void vfn_0x40_00669990(); virtual void vfn_0x44_00669990();
	virtual bool RemoveAllProperties(int);                         // +0x48
};
class cISCResExemplarCohort_00669990 : public cIGZUnknown
{
public:
	virtual void vfn_0x0c_00669990(); virtual void vfn_0x10_00669990(); virtual void vfn_0x14_00669990();
	virtual int GetParent();                                    // +0x18
	virtual void SetParent(int parent, int);                    // +0x1c
	virtual void vfn_0x20_00669990();
	virtual cISCPropertyHolder_00669990 *AsISCPropertyHolder();                // +0x24
};
class cISCResExemplar_00669990 : public cIGZUnknown
{
public:
	virtual void vfn_0x0c_00669990(); virtual void vfn_0x10_00669990(); virtual void vfn_0x14_00669990(); virtual void vfn_0x18_00669990();
	virtual cISCPropertyHolder_00669990 *AsISCPropertyHolder();                // +0x1c
	virtual void vfn_0x20_00669990();
	virtual int GetCohort();                                    // +0x24
	virtual void SetCohort(int parent, int);                    // +0x28
};
struct cGZPersistResourceKey
{
	uint32_t type, group, instance;
};
class cIGZPersistResourceManager_00669990 : public cIGZUnknown
{
public:
	virtual bool GetResource(const cGZPersistResourceKey &key, uint32_t riid, void **object, uint32_t, void *);   // +0x0c
	virtual bool GetPrivateResource(const cGZPersistResourceKey &key, uint32_t riid, void **object, uint32_t, void *);          // +0x10
	virtual void vfn_0x14_00669990(); virtual void vfn_0x18_00669990(); virtual void vfn_0x1c_00669990(); virtual void vfn_0x20_00669990();
	virtual void vfn_0x24_00669990(); virtual void vfn_0x28_00669990(); virtual void vfn_0x2c_00669990(); virtual void vfn_0x30_00669990();
	virtual void vfn_0x34_00669990();
	virtual bool TestForKey(const cGZPersistResourceKey &key);    // +0x38
};
extern cIGZPersistResourceManager_00669990 *gResourceManager_00669990;                   // 0x00B43CA8

class cSCExemplarResourceView_00669990
{
public:
	void ReloadProperties();
	char pad_0x00[0xf0];
	cGZPersistResourceKey key;   // +0xf0
};

#pragma code_seg(".text$00669990")
void cSCExemplarResourceView_00669990::ReloadProperties()
{
	cIGZPersistResourceManager_00669990 *resources = gResourceManager_00669990;
	if (resources->TestForKey(key))
	{
		cIGZUnknownList_00669990 *list;
		if (key.type == 0x05342861)
		{
			cISCResExemplarCohort_00669990 *source = 0;
			cISCResExemplarCohort_00669990 *copy = 0;
			bool loaded = resources->GetPrivateResource(key, 0x452160fb, (void **)&source, 0, 0);
			if (loaded)
				loaded = resources->GetResource(key, 0x452160fb, (void **)&copy, 0, 0);
			if (loaded)
			{
				copy->AsISCPropertyHolder()->RemoveAllProperties(0);
				copy->SetParent(source->GetParent(), 0);
				if (source->AsISCPropertyHolder()->GetPropertyList(&list))
				{
					for (int count = list->GetSize(); count > 0; --count)
					{
						cISCProperty_00669990 *property;
						if (list->GetNext(0x452160ec, &property))
						{
							copy->AsISCPropertyHolder()->AddProperty(property, false);
							property->Release();
						}
					}
					list->Release();
				}
			}
			if (source)
			{
				source->Release();
				source = 0;
			}
			if (copy)
			{
				copy->Release();
				copy = 0;
			}
		}
		else
		{
			cISCResExemplar_00669990 *source = 0;
			cISCResExemplar_00669990 *copy = 0;
			bool loaded = resources->GetPrivateResource(key, 0xa52160f5, (void **)&source, 0, 0);
			if (loaded)
				loaded = resources->GetResource(key, 0xa52160f5, (void **)&copy, 0, 0);
			if (loaded)
			{
				copy->AsISCPropertyHolder()->RemoveAllProperties(0);
				copy->SetCohort(source->GetCohort(), 0);
				if (source->AsISCPropertyHolder()->GetPropertyList(&list))
				{
					for (int count = list->GetSize(); count > 0; --count)
					{
						cISCProperty_00669990 *property;
						if (list->GetNext(0x452160ec, &property))
						{
							copy->AsISCPropertyHolder()->AddProperty(property, false);
							property->Release();
						}
					}
					list->Release();
				}
			}
			if (source)
			{
				source->Release();
				source = 0;
			}
			if (copy)
			{
				copy->Release();
				copy = 0;
			}
		}
	}
}
#pragma code_seg()



// submitted: noratheexplora; model Claude Opus 5.6
