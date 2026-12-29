// cGZLuaScriptServer_008B2540::ScriptArgSetupThreadArguments: builds the script's "arg" table
// (arg[0] = script name; each command-line word "-key:value" sets arg[key] = value
// or true, and arg[i] = word) and stores it in the globals under the thread.
#define GZ_UNKNOWN_NOVTABLE
#include <string>
#include <vector>
#include "gzcom.h"

class __declspec(novtable) cIGZString : public cIGZUnknown
{
public:
	virtual void FromChar(const char *otherStr) = 0;
	virtual void FromChar(const char *otherStr, uint32_t length) = 0;
	virtual const char *ToChar() const = 0;
	virtual const char *Data() const = 0;
	virtual uint32_t Strlen() const = 0;
	virtual bool IsEqual(const cIGZString *other, bool caseSensitive) const = 0;
	virtual bool IsEqual(const cIGZString &other, bool caseSensitive) const = 0;
	virtual bool IsEqual(const char *other, uint32_t otherLen, bool caseSensitive) const = 0;
	virtual int CompareTo(const cIGZString &other, bool caseSensitive) const = 0;
	virtual int CompareTo(const char *other, uint32_t otherLen, bool caseSensitive) const = 0;
	virtual cIGZString &operator=(const cIGZString &other) = 0;
	virtual void Copy(const cIGZString &src) = 0;
	virtual void Resize(uint32_t newLength) = 0;
	virtual cIGZString &Append(const char *src, uint32_t srcLen) = 0;
	virtual cIGZString &Append(const cIGZString &src) = 0;
	virtual cIGZString &Insert(uint32_t position, const char *src, uint32_t srcLen) = 0;
	virtual cIGZString &Insert(uint32_t position, const cIGZString &src) = 0;
	virtual cIGZString &Replace(uint32_t position, const char *src, uint32_t srcLen) = 0;
	virtual cIGZString &Replace(uint32_t position, const cIGZString &src) = 0;
	virtual cIGZString &Erase(uint32_t position, uint32_t length) = 0;
	virtual uint32_t Find(const char *needle, uint32_t position, bool caseSensitive) const = 0;
	virtual uint32_t Find(const cIGZString &needle, uint32_t position, bool caseSensitive) const = 0;
	virtual uint32_t RFind(const char *needle, uint32_t position, bool caseSensitive) const = 0;
	virtual uint32_t RFind(const cIGZString &needle, uint32_t position, bool caseSensitive) const = 0;
	virtual void Sprintf(const char *format, ...) = 0;
};

// (inline constructors, as the game code expands them)
class cRZString : public cIGZString, public std::string
{
public:
	cRZString() : refCount(0) {}
	cRZString(const cRZString &src, uint32_t position = 0, uint32_t count = (uint32_t)-1)
		: std::string(src, position, count), refCount(0) {}
	cRZString(const char *src) : std::string(src), refCount(0) {}
	cRZString &operator=(const cRZString &src) { std::string::operator=(src); return *this; }
	virtual ~cRZString() {}

	cRZString Mid(uint32_t position, uint32_t count) const;   // 0x0090EA57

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

class cIGZCmdLine_008B2540 : public cIGZUnknown
{
public:
	virtual int argc() const = 0;
	virtual const char *argv(int index) const = 0;
	virtual bool GetCommandLineText_008B2540(cIGZString &out) const = 0;
	virtual int Find(const cIGZString &searchTerm, bool caseSensitive) const = 0;
	virtual int FindSubString_008B2540(const cIGZString &searchTerm, bool caseSensitive) const = 0;
	virtual bool IsSwitchPresent_008B2540(char option, cIGZString &valueOut, bool unknown) const = 0;
	virtual int GetIndexOfSwitch_008B2540(char option, int startIndex) const = 0;
	virtual bool IsSwitchPresent_008B2540(const cIGZString &searchTerm) const = 0;
	virtual bool IsSwitchPresent_008B2540(const cIGZString &searchTerm, cIGZString &valueOut, bool unknown) const = 0;
	virtual int GetIndexOfSwitch_008B2540(const cIGZString &searchTerm, int startIndex) const = 0;
	virtual bool InsertArgument_008B2540(const cIGZString &arg, int index) = 0;
	virtual bool EraseArgument_008B2540(int index) = 0;
};

class cRZCmdLine_008B2540 : public cIGZCmdLine_008B2540
{
public:
	cRZCmdLine_008B2540(const char *cmdLine_008B2540);   // 0x00914E14
	virtual ~cRZCmdLine_008B2540();

