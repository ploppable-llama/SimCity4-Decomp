#define SC4_MODEL_RZSTRING_NV
#define SC4_MODEL_RZSTRING_INLINE_CTOR
#include <vector>
#include "models/RZString.h"
#include "cRZAutoRefCount.h"

class cISCLua_0042FE60 : public cIGZUnknown
{
public:
	virtual void vfn_0x0c_0042FE60(); virtual void vfn_0x10_0042FE60(); virtual void vfn_0x14_0042FE60();
	virtual int GetTop_0042FE60();                      // +0x18
	virtual void SetTop(int top);              // +0x1c
	virtual void vfn_0x20_0042FE60(); virtual void vfn_0x24_0042FE60(); virtual void vfn_0x28_0042FE60();
	virtual void Pop(int count);               // +0x2c
	virtual int Type(int index);               // +0x30
	virtual void vfn_0x34_0042FE60(); virtual void vfn_0x38_0042FE60(); virtual void vfn_0x3c_0042FE60();
	virtual void vfn_0x40_0042FE60(); virtual void vfn_0x44_0042FE60(); virtual void vfn_0x48_0042FE60(); virtual void vfn_0x4c_0042FE60();
	virtual void vfn_0x50_0042FE60(); virtual void vfn_0x54_0042FE60();
	virtual int ToSint32(int index);           // +0x58
	virtual void vfn_0x5c_0042FE60();
	virtual void vfn_0x60_0042FE60(); virtual void vfn_0x64_0042FE60(); virtual void vfn_0x68_0042FE60(); virtual void vfn_0x6c_0042FE60();
	virtual void vfn_0x70_0042FE60(); virtual void vfn_0x74_0042FE60(); virtual void vfn_0x78_0042FE60(); virtual void vfn_0x7c_0042FE60();
	virtual void vfn_0x80_0042FE60();
	virtual void PushString(const char *text); // +0x84
	virtual void vfn_0x88_0042FE60(); virtual void vfn_0x8c_0042FE60();
	virtual void vfn_0x90_0042FE60(); virtual void vfn_0x94_0042FE60();
	virtual void GetTable(int index);          // +0x98
};

class cSC4AdvisorSystemI_0042FE60 : public cIGZUnknown
{
public:
	virtual void vfn_0x0c_0042FE60(); virtual void vfn_0x10_0042FE60(); virtual void vfn_0x14_0042FE60(); virtual void vfn_0x18_0042FE60();
	virtual void vfn_0x1c_0042FE60(); virtual void vfn_0x20_0042FE60(); virtual void vfn_0x24_0042FE60();
	virtual cISCLua_0042FE60 *GetScriptingContext();    // +0x28
};

// reads the fields of one Lua table
class cTablePropertyReader_0042FE60
{
public:
	cTablePropertyReader_0042FE60(cISCLua_0042FE60 *lua, int table, int row);   // 0x4084E0
	~cTablePropertyReader_0042FE60() { if (mValid) mLua->SetTop(mTop); }
	bool HasNumber(const char *key);                          // 0x424A40
	int GetInt(const char *key);                              // 0x4079A0
	// codegen-only: the original inlines these two at their first use (the icon loop) and calls them everywhere else;
	// the bodies are those of 0x424A40 and 0x4079A0. Only HasNumberInline has to be forced (tested: worse without)
	__forceinline bool HasNumberInline(const char *key)
	{
		bool isNumber = false;
		if (mValid)
		{
			mLua->PushString(key);
			mLua->GetTable(-2);
			isNumber = mLua->Type(-1) == 3 || mLua->Type(-1) == 4;
			mLua->Pop(1);
		}
		return isNumber;
	}
	int GetIntInline(const char *key)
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
	cRZString *GetString(const char *key);                    // 0x4079F0

	int mTop;
	int mRow;
	cISCLua_0042FE60 *mLua;
	bool mValid;
	cRZString mString;
};

class cSLString_0042FE60 : public cRZString
{
public:
	void SetText(const char *text);   // 0x417A00
	int pad_0x14[3];
};

class cIGZBuffer : public cIGZUnknown
{
public:
	virtual void vfn_0x0c_0042FE60(); virtual void vfn_0x10_0042FE60(); virtual void vfn_0x14_0042FE60(); virtual void vfn_0x18_0042FE60(); virtual void vfn_0x1c_0042FE60();
	virtual void vfn_0x20_0042FE60(); virtual void vfn_0x24_0042FE60(); virtual void vfn_0x28_0042FE60(); virtual void vfn_0x2c_0042FE60();
	virtual void vfn_0x30_0042FE60(); virtual void vfn_0x34_0042FE60(); virtual void vfn_0x38_0042FE60(); virtual void vfn_0x3c_0042FE60();
	virtual void vfn_0x40_0042FE60(); virtual void vfn_0x44_0042FE60(); virtual void vfn_0x48_0042FE60(); virtual void vfn_0x4c_0042FE60();
	virtual void vfn_0x50_0042FE60(); virtual void vfn_0x54_0042FE60(); virtual void vfn_0x58_0042FE60();
	virtual void SetTransparency(uint32_t color);                        // +0x5c
	virtual void vfn_0x60_0042FE60(); virtual void vfn_0x64_0042FE60(); virtual void vfn_0x68_0042FE60(); virtual void vfn_0x6c_0042FE60();
	virtual void vfn_0x70_0042FE60(); virtual void vfn_0x74_0042FE60();
	virtual uint32_t ConvertRGBValueToNative(uint32_t red, uint32_t green, uint32_t blue); // +0x78
};

