// The root interface has no vtable stores in this object (see gzcom.h).
#define GZ_UNKNOWN_NOVTABLE
#include <string.h>
#include <string>
#include "gzcom.h"

// codegen-only: as in cIGZString.h, but novtable: the strings expanded here store only the cRZString vtable.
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

// As in cRZString.h, with the default constructor inline: it is expanded in this function.
class cRZString : public cIGZString, public std::string
{
public:
	cRZString() : refCount(0) {}
	// (with its default arguments, also the copy constructor)
	cRZString(const cRZString &src, uint32_t position = 0, uint32_t count = (uint32_t)-1)
		: std::string(src, position, count), refCount(0) {}   // out-of-line COMDAT copy at 0x00408BE0
	// (out-of-line copy at 0x00408480, which the original calls for "LuaScript")
	cRZString(const char *src) : std::string(src), refCount(0) {}
	virtual ~cRZString() {}

	void MakeLower();
	void Trim();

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

#include <algorithm>
#include <vector>
#include "cRZAutoRefCount.h"

void *AllocateObject(uint32_t size);   // 0x005E55E0

class cIGZCmdLine : public cIGZUnknown
{
public:
	virtual int argc() const = 0;
	virtual const char *argv(int index) const = 0;
	virtual bool GetCommandLineText(cIGZString &out) const = 0;
	virtual int Find(const cIGZString &searchTerm, bool caseSensitive) const = 0;
	virtual int FindSubString(const cIGZString &searchTerm, bool caseSensitive) const = 0;
	virtual bool IsSwitchPresent(char option, cIGZString &valueOut, bool unknown) const = 0;
	virtual int GetIndexOfSwitch(char option, int startIndex) const = 0;
	virtual bool IsSwitchPresent(const cIGZString &searchTerm) const = 0;
	virtual bool IsSwitchPresent(const cIGZString &searchTerm, cIGZString &valueOut, bool unknown) const = 0;
	virtual int GetIndexOfSwitch(const cIGZString &searchTerm, int startIndex) const = 0;
	virtual bool InsertArgument(const cIGZString &arg, int index) = 0;
	virtual bool EraseArgument(int index) = 0;
};

class cRZCmdLine : public cIGZCmdLine
{
public:
	cRZCmdLine(const char *cmdLine);
	cRZCmdLine(const cIGZCmdLine &cmdLine);
	virtual ~cRZCmdLine();

	virtual bool QueryInterface(uint32_t iid, void **outPtr);
	virtual uint32_t AddRef();
	virtual uint32_t Release();

