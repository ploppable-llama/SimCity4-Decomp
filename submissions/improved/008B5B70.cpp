#include <string.h>
#include <string>
#include <vector>
typedef unsigned int uint32_t;
class __declspec(novtable) cIGZUnknown { public: virtual bool QueryInterface(uint32_t riid, void **ppvObj) = 0; virtual uint32_t AddRef() = 0; virtual uint32_t Release() = 0; };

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
class cRZString : public cIGZString, public std::string
{
public:
	cRZString();   // 0x578390
	cRZString(const char *src);   // 0x408480
	cRZString(const cRZString &src, uint32_t position = 0, uint32_t count = (uint32_t)-1) : std::string(src, position, count), refCount(0) {}
	cRZString(const std::string &src) : std::string(src), refCount(0) {}
	cRZString &operator=(const cRZString &src) { std::string::operator=(src); return *this; }
	virtual ~cRZString() {}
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


struct cIGZVariant : cIGZUnknown
{
	virtual int GetType() const;               // +0x0c
	virtual void vfn_0x10(); virtual void vfn_0x14(); virtual void vfn_0x18(); virtual void vfn_0x1c(); virtual void vfn_0x20();
	virtual bool GetValBool() const;           // +0x24
	virtual void vfn_0x28(); virtual void vfn_0x2c(); virtual void vfn_0x30(); virtual void vfn_0x34(); virtual void vfn_0x38(); virtual void vfn_0x3c(); virtual void vfn_0x40(); virtual void vfn_0x44(); virtual void vfn_0x48(); virtual void vfn_0x4c(); virtual void vfn_0x50(); virtual void vfn_0x54(); virtual void vfn_0x58(); virtual void vfn_0x5c(); virtual void vfn_0x60(); virtual void vfn_0x64(); virtual void vfn_0x68(); virtual void vfn_0x6c(); virtual void vfn_0x70(); virtual void vfn_0x74(); virtual void vfn_0x78(); virtual void vfn_0x7c(); virtual void vfn_0x80(); virtual void vfn_0x84(); virtual void vfn_0x88(); virtual void vfn_0x8c(); virtual void vfn_0x90(); virtual void vfn_0x94(); virtual void vfn_0x98();
	virtual double GetAsFloat64() const;       // +0x9c
	virtual void vfn_0xa0(); virtual void vfn_0xa4(); virtual void vfn_0xa8(); virtual void vfn_0xac(); virtual void vfn_0xb0(); virtual void vfn_0xb4(); virtual void vfn_0xb8(); virtual void vfn_0xbc(); virtual void vfn_0xc0(); virtual void vfn_0xc4(); virtual void vfn_0xc8(); virtual void vfn_0xcc(); virtual void vfn_0xd0(); virtual void vfn_0xd4(); virtual void vfn_0xd8();
	virtual bool GetValString(cIGZString &dest) const;   // +0xdc
};
class cRZVariant
{
public:
	cRZVariant();                              // 0x9166D4
	virtual ~cRZVariant();                     // 0x915EB5
	virtual void SetValBool(bool value);       // 0x916657
	virtual void SetValFloat64(double value);  // 0x9166AA
	virtual void SetValString(const cIGZString &value);   // 0x9166CF
private:
	char pad_0x04[0x10];
};
struct lua_State;
struct cSCLua
{
	virtual void vfn_0x00(); virtual void vfn_0x04(); virtual void vfn_0x08(); virtual void vfn_0x0c(); virtual void vfn_0x10(); virtual void vfn_0x14(); virtual void vfn_0x18(); virtual void vfn_0x1c(); virtual void vfn_0x20(); virtual void vfn_0x24(); virtual void vfn_0x28(); virtual void vfn_0x2c(); virtual void vfn_0x30(); virtual void vfn_0x34();
	virtual int GetArgumentCount();            // +0x38
	virtual void vfn_0x3c(); virtual void vfn_0x40(); virtual void vfn_0x44(); virtual void vfn_0x48(); virtual void vfn_0x4c(); virtual void vfn_0x50(); virtual void vfn_0x54(); virtual void vfn_0x58();
	virtual int GetValueType(int index);       // +0x5c
	virtual void vfn_0x60(); virtual void vfn_0x64(); virtual void vfn_0x68(); virtual void vfn_0x6c(); virtual void vfn_0x70(); virtual void vfn_0x74(); virtual void vfn_0x78(); virtual void vfn_0x7c(); virtual void vfn_0x80(); virtual void vfn_0x84(); virtual void vfn_0x88(); virtual void vfn_0x8c(); virtual void vfn_0x90(); virtual void vfn_0x94(); virtual void vfn_0x98(); virtual void vfn_0x9c(); virtual void vfn_0xa0();
	virtual double GetNumber(int index);       // +0xa4
	virtual bool GetBool(int index);           // +0xa8
	virtual const char *GetString(int index);  // +0xac
	virtual void vfn_0xb0(); virtual void vfn_0xb4();
	virtual void *GetPointer(int index);       // +0xb8
	virtual void vfn_0xbc();
	virtual void PushNothing();                // +0xc0
	virtual void PushNumber(double value);     // +0xc4
	virtual void vfn_0xc8();
	virtual void PushString(const char *value);   // +0xcc
	virtual void vfn_0xd0();
	virtual void PushBool(bool value);         // +0xd4
	virtual void vfn_0xd8(); virtual void vfn_0xdc(); virtual void vfn_0xe0(); virtual void vfn_0xe4(); virtual void vfn_0xe8(); virtual void vfn_0xec(); virtual void vfn_0xf0(); virtual void vfn_0xf4(); virtual void vfn_0xf8(); virtual void vfn_0xfc(); virtual void vfn_0x100(); virtual void vfn_0x104(); virtual void vfn_0x108(); virtual void vfn_0x10c(); virtual void vfn_0x110(); virtual void vfn_0x114(); virtual void vfn_0x118(); virtual void vfn_0x11c(); virtual void vfn_0x120(); virtual void vfn_0x124(); virtual void vfn_0x128(); virtual void vfn_0x12c(); virtual void vfn_0x130(); virtual void vfn_0x134(); virtual void vfn_0x138(); virtual void vfn_0x13c(); virtual void vfn_0x140(); virtual void vfn_0x144();
	virtual int GetBoundValueIndex(int n);     // +0x148
};
// The argument and result lists handed to the bound command.
struct cIGZCommandParameters
{
	virtual void vfn_0x00(); virtual void vfn_0x04(); virtual void vfn_0x08(); virtual void vfn_0x0c();
	virtual void Clear(int value);             // +0x10
	virtual void vfn_0x14();
	virtual cIGZVariant *GetValue(int key);    // +0x18
	virtual void SetValue(int key, const cRZVariant &value);   // +0x1c
	virtual void vfn_0x20(); virtual void vfn_0x24(); virtual void vfn_0x28(); virtual void vfn_0x2c(); virtual void vfn_0x30();
	virtual int GetFirstKey();                 // +0x34
	virtual int GetNextKey(int key);           // +0x38
};
struct cIGZCommandServer
{
	virtual void vfn_0x00(); virtual void vfn_0x04(); virtual void vfn_0x08(); virtual void vfn_0x0c(); virtual void vfn_0x10(); virtual void vfn_0x14(); virtual void vfn_0x18(); virtual void vfn_0x1c(); virtual void vfn_0x20(); virtual void vfn_0x24(); virtual void vfn_0x28(); virtual void vfn_0x2c(); virtual void vfn_0x30(); virtual void vfn_0x34(); virtual void vfn_0x38(); virtual void vfn_0x3c(); virtual void vfn_0x40(); virtual void vfn_0x44(); virtual void vfn_0x48(); virtual void vfn_0x4c();
	virtual int DoCommand(int commandId, cIGZCommandParameters *arguments, cIGZCommandParameters *results);   // +0x50
};
struct sCommandEntry { int commandId; char pad_0x04[0x28]; };
struct cLuaCommandTable
{
	char pad_0x00[0x10];
	void *owner;                               // +0x10
	std::vector<sCommandEntry> commands;       // +0x14
	char pad_0x20[0x18];
	cIGZCommandParameters *arguments;          // +0x38
	cIGZCommandParameters *results;            // +0x3c
	cIGZCommandServer *server;                 // +0x40
};
// The script object is stored in the word in front of the interpreter state.
inline cSCLua *GetScriptObject(lua_State *state) { return reinterpret_cast<cSCLua **>(state)[-1]; }

#pragma code_seg(".text$008B5B70")
int CallBoundCommand(lua_State *state)
{
	cSCLua *lua = GetScriptObject(state);
	cLuaCommandTable *table = static_cast<cLuaCommandTable *>(lua->GetPointer(lua->GetBoundValueIndex(2)));
	void *owner = lua->GetPointer(lua->GetBoundValueIndex(3));
	int resultCount = 0;
	if (table && table->server && owner == table->owner)
	{
		int index = (int)lua->GetNumber(lua->GetBoundValueIndex(1));
		if (index < (int)table->commands.size() && index >= 0)
		{
			sCommandEntry &command = table->commands[index];
			table->arguments->Clear(0);
			table->results->Clear(0);
			int argumentCount = lua->GetArgumentCount();
			for (int i = 1; i <= argumentCount; ++i)
			{
				cRZVariant value;
				switch (lua->GetValueType(i))
				{
				case 1:
					value.SetValBool(lua->GetBool(i));
					break;
				case 3:
					value.SetValFloat64(lua->GetNumber(i));
					break;
				case 4:
					value.SetValString(cRZString(lua->GetString(i)));
					break;
				default:
					value.SetValFloat64(0.0);
					break;
				}
				table->arguments->SetValue(i - 1, value);
			}
			lua->PushNumber(table->server->DoCommand(command.commandId, table->arguments, table->results));
			resultCount = 1;
			cRZString text;
			int key = table->results->GetFirstKey();
			while (key != -1)
			{
				if (key != 0x2b999d2b)
				{
					cIGZVariant *result = table->results->GetValue(key);
					if (result)
					{
						switch (result->GetType())
						{
						case 1:
							lua->PushBool(result->GetValBool());
							break;
						case 2: case 3: case 4: case 5: case 6: case 7: case 8:
						case 9: case 10: case 11: case 12: case 13: case 14:
							lua->PushNumber(result->GetAsFloat64());
							break;
						default:
							result->GetValString(text);
							lua->PushString(text.ToChar());
							break;
						}
					}
					else
						lua->PushNothing();
					++resultCount;
				}
				key = table->results->GetNextKey(key);
			}
		}
	}
	if (resultCount == 0)
	{
		lua->PushNumber(2.0);
		return 1;
	}
	return resultCount;
}
#pragma code_seg()
// submitted: noratheexplora; model Claude Opus 5.6
// improves: 008B5B70
