// flags: o1
// nGZLog::cService::AddOutputStream (log interface at this+0x1C, vtable 0x00AD20D0, slot 7).
// Creates a stream back end (cAdDerived, 0x44 bytes, ctor 0x00935361), registers it
// under its name and optionally hands it out with an extra reference.

class cIGZOStream;

class cIOutputBackEnd
{
public:
	virtual bool QueryInterface(unsigned int iid, void **outPtr);
	virtual unsigned int AddRef();
	virtual unsigned int Release();
	virtual void vfn_0x0c();
	virtual void vfn_0x10();
	virtual void vfn_0x14();
	virtual void vfn_0x18();
	virtual void vfn_0x1c();
	virtual void vfn_0x20();
	virtual const char *GetName();
};

class cStreamBackEnd : public cIOutputBackEnd
{
public:
	cStreamBackEnd(const char *name, cIGZOStream *stream, bool flag);   // 0x00935361
private:
	char pad_0x04[0x40];
};

class cBackEndRef
{
public:
	cBackEndRef(cIOutputBackEnd *p);   // 0x004F20C0
	cIOutputBackEnd *ptr;
};

namespace nGZLog
{
class cIOutputBackEnd;
class cLogService
{
public:
	virtual bool QueryInterface(unsigned int iid, void **outPtr);
	virtual unsigned int AddRef();
	virtual unsigned int Release();
	virtual bool AddOutputBackEnd(const char *name, ::cIOutputBackEnd *backEnd);
	virtual bool RemoveBackend(const char *name);
	virtual void ClearBackends();
	virtual const char *GetTitleText();
	virtual bool AddOutputStream(const char *name, cIGZOStream *stream, bool flag, ::cIOutputBackEnd **out);
};
}

#pragma code_seg(".text$00933C77")
bool nGZLog::cLogService::AddOutputStream(const char *name, cIGZOStream *stream, bool flag, ::cIOutputBackEnd **out)
{
	::cIOutputBackEnd *p;
	cStreamBackEnd *b = new cStreamBackEnd(name, stream, flag);
	{
	cBackEndRef ref(b);
	p = ref.ptr;
	}
	if (!p)
		return false;
	AddOutputBackEnd(p->GetName(), p);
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