	virtual int argc() const;
	virtual const char *argv(int index) const;
	virtual bool GetCommandLineText(cIGZString &out) const;
	virtual int Find(const cIGZString &searchTerm, bool caseSensitive) const;
	virtual int FindSubString(const cIGZString &searchTerm, bool caseSensitive) const;
	virtual bool IsSwitchPresent(char option, cIGZString &valueOut, bool unknown) const;
	virtual int GetIndexOfSwitch(char option, int startIndex) const;
	virtual bool IsSwitchPresent(const cIGZString &searchTerm) const;
	virtual bool IsSwitchPresent(const cIGZString &searchTerm, cIGZString &valueOut, bool unknown) const;
	virtual int GetIndexOfSwitch(const cIGZString &searchTerm, int startIndex) const;
	virtual bool InsertArgument(const cIGZString &arg, int index);
	virtual bool EraseArgument(int index);
	virtual const cRZString &operator[](int index) const;

protected:
	uint32_t refCount;
	std::vector<cRZString> arguments;
	cRZString fullText;
	cRZString emptyStr;
};

class cIGZFramework : public cIGZUnknown
{
public:
	virtual void vfn_0x0C(); virtual void vfn_0x10();
	virtual bool GetSystemService(uint32_t srvid, uint32_t riid, void **ppService);   // +0x14
	virtual void vfn_0x18(); virtual void vfn_0x1C(); virtual void vfn_0x20(); virtual void vfn_0x24();
	virtual void vfn_0x28(); virtual void vfn_0x2C(); virtual void vfn_0x30(); virtual void vfn_0x34();
	virtual void vfn_0x38(); virtual void vfn_0x3C(); virtual void vfn_0x40(); virtual void vfn_0x44();
	virtual void vfn_0x48(); virtual void vfn_0x4C(); virtual void vfn_0x50();
	virtual cIGZCmdLine *CommandLine();   // +0x54
	virtual void vfn_0x58(); virtual void vfn_0x5C(); virtual void vfn_0x60(); virtual void vfn_0x64();
	virtual void vfn_0x68(); virtual void vfn_0x6C(); virtual void vfn_0x70();
	virtual void SetFlag74(bool flag);   // +0x74
	virtual int GetMode();   // +0x78
};
cIGZFramework *RZGetFramework();   // 0x008793EC

template <class T, uint32_t iid, uint32_t srvid>
class cRZSysServPtrGame
{
public:
	cRZSysServPtrGame() : mpObj(0)
	{
		cIGZFramework *framework = RZGetFramework();
		if (framework)
			framework->GetSystemService(srvid, iid, (void **)&mpObj);
	}
	~cRZSysServPtrGame();   // 0x004495C0
	T *operator->() const { return mpObj; }
	T *mpObj;
};

// the console command handlers, one for each command table
class cIGZCommandSupport : public cIGZUnknown
{
public:
	virtual bool Init() = 0;                                               // +0x0C
	virtual void vfn_0x10() = 0;
	virtual void vfn_0x14() = 0;
	virtual void RegisterCommands() = 0;                                   // +0x18
};
#define COMMAND_SUPPORT(name, size) \
	class name : public cIGZCommandSupport \
	{ \
	public: \
		name(); \
		void *operator new(uint32_t bytes) { return AllocateObject(bytes); } \
		virtual bool QueryInterface(uint32_t riid, void **object); \
		virtual uint32_t AddRef(); \
		virtual uint32_t Release(); \
		virtual bool Init(); \
		virtual void vfn_0x10(); \
		virtual void vfn_0x14(); \
		virtual void RegisterCommands(); \
	private: \
		char pad_0x04[size - 4]; \
	};
COMMAND_SUPPORT(cGZWinCommandSystemSupport, 0x48)    // ctor 0x005C4DB0
COMMAND_SUPPORT(cGZToolCommandSystemSupport, 0x18)   // ctor 0x005C5090
COMMAND_SUPPORT(cGZMiscCommandSystemSupport, 0x48)   // ctor 0x005C82E0
COMMAND_SUPPORT(cRZNetCommandGenerator, 0x90)        // ctor 0x0081E990
#undef COMMAND_SUPPORT

class cRZDirectory
{
public:
	static bool DoesDirectoryExist(const cRZString &path);   // 0x0091B6CA
	static bool MakeDirectoryTree(const cRZString &path);    // 0x0091B738
};
bool RZFileExists(const cIGZString &path);   // 0x00919E96

class cIGZMessageTarget;
// loads the plug-ins of one directory
class cSC4PluginLoader
{
public:
	bool SetDirectory(const cIGZString &path);         // 0x005C0BF0
	bool SetFileType(int type);                        // 0x005C0C90
	bool SetFlags(int flags);                          // 0x005C0CD0
	bool SetTarget(cIGZMessageTarget *target);         // 0x005C0C40
	void vfn_0x648F00();                               // 0x00648F00
	bool Start();                                      // 0x005C1140
private:
	char pad_0x00[0x2C];
};

struct cGDrawColorType
{
	int type, bitDepth;
	cGDrawColorType(int t, int b) : type(t), bitDepth(b) {}
	cGDrawColorType(const cGDrawColorType &other) : type(other.type), bitDepth(other.bitDepth) {}
};
class cIGZBuffer : public cIGZUnknown
{
public:
	virtual bool Init(uint32_t width, uint32_t height, cGDrawColorType colorType);   // +0x0C
	virtual void vfn_0x10(); virtual void vfn_0x14(); virtual void vfn_0x18(); virtual void vfn_0x1C();
	virtual void vfn_0x20(); virtual void vfn_0x24(); virtual void vfn_0x28(); virtual void vfn_0x2C();
	virtual void vfn_0x30(); virtual void vfn_0x34(); virtual void vfn_0x38();
	virtual cGDrawColorType GetColorType();   // +0x3C
};
class cIGZGraphicSystem : public cIGZUnknown
{
public:
	virtual bool CreateBuffer(cIGZBuffer **buffer);   // +0x0C
	virtual void vfn_0x10(); virtual void vfn_0x14(); virtual void vfn_0x18(); virtual void vfn_0x1C();
	virtual void vfn_0x20(); virtual void vfn_0x24(); virtual void vfn_0x28(); virtual void vfn_0x2C();
	virtual bool vfn_0x30();   // (returns a flag of the graphics system)
};
cIGZGraphicSystem *RZGetGraphicSystem();     // 0x00913C1A
extern cIGZGraphicSystem *gpGraphicSystem;   // 0x00B43C9C
void InitBlendTables(const cGDrawColorType &colorType);   // 0x00985D40

class cIGZCOM : public cIGZUnknown
{
public:
	virtual bool GetClassObject(uint32_t clsid, uint32_t iid, void **object);   // +0x0C
};
cIGZCOM *GZCOM();   // 0x0090DDF1

class cISC4AudioDirector : public cIGZUnknown
{
public:
	virtual bool Init();   // +0x0C
	virtual void vfn_0x10();
	virtual bool Start();   // +0x14
	virtual void vfn_0x18();
	virtual bool IsRunning();   // +0x1C
	virtual bool IsAvailable();   // +0x20
};
class cSC4AudioDirector : public cISC4AudioDirector
{
public:
	cSC4AudioDirector();   // 0x004DFA40
	void *operator new(uint32_t bytes) { return AllocateObject(bytes); }
	virtual bool QueryInterface(uint32_t riid, void **object);
	virtual uint32_t AddRef();
	virtual uint32_t Release();
private:
	char pad_0x04[0x84];
};

class cIGZLuaScriptService : public cIGZUnknown
{
public:
	virtual void vfn_0x0C(); virtual void vfn_0x10(); virtual void vfn_0x14(); virtual void vfn_0x18();
	virtual bool RunScript(const cRZString &fileName, const cRZString &arguments);   // +0x1C
};

class cIGZMessageTarget : public cIGZUnknown { public: virtual bool DoMessage(class cGZMessage &message) = 0; };
class cIGZMessageTarget2 : public cIGZUnknown { public: virtual bool DoMessage(class cIGZMessage2 *message) = 0; };
class cIGZWinMessageTarget : public cIGZUnknown { public: virtual bool DoMessage(void *window, class cGZMessage &message) = 0; };
class cISC4App : public cIGZUnknown
{
public:
	virtual void vfn_0x0C(); virtual void vfn_0x10(); virtual void vfn_0x14(); virtual void vfn_0x18();
	virtual void vfn_0x1C(); virtual void vfn_0x20(); virtual void vfn_0x24(); virtual void vfn_0x28();
	virtual void vfn_0x2C(); virtual void vfn_0x30(); virtual void vfn_0x34(); virtual void vfn_0x38();
	virtual void vfn_0x3C(); virtual void vfn_0x40(); virtual void vfn_0x44(); virtual void vfn_0x48();
	virtual void vfn_0x4C(); virtual void vfn_0x50(); virtual void vfn_0x54(); virtual void vfn_0x58();
	virtual void vfn_0x5C(); virtual void vfn_0x60(); virtual void vfn_0x64(); virtual void vfn_0x68();
	virtual void vfn_0x6C(); virtual void vfn_0x70(); virtual void vfn_0x74(); virtual void vfn_0x78();
	virtual void vfn_0x7C(); virtual void vfn_0x80(); virtual void vfn_0x84(); virtual void vfn_0x88();
	virtual void vfn_0x8C(); virtual void vfn_0x90(); virtual void vfn_0x94(); virtual void vfn_0x98();
	virtual void vfn_0x9C(); virtual void vfn_0xA0(); virtual void vfn_0xA4(); virtual void vfn_0xA8();
	virtual void vfn_0xAC(); virtual void vfn_0xB0(); virtual void vfn_0xB4(); virtual void vfn_0xB8();
	virtual void vfn_0xBC(); virtual void vfn_0xC0(); virtual void vfn_0xC4(); virtual void vfn_0xC8();
	virtual void vfn_0xCC(); virtual void vfn_0xD0(); virtual void vfn_0xD4(); virtual void vfn_0xD8();
	virtual void GetPluginDirectory(cIGZString &path);   // +0xDC
	virtual void vfn_0xE0(); virtual void vfn_0xE4(); virtual void vfn_0xE8();
	virtual void GetUserPluginDirectory(cIGZString &path);   // +0xEC
};
class cSC4AppBase10 { public: virtual void vfn_0x00(); };
class cSC4AppBase14 { public: virtual void vfn_0x00(); private: char pad_0x04[0x14]; };
class cGZApp
{
public:
	virtual void vfn_0x00(); virtual void vfn_0x04(); virtual void vfn_0x08(); virtual void vfn_0x0C();
	virtual void vfn_0x10(); virtual void vfn_0x14(); virtual void vfn_0x18();
	virtual bool PostFrameWorkInit();   // +0x1C
};

class cSC4App : public cIGZMessageTarget, public cIGZMessageTarget2, public cIGZWinMessageTarget, public cISC4App, public cSC4AppBase10,
	public cSC4AppBase14, public cGZApp
{
public:
	virtual bool PostFrameWorkInit();
	bool FindTestScript(cRZString &fileName);   // 0x00450100
private:
	char pad_0x030[0x5D4 - 0x30];
	cSC4PluginLoader mPluginLoader;                                      // +0x5D4
	cSC4PluginLoader mUserPluginLoader;                                  // +0x600
	cISC4AudioDirector *mpAudioDirector;                                 // +0x62C
	char pad_0x630[8];
	cRZAutoRefCount<cGZWinCommandSystemSupport> mpWinCommands;           // +0x638
	cRZAutoRefCount<cGZToolCommandSystemSupport> mpToolCommands;         // +0x63C
	cRZAutoRefCount<cGZMiscCommandSystemSupport> mpMiscCommands;         // +0x640
	cRZAutoRefCount<cRZNetCommandGenerator> mpNetCommands;               // +0x644
};

#pragma code_seg(".text$00453240")
bool cSC4App::PostFrameWorkInit()
{
	if (!mpWinCommands)
	{
		mpWinCommands = new cGZWinCommandSystemSupport;
		mpWinCommands->RegisterCommands();
	}
	if (!mpToolCommands)
	{
		mpToolCommands = new cGZToolCommandSystemSupport;
		mpToolCommands->RegisterCommands();
	}
	if (!mpMiscCommands)
	{
		mpMiscCommands = new cGZMiscCommandSystemSupport;
		mpMiscCommands->RegisterCommands();
	}

	bool netCommandsEnabled = false;
	{
		cRZString value;
		cRZString option("NetCommandGenerator");
		if (RZGetFramework()->CommandLine()->IsSwitchPresent(option, value, true))
		{
			value.MakeLower();
			if (value == "on" || value == "enabled")
				netCommandsEnabled = true;
		}
	}
	if (netCommandsEnabled && !mpNetCommands)
	{
		mpNetCommands = new cRZNetCommandGenerator;
		mpNetCommands->Init();
	}

	cIGZGraphicSystem *graphicSystem = RZGetGraphicSystem();
	if (graphicSystem && graphicSystem->vfn_0x30())
	{
		cIGZFramework *framework = RZGetFramework();
		if (framework && framework->GetMode() == 2)
			framework->SetFlag74(true);
	}

	cRZString directory;
	GetPluginDirectory(directory);
	if (!directory.empty())
	{
		if (!cRZDirectory::DoesDirectoryExist(directory))
			cRZDirectory::MakeDirectoryTree(directory);
		if (cRZDirectory::DoesDirectoryExist(directory))
		{
			mPluginLoader.SetDirectory(directory);
			mPluginLoader.SetFileType(1);
			mPluginLoader.SetFlags(0);
			mPluginLoader.SetTarget(this);
			mPluginLoader.vfn_0x648F00();
			mPluginLoader.Start();
		}
	}
	GetUserPluginDirectory(directory);
	if (!directory.empty())
	{
		if (!cRZDirectory::DoesDirectoryExist(directory))
			cRZDirectory::MakeDirectoryTree(directory);
		if (cRZDirectory::DoesDirectoryExist(directory))
		{
			mUserPluginLoader.SetDirectory(directory);
			mUserPluginLoader.SetFileType(1);
			mUserPluginLoader.SetFlags(0);
			mUserPluginLoader.SetTarget(this);
			mUserPluginLoader.vfn_0x648F00();
			mUserPluginLoader.Start();
		}
	}

	cIGZBuffer *buffer = 0;
	if (gpGraphicSystem->CreateBuffer(&buffer))
	{
		buffer->Init(32, 32, cGDrawColorType(3, 16));
		InitBlendTables(buffer->GetColorType());
		buffer->Release();
	}

	if (!GZCOM()->GetClassObject(0x8a433690, 0x8a433690, (void **)&mpAudioDirector))
	{
		mpAudioDirector = new cSC4AudioDirector;
		mpAudioDirector->AddRef();
	}
	if (mpAudioDirector->IsAvailable() && mpAudioDirector->Init())
		mpAudioDirector->Start();
	if (!mpAudioDirector->IsRunning())
	{
		mpAudioDirector->Release();
		mpAudioDirector = 0;
	}

	// run the Lua scripts named on the command line ("-LuaScript:file arguments")
	{
		cRZCmdLine commandLine(*RZGetFramework()->CommandLine());
		cRZSysServPtrGame<cIGZLuaScriptService, 0x4bd10129, 0x4bd10133> scriptService;
		cRZString scriptOption("LuaScript");
		cRZString script;
		bool hasScript = commandLine.IsSwitchPresent(scriptOption, script, true);
		for (; hasScript && script.size() != 0; hasScript = commandLine.IsSwitchPresent(scriptOption, script, true))
		{
			uint32_t i = 0;
			while (i < script.size())
			{
				if (script[i] == '\'')
					script[i] = '"';
				++i;
			}
			cRZString fileName;
			if (script[0] == '"' && 1 < script.size())
			{
				uint32_t end = script.find('"', 1);
				if (end > 0 && end < script.size())
				{
					fileName.assign(script, 1, end - 1);
					script.erase(0, end + 1);
					script.Trim();
				}
			}
			if (fileName.empty())
			{
				uint32_t length = std::min(script.find(' '), script.size());
				fileName.assign(script, 0, length);
				script.erase(0, length);
				script.Trim();
			}
			FindTestScript(fileName);
			if (RZFileExists(fileName))
				scriptService->RunScript(fileName, script);
			for (int i = 0; i < commandLine.argc(); ++i)
			{
				if (commandLine[i].Find("-LuaScript:", 0, false) == 0)
				{
					commandLine.EraseArgument(i);
					break;
				}
			}
		}
	}
	return true;
}
#pragma code_seg()
// submitted: alfrothull; model claude-opus-5-6
// improves: 00453240
