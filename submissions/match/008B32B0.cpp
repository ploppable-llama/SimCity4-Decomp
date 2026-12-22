#define SC4_MODEL_RZSTRING_INLINE_CTOR
#define SC4_MODEL_RZSTRING_NV
#include <stddef.h>
#include <map>
#include "models/RZString.h"
#include "cRZAutoRefCount.h"

struct sLuaScript;

// interpreter wrapper handed out by the script manager
class cIGZLuaInterpreter : public cIGZUnknown
{
public:
	virtual void vfn_0xc();
	virtual void vfn_0x10();
	virtual void vfn_0x14();
	virtual void vfn_0x18();
	virtual void vfn_0x1c();
	virtual void vfn_0x20();
	virtual void vfn_0x24();
	virtual void vfn_0x28();
	virtual void vfn_0x2c();
	virtual void vfn_0x30();
	virtual void vfn_0x34();
	virtual void vfn_0x38();
	virtual void vfn_0x3c();
	virtual void vfn_0x40(int index);   // +0x40
	virtual void vfn_0x44();
	virtual void vfn_0x48();
	virtual void vfn_0x4c(int count);   // +0x4c
	virtual void vfn_0x50();
	virtual void vfn_0x54();
	virtual void vfn_0x58();
	virtual void vfn_0x5c();
	virtual void vfn_0x60();
	virtual void vfn_0x64();
	virtual void vfn_0x68();
	virtual void vfn_0x6c();
	virtual void vfn_0x70();
	virtual void vfn_0x74();
	virtual void vfn_0x78();
	virtual void vfn_0x7c();
	virtual void vfn_0x80();
	virtual void vfn_0x84();
	virtual void vfn_0x88();
	virtual void vfn_0x8c();
	virtual void vfn_0x90();
	virtual void vfn_0x94();
	virtual void vfn_0x98();
	virtual void vfn_0x9c();
	virtual void vfn_0xa0();
	virtual void vfn_0xa4();
	virtual void vfn_0xa8();
	virtual void vfn_0xac();
	virtual void vfn_0xb0();
	virtual void vfn_0xb4();
	virtual void vfn_0xb8();
	virtual void vfn_0xbc();
	virtual void vfn_0xc0();
	virtual void vfn_0xc4();
	virtual void vfn_0xc8();
	virtual void vfn_0xcc(const char *text);   // +0xcc
	virtual void vfn_0xd0();
	virtual void vfn_0xd4();
	virtual void vfn_0xd8();
	virtual void vfn_0xdc();
	virtual void vfn_0xe0();
	virtual void vfn_0xe4();
	virtual void vfn_0xe8();
	virtual void vfn_0xec();
	virtual void vfn_0xf0();
	virtual void vfn_0xf4();
	virtual void vfn_0xf8();
	virtual void vfn_0xfc();
	virtual void vfn_0x100();
	virtual void vfn_0x104(int index);   // +0x104
	virtual void vfn_0x108();
	virtual void vfn_0x10c();
	virtual void vfn_0x110();
	virtual void vfn_0x114();
	virtual void vfn_0x118();
	virtual void vfn_0x11c();
	virtual void vfn_0x120();
	virtual void vfn_0x124();
	virtual void vfn_0x128();
	virtual void vfn_0x12c();
	virtual void vfn_0x130();
	virtual int CompileText(const char *text, uint32_t length, const char *name);   // +0x134
};

struct sLuaThread;

// one running script (created by the script manager)
class cIGZLuaScript : public cIGZUnknown
{
public:
	virtual void vfn_0xc();
	virtual sLuaThread *GetThread();   // +0x10
	virtual void vfn_0x14();
	virtual void SetOwner(sLuaScript *script);   // +0x18
};

class cIGZLuaScriptManager : public cIGZUnknown
{
public:
	virtual cIGZLuaInterpreter *GetInterpreter();   // +0xc
	virtual void vfn_0x10();
	virtual void vfn_0x14();
	virtual int CreateScript(void **out, int one, uint32_t iid);   // +0x18
};

// record of a script started by the server (0x54 bytes)
struct sLuaScript
{
	sLuaScript();    // 0x008B3200
	~sLuaScript();   // 0x008B2250

	cRZAutoRefCount<cIGZLuaScript> script;
	cRZString text;     // +0x04
	cRZString name;     // +0x18
	cRZString title;    // +0x2C
	int unknown_0x40;
	int unknown_0x44;
	bool running;       // +0x48
	bool unknown_0x49;
	int unknown_0x4c;
	void *callStack;    // +0x50 (std::list)
};

typedef void (*tLuaHook)(sLuaThread *thread, void *record);
void LuaHook(sLuaThread *thread, void *record);                               // 0x008AE850
int InstallThreadHook(sLuaThread *thread, tLuaHook hook, int mask, int count);       // 0x008B9770
bool RZFileExists(const cIGZString &path);                                    // 0x00919E96
bool RZPathStem(const cIGZString &path, cIGZString &out, bool withExtension); // 0x0091A93D

class cGZLuaScriptServer
{
public:
	int RunScriptString(const cIGZString &text, const cIGZString &name, const cIGZString &title);
	void PostMessage(uint32_t data1, uint32_t type, uint32_t data2);   // 0x008AEBC0
	void InitScript(sLuaScript *script);                              // 0x008B2540

	uint8_t pad_0x0[0x2c];
	int scriptCount;                                 // +0x2C
	int currentScript;                               // +0x30
	cRZAutoRefCount<cIGZLuaScriptManager> manager;   // +0x34
	uint8_t pad_0x38[4];
	std::map<int, sLuaScript *> scripts;             // +0x3C
};

#pragma code_seg(".text$008B32B0")
int cGZLuaScriptServer::RunScriptString(const cIGZString &text, const cIGZString &name, const cIGZString &title)
{
	int id = -1;
	sLuaScript *record = new sLuaScript;
	scriptCount++;
	if (!record->script)
	{
		record->text = text;
		record->name = name;
		record->running = false;
		record->unknown_0x4c = -1;
		cIGZLuaInterpreter *interpreter = manager->GetInterpreter();
		if (interpreter->CompileText(record->text.c_str(), record->text.size(), record->name.c_str()) == 0)
		{
			cRZString label;
			cRZString fileName;
			if (RZFileExists(record->name))
				RZPathStem(record->name, fileName, false);
			else
				fileName = record->name;
			label.Sprintf("Main - \"%s\" - %d", fileName.c_str(), scriptCount);
			interpreter->vfn_0xcc(label.c_str());
			interpreter->vfn_0x40(-2);
			interpreter->vfn_0x104(-10001);
			id = manager->CreateScript(record->script.AsPPVoid(), 1, 0x2b2810f7);
			if (id != -1)
			{
				record->script->SetOwner(record);
				currentScript = id;
				record->title = title;
				InitScript(record);
				record->running = true;
				if (scripts.find(id) == scripts.end())
					scripts.insert(std::map<int, sLuaScript *>::value_type(id, record));
				else
					record->script = 0;
				sLuaThread *thread = record->script->GetThread();
				InstallThreadHook(thread, LuaHook, 4, 0);
			}
		}
		else
			interpreter->vfn_0x4c(1);
		if (id == -1)
			record->script = 0;
		else
		{
			PostMessage(id, 0x6ba990d8, 0);
			record = 0;   // now owned by the script map
		}
	}
	delete record;
	return id;
}
#pragma code_seg()
// submitted: noratheexplora; model Claude Opus 5.6
