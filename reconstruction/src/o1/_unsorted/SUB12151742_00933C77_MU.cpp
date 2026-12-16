// flags: o1
// nGZLog::cService::AddOutputStream (log interface at this+0x1C, vtable 0x00AD20D0, slot 7).
// Creates a stream back end (cAdDerived, 0x44 bytes, ctor 0x00935361), registers it
// under its name and optionally hands it out with an extra reference.

class cIGZOStream_00933C77;

class cIOutputBackEnd_00933C77
{
public:
	virtual bool QueryInterface(unsigned int iid, void **outPtr);
	virtual unsigned int AddRef();
	virtual unsigned int Release();
	virtual void vfn_0x0c_00933C77();
	virtual void vfn_0x10_00933C77();
	virtual void vfn_0x14_00933C77();
	virtual void vfn_0x18_00933C77();
	virtual void vfn_0x1c_00933C77();
	virtual void vfn_0x20_00933C77();
	virtual const char *GetName();
};

class cStreamBackEnd_00933C77 : public cIOutputBackEnd_00933C77
{
public:
	cStreamBackEnd_00933C77(const char *name, cIGZOStream_00933C77 *stream, bool flag);   // 0x00935361
private:
	char pad_0x04[0x40];
};

class cBackEndRef_00933C77
{
public:
	cBackEndRef_00933C77(cIOutputBackEnd_00933C77 *p);   // 0x004F20C0
	cIOutputBackEnd_00933C77 *ptr;
};

namespace nGZLog
{
class cIOutputBackEnd_00933C77;
class cLogService_00933C77
{
public:
	virtual bool QueryInterface(unsigned int iid, void **outPtr);
	virtual unsigned int AddRef();
	virtual unsigned int Release();
	virtual bool AddOutputBackEnd_00933C77(const char *name, ::cIOutputBackEnd_00933C77 *backEnd);
	virtual bool RemoveBackend_00933C77(const char *name);
	virtual void ClearBackends_00933C77();
	virtual const char *GetTitleText_00933C77();
	virtual bool AddOutputStream(const char *name, cIGZOStream_00933C77 *stream, bool flag, ::cIOutputBackEnd_00933C77 **out);
};
}

#pragma code_seg(".text$00933C77")
bool nGZLog::cLogService_00933C77::AddOutputStream(const char *name, cIGZOStream_00933C77 *stream, bool flag, ::cIOutputBackEnd_00933C77 **out)
{
	::cIOutputBackEnd_00933C77 *p;
	cStreamBackEnd_00933C77 *b = new cStreamBackEnd_00933C77(name, stream, flag);
	{
	cBackEndRef_00933C77 ref(b);
	p = ref.ptr;
	}
	if (!p)
		return false;
	AddOutputBackEnd_00933C77(p->GetName(), p);
	if (out)
	{
		*out = p;
		p->AddRef();
	}
	p->Release();
	return true;
}
#pragma code_seg()
// submitted: noratheexplora
