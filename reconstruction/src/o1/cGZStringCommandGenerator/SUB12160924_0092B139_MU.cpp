// flags: o1
// cGZStringCommandGenerator_0092B139::ConvertStringToCommand: split a space separated command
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
struct cTokenVector_0092B139
{
	cRZString *start, *finish, *eos;
	void resize(uint32_t n);   // 0x005C87A0
	uint32_t size() const { return finish - start; }
	cRZString *begin() { return start; }
	cRZString &operator[](uint32_t i) { return start[i]; }
};
bool __cdecl RZSplitString_0092B139(const char *text, uint32_t length, char separator, cRZString *out, uint32_t *count);   // 0x00910BD3

class cIGZCommandParameterSet_0092B139
{
public:
	virtual bool QueryInterface(uint32_t iid, void **out);
	virtual uint32_t AddRef();
	virtual uint32_t Release();
	virtual void vfn_0x0c_0092B139();
	virtual void vfn_0x10_0092B139();
	virtual void vfn_0x14_0092B139();
	virtual void vfn_0x18_0092B139();
	virtual bool SetParameter(uint32_t index, const cRZVariant &value);   // +0x1C
};
class cGZCommandParameterSet_0092B139 : public cIGZCommandParameterSet_0092B139
{
public:
	cGZCommandParameterSet_0092B139();   // 0x0092A5B0
	static void *operator new(unsigned size);   // 0x005E55E0
	char data[0x28 - 4];
};
class cIGZCommandServer_0092B139
{
public:
	virtual void vfn_0x00_0092B139(); virtual void vfn_0x04_0092B139(); virtual void vfn_0x08_0092B139(); virtual void vfn_0x0c_0092B139();
	virtual void vfn_0x10_0092B139(); virtual void vfn_0x14_0092B139(); virtual void vfn_0x18_0092B139(); virtual void vfn_0x1c_0092B139();
	virtual void vfn_0x20_0092B139(); virtual void vfn_0x24_0092B139(); virtual void vfn_0x28_0092B139(); virtual void vfn_0x2c_0092B139();
	virtual uint32_t FindCommandID(const cIGZString *name);   // +0x30
};
class cGZStringCommandGenerator_0092B139
{
public:
	void *vt;
	uint32_t refCount;
	cIGZCommandServer_0092B139 *mServer;   // +0x08
	cTokenVector_0092B139 mTokens;         // +0x0C
	bool ConvertStringToCommand(const char *text, uint32_t length, uint32_t &commandId, cIGZCommandParameterSet_0092B139 *&params);
};

#pragma code_seg(".text$0092B139")
bool cGZStringCommandGenerator_0092B139::ConvertStringToCommand(const char *text, uint32_t length, uint32_t &commandId, cIGZCommandParameterSet_0092B139 *&params)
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
			ok = RZSplitString_0092B139(text, length, ' ', mTokens.begin(), &count);
			mTokens.resize(mTokens.size() * 2);
		} while (!ok);
		if (count >= 1)
		{
			commandId = mServer->FindCommandID(mTokens.begin());
			if (commandId)
			{
				params = new cGZCommandParameterSet_0092B139;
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
