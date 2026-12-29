#pragma once
// cGZCOMLibrary: a dynamically loaded GZCOM plug-in library. Its interface
// has only the accessors below (vtable 0x00AC33A0, eight slots); loading and
// freeing are plain member functions. Field layout as in Scion.
#include <windows.h>
#include "cRZString.h"

class cIGZCOM;
typedef void (*ClassObjectEnumerationCallback)(uint32_t clsid, uint32_t version, void *context);

class cIGZCOMDirector : public cIGZUnknown
{
public:
	virtual void Unused03() = 0;
	virtual void OnStart(cIGZCOM *com) = 0;
	virtual void EnumClassObjects(ClassObjectEnumerationCallback callback, void *context) = 0;
	virtual bool GetClassObject(uint32_t clsid, uint32_t iid, void **outPtr) = 0;
	virtual bool CanUnloadNow() = 0;
};

class cIGZCOMLibrary : public cIGZUnknown
{
public:
	virtual void GetPath(cIGZString &output) const = 0;
	virtual cIGZCOMDirector *GetDirector() const = 0;
	virtual HINSTANCE GetHandle() const = 0;
	virtual bool IsLoaded() const = 0;
};

class cGZCOMLibrary : public cIGZCOMLibrary
{
public:
	cGZCOMLibrary(const cIGZString &libraryPath);  // 0x0087BA53

	virtual bool QueryInterface(uint32_t iid, void **outPtr);
	virtual uint32_t AddRef();
	virtual uint32_t Release();
	virtual void GetPath(cIGZString &output) const;
	virtual cIGZCOMDirector *GetDirector() const;
	virtual HINSTANCE GetHandle() const;
	virtual bool IsLoaded() const;
	virtual ~cGZCOMLibrary() {}

	bool Load();  // 0x0087BA7E
	bool Free();
	bool SetPath(const cIGZString &path);

	bool operator<(const cGZCOMLibrary &other) const;

protected:
	bool loaded;                 // +0x04
	uint32_t refCount;           // +0x08
	cIGZCOMDirector *director;   // +0x0C
	cRZString libraryPath;       // +0x10
	HINSTANCE handle;            // +0x24
};
