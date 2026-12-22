#define SC4_MODEL_RZSTRING_NV
#define SC4_MODEL_RZSTRING_INLINE_CTOR
#include <vector>
#include "models/RZString.h"
// Virtual slots without a known role are named after their vtable offset.
#define SLOT(n) virtual void vfn_0x##n();
#define SLOT4(n) SLOT(n##0) SLOT(n##4) SLOT(n##8) SLOT(n##c)

class cISCLua : public cIGZUnknown
{
public:
	SLOT(c) SLOT(10) SLOT(14)
	virtual int GetTop();                      // +0x18
	virtual void SetTop(int top);              // +0x1c
	SLOT(20) SLOT(24) SLOT(28)
	virtual void Pop(int count);               // +0x2c
	SLOT4(3) SLOT4(4) SLOT(50) SLOT(54)
	virtual int ToSint32(int index);           // +0x58
	SLOT(5c) SLOT4(6) SLOT(70) SLOT(74) SLOT(78)
	virtual void PushNumber(double value);     // +0x7c
	SLOT(80)
	virtual void PushString(const char *text); // +0x84
	SLOT(88) SLOT(8c) SLOT(90)
	virtual void GetGlobal(const char *name);  // +0x94
	virtual void GetTable(int index);          // +0x98
	SLOT(9c) SLOT4(a) SLOT4(b) SLOT4(c) SLOT4(d) SLOT4(e) SLOT4(f)
	virtual int GetN(int index);               // +0x100
	SLOT(104) SLOT(108) SLOT(10c) SLOT4(11)
	virtual bool IsTable(int index);           // +0x120
};
class cSC4AdvisorSystemI : public cIGZUnknown
{
public:
	SLOT(c) SLOT(10) SLOT(14) SLOT(18) SLOT(1c) SLOT(20) SLOT(24)
	virtual cISCLua *GetScriptingContext();    // +0x28
};
// reads the fields of one Lua table
class cTablePropertyReader
{
public:
	// 0x4084E0 (integrated in cTablePropertyReader/GM1298_004084E0_M.cpp, same body)
	// codegen-only: the body has to be visible, cl then knows that the reader does not escape and keeps mLua in a register (tested: worse when only declared)
	__declspec(noinline) cTablePropertyReader(cISCLua *lua, const char *table, int row)
		: mTop(lua->GetTop()), mRow(row), mLua(lua), mValid(false)
	{
		lua->GetGlobal(table);
		int count = lua->GetN(-1);
		mValid = mRow <= count && mRow >= 0;
		if (mValid && row)
		{
			lua->PushNumber((double)row);
			lua->GetTable(-2);
			mValid = lua->IsTable(-1);
		}
	}
	~cTablePropertyReader() { if (mValid) mLua->SetTop(mTop); }
	int GetInt(const char *key)                  // out-of-line copy: 0x4079A0
	{
		if (mValid)
		{
			mLua->PushString(key);
			mLua->GetTable(-2);
			int value = mLua->ToSint32(-1);
			mLua->Pop(1);
			return value;
		}
		return 0;
	}
	int mTop;
	int mRow;
	cISCLua *mLua;
	bool mValid;
	cRZString mString;
};
extern cSC4AdvisorSystemI *gAdvisorSystem;   // 0xB207C0
extern const char *gAdvisorTable;            // 0xB07C98

class cISC4Advisor                           // the slots used here
{
public:
	SLOT4(0) SLOT(10)
	virtual int GetID() const;                 // +0x14
};
class cSC4AdvisorTarget { public: virtual void vfn_0x00(); };
class cSC4AdvisorSerial { public: virtual void vfn_0x00(); };
class cSC4Advisor : public cSC4AdvisorTarget, public cSC4AdvisorSerial, public cISC4Advisor
{
public:
	bool LoadHeads();
	char pad_0x0c[0x84];
	int mHeadIndex;                            // +0x90
	bool mHeadGender;                          // +0x94
	std::vector<unsigned long> mMaleHeads;     // +0x98
	std::vector<unsigned long> mFemaleHeads;   // +0xa4
};
#pragma code_seg(".text$0040FA10")
bool cSC4Advisor::LoadHeads()
{
	cISCLua *lua = gAdvisorSystem->GetScriptingContext();
	lua->GetGlobal(gAdvisorTable);
	int count = lua->GetN(-1);
	lua->Pop(1);
	mMaleHeads.clear();
	mFemaleHeads.clear();
	for (unsigned long row = 1; (int)row <= count; ++row)
	{
		cTablePropertyReader reader(lua, gAdvisorTable, row);
		if (reader.GetInt("advisor_type") == GetID())
		{
			if (reader.GetInt("advisor_gender") == 1)
				mMaleHeads.push_back(row);
			else
				mFemaleHeads.push_back(row);
		}
	}
	if (mHeadIndex >= 0)
	{
		if ((unsigned int)mHeadIndex < (mHeadGender ? mMaleHeads.size() : mFemaleHeads.size()))
			return true;
		mHeadIndex = -1;
	}
	if (mHeadIndex < 0)
	{
		if (mMaleHeads.size() != 0)
		{
			mHeadGender = true;
			mHeadIndex = 0;
			return false;
		}
		if (mFemaleHeads.size() != 0)
		{
			mHeadGender = false;
			mHeadIndex = 0;
		}
	}
	return false;
}
#pragma code_seg()
// submitted: noratheexplora; model Claude Opus 5.6
// improves: 0040FA10
