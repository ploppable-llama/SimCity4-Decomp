//@@block 00525800
// cSC4CitySituationManager::InitScriptRefs: looks up the script functions of the city situations in the table of
// `scriptObject`, or releases them when there is no script object.
#include "cRZAutoRefCount.h"

#define VP_(a, b) a##b
#define VP(a, b) VP_(a, b)
#define V1 virtual void VP(vslot_, __COUNTER__)();
#define V4 V1 V1 V1 V1
#define V16 V4 V4 V4 V4

class cISC4Lua
{
public:
	V1
	virtual void AddRef();                     // +0x04
	virtual void Release();                    // +0x08
	V1 V1 V1
	virtual int GetTop();                      // +0x18
	virtual void SetTop(int top);              // +0x1c
	V1 V1 V1
	virtual void Pop(int count);               // +0x2c
	V16 V4 V4 V4 V1 V1 V1
	virtual void PushReference(int reference); // +0xac
	V4 V1 V1
	virtual int CreateReference(int lock);     // +0xc8
	V4 V4 V1 V1 V1
	virtual void ReleaseReference(int reference);   // +0xf8
	V4 V4
	virtual bool IsFunction(int index);        // +0x11c
	virtual bool IsTable(int index);           // +0x120
};
class cIScriptObject
{
public:
	V16 V4 V4 V4 V1 V1
	virtual int GetReference();                // +0x78
};
bool GetGlobal(cISC4Lua *lua, const char *name);                      // 0x005FB6F0
bool GetTableField(cISC4Lua *lua, const char *name, int tableIndex);  // 0x005FB6A0
extern const char *DAT_00b09ad0;
extern const char *DAT_00b09ad4;
extern const char *DAT_00b09ac4;
extern const char *DAT_00b09ac8;
extern const char *DAT_00b09acc;
extern const char *DAT_00b09ad8;
extern const char *DAT_00b09adc;

class cSC4CitySituationManager
{
public:
	enum { kNoReference = -2 };

	void InitScriptFunctionReference(const char *name, int tableIndex, int *reference);   // 0x005254D0
	void InitScriptRefs(cIScriptObject *scriptObject);
	void ReleaseReference(int &reference)
	{
		if (lua && reference != kNoReference)
			lua->ReleaseReference(reference);
		reference = kNoReference;
	}

	char pad_0x000[0x24];
	// a smart pointer: Shutdown (0x00527AC0) zeroes and releases it, the constructor (0x00529FD0) zeroes it, the
	// destructor (0x00527320) releases it as its last step
	cRZAutoRefCount<cISC4Lua> lua;             // +0x24
	char pad_0x028[0xadc - 0x28];
	int scriptFunctions[7];                    // +0xadc
};

#pragma code_seg(".text$00525800")
void cSC4CitySituationManager::InitScriptRefs(cIScriptObject *scriptObject)
{
	if (scriptObject)
	{
		if (lua)
		{
			int top = lua->GetTop();
			int reference = scriptObject->GetReference();    // called before the binary reads lua again
			lua->PushReference(reference);
			int table = lua->GetTop();
			if (lua->IsTable(table))
			{
				InitScriptFunctionReference(DAT_00b09ad0, table, &scriptFunctions[0]);
				InitScriptFunctionReference(DAT_00b09ad4, table, &scriptFunctions[1]);
				InitScriptFunctionReference(DAT_00b09ac4, table, &scriptFunctions[2]);
				InitScriptFunctionReference(DAT_00b09ac8, table, &scriptFunctions[3]);
				InitScriptFunctionReference(DAT_00b09acc, table, &scriptFunctions[4]);
				InitScriptFunctionReference(DAT_00b09ad8, table, &scriptFunctions[5]);
				InitScriptFunctionReference(DAT_00b09adc, table, &scriptFunctions[6]);
				if (scriptFunctions[6] == kNoReference && GetGlobal(lua, "base_citysituation_advice"))
				{
					int globalTable = lua->GetTop();             // the binary reads lua again after this call too
					if (GetTableField(lua, DAT_00b09adc, globalTable))
					{
						if (lua->IsFunction(-1))
							scriptFunctions[6] = lua->CreateReference(1);
						else
							lua->Pop(1);
					}
					lua->Pop(1);
				}
			}
			lua->SetTop(top);
		}
	}
	else
	{
		ReleaseReference(scriptFunctions[0]);
		ReleaseReference(scriptFunctions[1]);
		ReleaseReference(scriptFunctions[2]);
		ReleaseReference(scriptFunctions[3]);
		ReleaseReference(scriptFunctions[4]);
		ReleaseReference(scriptFunctions[5]);
		ReleaseReference(scriptFunctions[6]);
	}
}
#pragma code_seg()
// submitted: noratheexplora; model Claude Opus 5.6