	virtual bool QueryInterface(uint32_t iid, void **outPtr);
	virtual uint32_t AddRef();
	virtual uint32_t Release();

	virtual int argc() const;
	virtual const char *argv(int index) const;
	virtual bool GetCommandLineText_008B2540(cIGZString &out) const;
	virtual int Find(const cIGZString &searchTerm, bool caseSensitive) const;
	virtual int FindSubString_008B2540(const cIGZString &searchTerm, bool caseSensitive) const;
	virtual bool IsSwitchPresent_008B2540(char option, cIGZString &valueOut, bool unknown) const;
	virtual int GetIndexOfSwitch_008B2540(char option, int startIndex) const;
	virtual bool IsSwitchPresent_008B2540(const cIGZString &searchTerm) const;
	virtual bool IsSwitchPresent_008B2540(const cIGZString &searchTerm, cIGZString &valueOut, bool unknown) const;
	virtual int GetIndexOfSwitch_008B2540(const cIGZString &searchTerm, int startIndex) const;
	virtual bool InsertArgument_008B2540(const cIGZString &arg, int index);
	virtual bool EraseArgument_008B2540(int index);
	virtual const cRZString &operator[](int index) const;

protected:
	uint32_t refCount;
	std::vector<cRZString> arguments;
	cRZString fullText;
	cRZString emptyStr;
};

// Lua 5 thread interface (only the slots used here are named)
class cIGZLua5Thread_008B2540
{
public:
	virtual void vfn_0x0_008B2540();
	virtual void vfn_0x4_008B2540();
	virtual void vfn_0x8_008B2540();
	virtual void vfn_0xc_008B2540();
	virtual void vfn_0x10_008B2540();
	virtual void vfn_0x14_008B2540();
	virtual void vfn_0x18_008B2540();
	virtual void vfn_0x1c_008B2540();
	virtual void vfn_0x20_008B2540();
	virtual void vfn_0x24_008B2540();
	virtual void vfn_0x28_008B2540();
	virtual void vfn_0x2c_008B2540();
	virtual void vfn_0x30_008B2540();
	virtual void vfn_0x34_008B2540();
	virtual void vfn_0x38_008B2540();
	virtual void vfn_0x3c_008B2540();
	virtual void vfn_0x40_008B2540();
	virtual void vfn_0x44_008B2540();
	virtual void vfn_0x48_008B2540();
	virtual void vfn_0x4c_008B2540();
	virtual void vfn_0x50_008B2540();
	virtual void vfn_0x54_008B2540();
	virtual void vfn_0x58_008B2540();
	virtual void vfn_0x5c_008B2540();
	virtual void vfn_0x60_008B2540();
	virtual void vfn_0x64_008B2540();
	virtual void vfn_0x68_008B2540();
	virtual void vfn_0x6c_008B2540();
	virtual void vfn_0x70_008B2540();
	virtual void vfn_0x74_008B2540();
	virtual void vfn_0x78_008B2540();
	virtual void vfn_0x7c_008B2540();
	virtual void vfn_0x80_008B2540();
	virtual void vfn_0x84_008B2540();
	virtual void vfn_0x88_008B2540();
	virtual void vfn_0x8c_008B2540();
	virtual void vfn_0x90_008B2540();
	virtual void vfn_0x94_008B2540();
	virtual void vfn_0x98_008B2540();
	virtual void vfn_0x9c_008B2540();
	virtual void vfn_0xa0_008B2540();
	virtual void vfn_0xa4_008B2540();
	virtual void vfn_0xa8_008B2540();
	virtual void vfn_0xac_008B2540();
	virtual void vfn_0xb0_008B2540();
	virtual void vfn_0xb4_008B2540();
	virtual void vfn_0xb8_008B2540();
	virtual void vfn_0xbc_008B2540();
	virtual void vfn_0xc0_008B2540();
	virtual void PushNumber(double value);   // +0xc4
	virtual void vfn_0xc8_008B2540();
	virtual void PushString(const char *text);   // +0xcc
	virtual void vfn_0xd0_008B2540();
	virtual void PushBoolean(int value);   // +0xd4
	virtual void PushLightUserData(void *p);   // +0xd8
	virtual void vfn_0xdc_008B2540();
	virtual void PushNewTable();   // +0xe0
	virtual void vfn_0xe4_008B2540();
	virtual void vfn_0xe8_008B2540();
	virtual void vfn_0xec_008B2540();
	virtual void vfn_0xf0_008B2540();
	virtual void vfn_0xf4_008B2540();
	virtual void vfn_0xf8_008B2540();
	virtual void vfn_0xfc_008B2540();
	virtual void vfn_0x100_008B2540();
	virtual void RawSet(int index);   // +0x104
};

struct LuaThreadData_008B2540
{
	cIGZLua5Thread_008B2540 *thread;
	char pad_0x4[0x14];   // TODO(layout)
	cRZString scriptName;
	cRZString commandLine;
};

class cGZLuaScriptServer_008B2540
{
public:
	bool ScriptArgSetupThreadArguments(LuaThreadData_008B2540 *data);
};

#pragma code_seg(".text$008B2540")
bool cGZLuaScriptServer_008B2540::ScriptArgSetupThreadArguments(LuaThreadData_008B2540 *data)
{
    cIGZLua5Thread_008B2540 *thread;
    if (data == 0 || (thread = data->thread) == 0)
    {
        return false;
    }
    thread->PushLightUserData(thread);
    thread->PushNewTable();
    thread->PushNumber(0.0f);
    thread->PushString(data->scriptName.ToChar());
    int a_64 = -3;
    thread->RawSet(a_64);
    int count = 1;
    cRZString &commandLine = data->commandLine;
    if (commandLine.size() != 0)
    {
        cRZCmdLine_008B2540 cmdLine_008B2540(commandLine.ToChar());
        int i = 0;
        int argCount = cmdLine_008B2540.argc();
        int e_30 = argCount;
        for (; i < e_30; i++)
        {
            cRZString word(cmdLine_008B2540.argv(i));
            int start = 0;
            int length = word.size();
            while (start < length && (word[start] == '-' || word[start] == '/'))
            {
                start++;
            }
            if (start < length)
            {
                int colon = start;
                while (colon < length && word[colon] != ':')
                {
                    colon++;
                }
                cRZString key(word.Mid(start, colon - start));
                cRZString value;
                if (colon < length)
                {
                    value = word.Mid(colon + 1, length - colon - 1);
                }
                thread->PushString(key.ToChar());
                if (value.size() == 0)
                {
                    if (colon < length)
                    {
                        thread->PushString("");
                    }
                    else
                    {
                        thread->PushBoolean(1);
                    }
                }
                else
                {
                    thread->PushString(value.ToChar());
                }
                thread->RawSet(-3);
                thread->PushNumber((double)count);
                count++;
                thread->PushString(word.ToChar());
                thread->RawSet(-3);
            }
        }
    }
    thread->PushString("count");
    thread->PushNumber((double)count);
    thread->RawSet(-3);
    thread->RawSet(-10000);
    return true;
}
#pragma code_seg()
// submitted: alfrothull
