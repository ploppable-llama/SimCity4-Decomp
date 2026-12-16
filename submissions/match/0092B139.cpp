// flags: o1
// cGZStringCommandGenerator::ConvertStringToCommand: split a space separated command
// string, look the command id up and fill a new parameter set with the arguments.
#include <string.h>
#include <string>
#include "gzcom.h"
#include "cIGZString.h"

class cRZString : public cIGZString, public std::string
{
public:
	cRZString();
	cRZString(const cRZString &src, uint32_t position = 0, uint32_t count = (uint32_t)-1);
	virtual ~cRZString() {}
	virtual bool QueryInterface(uint32_t riid, void **ppvObj);
	virtual uint32_t AddRef();
	virtual uint32_t Release();
protected:
	uint32_t refCount;
};
class cRZVariant
{
public:
	cRZVariant(const cIGZString &s);   // 0x00915CDE
	virtual ~cRZVariant();                 // 0x00915EB5
	char data[0x10];
};
struct cTokenVector
{
	cRZString *start, *finish, *eos;
	void resize(uint32_t n);   // 0x005C87A0
	uint32_t size() const { return finish - start; }
	cRZString *begin() { return start; }
	cRZString &operator[](uint32_t i) { return start[i]; }
};
bool __cdecl RZSplitString(const char *text, uint32_t length, char separator, cRZString *out, uint32_t *count);   // 0x00910BD3

class cIGZCommandParameterSet
{
public:
	virtual bool QueryInterface(uint32_t iid, void **out);
	virtual uint32_t AddRef();
	virtual uint32_t Release();
	virtual void vfn_0x0c();
	virtual void vfn_0x10();
	virtual void vfn_0x14();
	virtual void vfn_0x18();
	virtual bool SetParameter(uint32_t index, const cRZVariant &value);   // +0x1C
};
class cGZCommandParameterSet : public cIGZCommandParameterSet
{
public:
	cGZCommandParameterSet();   // 0x0092A5B0
	static void *operator new(unsigned size);   // 0x005E55E0
	char data[0x28 - 4];
};
class cIGZCommandServer
{
public:
	virtual void vfn_0x00(); virtual void vfn_0x04(); virtual void vfn_0x08(); virtual void vfn_0x0c();
	virtual void vfn_0x10(); virtual void vfn_0x14(); virtual void vfn_0x18(); virtual void vfn_0x1c();
	virtual void vfn_0x20(); virtual void vfn_0x24(); virtual void vfn_0x28(); virtual void vfn_0x2c();
	virtual uint32_t FindCommandID(const cIGZString *name);   // +0x30
};
class cGZStringCommandGenerator
{
public:
	void *vt;
	uint32_t refCount;
	cIGZCommandServer *mServer;   // +0x08
	cTokenVector mTokens;         // +0x0C
	bool ConvertStringToCommand(const char *text, uint32_t length, uint32_t &commandId, cIGZCommandParameterSet *&params);
};

#pragma code_seg(".text$0092B139")
bool cGZStringCommandGenerator::ConvertStringToCommand(const char *text, uint32_t length, uint32_t &commandId, cIGZCommandParameterSet *&params)
{
	if (mServer)
	{
		if (length == (uint32_t)-1)
			length = strlen(text);
		uint32_t count = 1;
		mTokens.resize(1);
		bool ok;
		do
		{
			if (mTokens.size() >= 0x200)
				break;
			count = mTokens.size();
			ok = RZSplitString(text, length, ' ', mTokens.begin(), &count);
			mTokens.resize(mTokens.size() * 2);
		} while (!ok);
		if (count >= 1)
		{
			commandId = mServer->FindCommandID(mTokens.begin());
			if (commandId)
			{
				params = new cGZCommandParameterSet;
				params->AddRef();
				for (uint32_t i = 1; i < count; i++)
					params->SetParameter(i - 1, cRZVariant(mTokens.begin()[i]));
				return true;
			}
		}
	}
	return false;
}
#pragma code_seg()
// submitted: noratheexplora
