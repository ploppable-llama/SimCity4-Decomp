// flags: o1
// NM 0093657D: orig 394 B, ours 396 B; LoadResourceSpec
#include <new>
#include <list>
#include <vector>
#include <algorithm>
#include "gzcom.h"
#include <string>
#include "cIGZString.h"
class cRZString : public cIGZString, public std::string
{
public:
	cRZString();
	// (with its default arguments, also the copy constructor)
	cRZString(const cRZString &src, uint32_t position = 0, uint32_t count = (uint32_t)-1);
	cRZString(const char *src) : std::string(src), refCount(0) {}
	cRZString(const char *src, uint32_t length);
	cRZString(const cIGZString &src);
	cRZString(char c, uint32_t count) : std::string(count, c), refCount(0) {}
	cRZString(const std::string &src) : std::string(src), refCount(0) {}
	cRZString &operator=(const cRZString &src) { std::string::operator=(src); return *this; }
	virtual ~cRZString() {}

	void MakeLower();
	void Trim();   // 0x0090E8A6
	bool BeginsWith(const char *p, uint32_t n);   // 0x0090E443
	cRZString SplitToken(const char *delim);   // 0x0090E98C
	cRZString Right(uint32_t count) const;   // 0x0090F4B3
	cRZString Mid(uint32_t pos, uint32_t count) const;   // 0x0090EA57

	virtual bool QueryInterface(uint32_t riid, void **ppvObj);
	virtual uint32_t AddRef();
	virtual uint32_t Release();

	virtual void FromChar(const char *otherStr);
	virtual void FromChar(const char *otherStr, uint32_t length);
	virtual const char *ToChar() const;
	virtual const char *Data() const;
	virtual uint32_t Strlen() const;
	virtual bool IsEqual(const cIGZString *other, bool caseSensitive) const;
	virtual bool IsEqual(const cIGZString &other, bool caseSensitive) const;
	virtual bool IsEqual(const char *other, uint32_t otherLen, bool caseSensitive) const;
	virtual int CompareTo(const cIGZString &other, bool caseSensitive) const;
	virtual int CompareTo(const char *other, uint32_t otherLen, bool caseSensitive) const;
	virtual cIGZString &operator=(const cIGZString &other);
	virtual void Copy(const cIGZString &src);
	virtual void Resize(uint32_t newLength);
	virtual cIGZString &Append(const char *src, uint32_t srcLen);
	virtual cIGZString &Append(const cIGZString &src);
	virtual cIGZString &Insert(uint32_t position, const char *src, uint32_t srcLen);
	virtual cIGZString &Insert(uint32_t position, const cIGZString &src);
	virtual cIGZString &Replace(uint32_t position, const char *src, uint32_t srcLen);
	virtual cIGZString &Replace(uint32_t position, const cIGZString &src);
	virtual cIGZString &Erase(uint32_t position, uint32_t length);
	virtual uint32_t Find(const char *needle, uint32_t position, bool caseSensitive) const;
	virtual uint32_t Find(const cIGZString &needle, uint32_t position, bool caseSensitive) const;
	virtual uint32_t RFind(const char *needle, uint32_t position, bool caseSensitive) const;
	virtual uint32_t RFind(const cIGZString &needle, uint32_t position, bool caseSensitive) const;
	virtual void Sprintf(const char *format, ...);

protected:
	uint32_t refCount;
};


template <class T, uint32_t iid, uint32_t srvid>
class cRZSysServPtrGame
{
public:
	cRZSysServPtrGame();
	~cRZSysServPtrGame();
	T *operator->() const { return srv; }
	operator T*() const { return srv; }
protected:
	T *srv;
};
class cIGZSvcBB1BD9A8
{
public:
	virtual void v0(); virtual void v1(); virtual void v2(); virtual void v3(); virtual void Shutdown();
	virtual void v5();
	virtual void v6(); virtual void v7(); virtual void v8(); virtual void v9(); virtual void v10(); virtual void v11();
	virtual void v12(); virtual void v13(); virtual void v14(); virtual void v15(); virtual void v16(); virtual void v17();
	virtual void v18(); virtual void v19(); virtual void v20(); virtual void v21(); virtual void v22(); virtual void v23();
	virtual void v24(); virtual void v25(); virtual void v26(); virtual void v27(); virtual void v28(); virtual void v29();
	virtual void v30(); virtual void v31(); virtual void v32(); virtual void v33(); virtual void v34(); virtual void v35();
	virtual void v36(); virtual void v37(); virtual void v38(); virtual void v39(); virtual void v40(); virtual void v41();
	virtual void v42(); virtual void v43();
	virtual void GetResource(int id, uint32_t iid, void **out);   // 44 (0xb0)
};
struct IResObjD5
{
	virtual void v0(); virtual void v1();
	virtual void Release();   // 2
	virtual bool Load(int id, const cRZString *spec, int flag);   // 3
};
struct IResSinkD5
{
	virtual void v0(); virtual void v1(); virtual void v2(); virtual void v3(); virtual void v4(); virtual void v5();
	virtual void v6(); virtual void v7(); virtual void v8(); virtual void v9(); virtual void v10(); virtual void v11();
	virtual void v12(); virtual void v13(); virtual void v14(); virtual void v15(); virtual void v16(); virtual void v17();
	virtual void v18(); virtual void v19(); virtual void v20(); virtual void v21(); virtual void v22(); virtual void v23();
	virtual void v24(); virtual void v25(); virtual void v26(); virtual void v27();
	virtual void Register(IResObjD5 *o);   // 28 (0x70)
};
struct cResManPtrD5 { cResManPtrD5(); ~cResManPtrD5(); IResSinkD5 *p; };   // 0x004496C0 / 0x004495C0
extern const char gPrefixD5[];   // 0x00B169DC

struct cResHolderD5
{
	IResObjD5 *p;
	cResHolderD5() : p(0) {}
	~cResHolderD5() { if (p) p->Release(); }
};
struct cSndIniD5
{
	char pad[0x54];
	cRZString prefix;     // +0x54
	bool LoadResourceSpec(int id, const cRZString *spec);
};

#pragma code_seg(".text$0093657D")
bool cSndIniD5::LoadResourceSpec(int id, const cRZString *spec)
{
    cRZString s(*spec, 0, (uint32_t)-1);
    s.SplitToken(";");
    s.Trim();
    if (s.BeginsWith(gPrefixD5, 0xf))
    {
        s = cRZString(s, 0xf, (uint32_t)-1);
        s = *(std::string *)(&prefix) + (std::string &)s;
    }
    cRZSysServPtrGame<cIGZSvcBB1BD9A8, 0xBB1BD9A8, 0x1B2CE671> svc;
    if (svc)
    {
        cResHolderD5 out;
        svc->GetResource(id, 0x656b8f0c, (void **)&out.p);
        if (!out.p->Load(id, &s, 1))
            return false;
        cResManPtrD5 rm;
        if (rm.p)
        {
            rm.p->Register(out.p);
        }
    }
    return true;
}




#pragma code_seg()
// submitted: noratheexplora; model Claude Opus 5.5