class cSLBuffer_0042FE60
{
public:
	cSLBuffer_0042FE60(bool flag);                                          // 0x602AA0
	// implicit copy constructor: 0x42FB40
	virtual ~cSLBuffer_0042FE60();                                          // 0x602BE0
	void SetKey(uint32_t type, uint32_t group, uint32_t instance); // 0x602710
	bool Load();                                                   // 0x6027C0
	cRZAutoRefCount<cIGZBuffer> buffer;   // +0x04
	uint32_t key[3];         // +0x08
	cRZString name;          // +0x14
	int field_0x28;
	bool field_0x2c;
};

// codegen-only: std::vector with a forced inline copy of its own push_back; cl leaves the plain push_back of the
// icon loop as a call here, the original inlines it
template <class T> class InlineVector_0042FE60 : public std::vector<T>
{
public:
	__forceinline void push_back(const T &value)
	{
		if (this->_M_finish != this->_M_end_of_storage._M_data)
		{
			std::_Construct(this->_M_finish, value);
			++this->_M_finish;
		}
		else
			this->_M_insert_overflow(this->_M_finish, value, std::__false_type(), 1UL, true);
	}
};

extern cSC4AdvisorSystemI_0042FE60 *gAdvisorSystem_0042FE60;   // 0xB207C0
extern int gAdviceTable_0042FE60;                     // 0xB07DB4

typedef std::pair<const char *, cSLString_0042FE60 *> TextToken_0042FE60;   // token name in the table, text it fills

class cSC4Advice_0042FE60
{
public:
	virtual void vfn_0x00_0042FE60();
	bool Init(int id);        // 0x408C70
	int pad_0x04[3];
	std::vector<TextToken_0042FE60> mTokens;    // +0x10
	int pad_0x1c[(0xc4 - 0x1c) / 4];
};
class cSC4MySimBalloonAdvice_0042FE60 : public cSC4Advice_0042FE60
{
public:
	bool Init(int id);
	InlineVector_0042FE60<cSLBuffer_0042FE60> mIcons;      // +0xc4
	cSLString_0042FE60 mBalloonMessage;          // +0xd0
	int pad_0xf0[2];
	int mSoundMale;                     // +0xf8
	int mSoundFemale;                   // +0xfc
	int mSoundChance;                   // +0x100
};
#pragma code_seg(".text$0042FE60")
bool cSC4MySimBalloonAdvice_0042FE60::Init(int id)
{
	bool ok = cSC4Advice_0042FE60::Init(id);
	cISCLua_0042FE60 *lua = gAdvisorSystem_0042FE60->GetScriptingContext();
	cTablePropertyReader_0042FE60 reader_0042FE60(lua, gAdviceTable_0042FE60, id);
	if (!reader_0042FE60.mValid)
		return false;

	cRZString message;
	message = *reader_0042FE60.GetString("balloon_message");
	mBalloonMessage.SetText(message.ToChar());

	int i = 1;
	char iconKey[] = "balloon_icon0";
	mIcons.clear();
	for (; i < 10; ++i)
	{
		iconKey[12] = (char)('0' + i);
		if (reader_0042FE60.HasNumberInline(iconKey))
		{
			int instance = reader_0042FE60.GetIntInline(iconKey);
			if (instance)
			{
				cSLBuffer_0042FE60 icon(false);
				icon.SetKey(0x856ddbac, 0xab7e5421, instance);
				if (icon.Load() && icon.buffer)
				{
					cIGZBuffer *buffer = icon.buffer;
					buffer->SetTransparency(buffer->ConvertRGBValueToNative(0xff, 0, 0xff));
					mIcons.push_back(icon);
				}
			}
		}
	}

	bool result = ok && (!mIcons.empty() || !message.empty());

	int sound = 0;
	if (reader_0042FE60.HasNumber("balloon_sound"))
		sound = reader_0042FE60.GetInt("balloon_sound");
	mSoundMale = mSoundFemale = sound;
	if (reader_0042FE60.HasNumber("balloon_sound_m"))
		mSoundMale = reader_0042FE60.GetInt("balloon_sound_m");
	if (reader_0042FE60.HasNumber("balloon_sound_f"))
		mSoundFemale = reader_0042FE60.GetInt("balloon_sound_f");
	if (reader_0042FE60.HasNumber("balloon_sound_chance"))
		mSoundChance = reader_0042FE60.GetInt("balloon_sound_chance");

	mTokens.push_back(TextToken_0042FE60("balloon_message", &mBalloonMessage));
	return result;
}
#pragma code_seg()
// submitted: noratheexplora; model Claude Opus 5.6
