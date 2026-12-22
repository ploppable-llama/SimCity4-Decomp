#define SC4_MODEL_RZSTRING_NV
#define SC4_MODEL_RZSTRING_INLINE_CTOR
#include <vector>
#include "models/RZString.h"
#include "cRZAutoRefCount.h"

class cISCLua : public cIGZUnknown
{
public:
	virtual void vfn_0x0c(); virtual void vfn_0x10(); virtual void vfn_0x14();
	virtual int GetTop();                      // +0x18
	virtual void SetTop(int top);              // +0x1c
	virtual void vfn_0x20(); virtual void vfn_0x24(); virtual void vfn_0x28();
	virtual void Pop(int count);               // +0x2c
	virtual int Type(int index);               // +0x30
	virtual void vfn_0x34(); virtual void vfn_0x38(); virtual void vfn_0x3c();
	virtual void vfn_0x40(); virtual void vfn_0x44(); virtual void vfn_0x48(); virtual void vfn_0x4c();
	virtual void vfn_0x50(); virtual void vfn_0x54();
	virtual int ToSint32(int index);           // +0x58
	virtual void vfn_0x5c();
	virtual void vfn_0x60(); virtual void vfn_0x64(); virtual void vfn_0x68(); virtual void vfn_0x6c();
	virtual void vfn_0x70(); virtual void vfn_0x74(); virtual void vfn_0x78(); virtual void vfn_0x7c();
	virtual void vfn_0x80();
	virtual void PushString(const char *text); // +0x84
	virtual void vfn_0x88(); virtual void vfn_0x8c();
	virtual void vfn_0x90(); virtual void vfn_0x94();
	virtual void GetTable(int index);          // +0x98
};

class cSC4AdvisorSystemI : public cIGZUnknown
{
public:
	virtual void vfn_0x0c(); virtual void vfn_0x10(); virtual void vfn_0x14(); virtual void vfn_0x18();
	virtual void vfn_0x1c(); virtual void vfn_0x20(); virtual void vfn_0x24();
	virtual cISCLua *GetScriptingContext();    // +0x28
};

// reads the fields of one Lua table
class cTablePropertyReader
{
public:
	cTablePropertyReader(cISCLua *lua, int table, int row);   // 0x4084E0
	~cTablePropertyReader() { if (mValid) mLua->SetTop(mTop); }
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
	cISCLua *mLua;
	bool mValid;
	cRZString mString;
};

class cSLString : public cRZString
{
public:
	void SetText(const char *text);   // 0x417A00
	int pad_0x14[3];
};

class cIGZBuffer : public cIGZUnknown
{
public:
	virtual void vfn_0x0c(); virtual void vfn_0x10(); virtual void vfn_0x14(); virtual void vfn_0x18(); virtual void vfn_0x1c();
	virtual void vfn_0x20(); virtual void vfn_0x24(); virtual void vfn_0x28(); virtual void vfn_0x2c();
	virtual void vfn_0x30(); virtual void vfn_0x34(); virtual void vfn_0x38(); virtual void vfn_0x3c();
	virtual void vfn_0x40(); virtual void vfn_0x44(); virtual void vfn_0x48(); virtual void vfn_0x4c();
	virtual void vfn_0x50(); virtual void vfn_0x54(); virtual void vfn_0x58();
	virtual void SetTransparentColor(uint32_t color);                        // +0x5c
	virtual void vfn_0x60(); virtual void vfn_0x64(); virtual void vfn_0x68(); virtual void vfn_0x6c();
	virtual void vfn_0x70(); virtual void vfn_0x74();
	virtual uint32_t MakeColor(uint32_t red, uint32_t green, uint32_t blue); // +0x78
};

class cSLBuffer
{
public:
	cSLBuffer(bool flag);                                          // 0x602AA0
	// implicit copy constructor: 0x42FB40
	virtual ~cSLBuffer();                                          // 0x602BE0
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
template <class T> class InlineVector : public std::vector<T>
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

extern cSC4AdvisorSystemI *gAdvisorSystem;   // 0xB207C0
extern int gAdviceTable;                     // 0xB07DB4

typedef std::pair<const char *, cSLString *> TextToken;   // token name in the table, text it fills

class cSC4Advice
{
public:
	virtual void vfn_0x00();
	bool Init(int id);        // 0x408C70
	int pad_0x04[3];
	std::vector<TextToken> mTokens;    // +0x10
	int pad_0x1c[(0xc4 - 0x1c) / 4];
};
class cSC4MySimBalloonAdvice : public cSC4Advice
{
public:
	bool Init(int id);
	InlineVector<cSLBuffer> mIcons;      // +0xc4
	cSLString mBalloonMessage;          // +0xd0
	int pad_0xf0[2];
	int mSoundMale;                     // +0xf8
	int mSoundFemale;                   // +0xfc
	int mSoundChance;                   // +0x100
};
#pragma code_seg(".text$0042FE60")
bool cSC4MySimBalloonAdvice::Init(int id)
{
	bool ok = cSC4Advice::Init(id);
	cISCLua *lua = gAdvisorSystem->GetScriptingContext();
	cTablePropertyReader reader(lua, gAdviceTable, id);
	if (!reader.mValid)
		return false;

	cRZString message;
	message = *reader.GetString("balloon_message");
	mBalloonMessage.SetText(message.ToChar());

	int i = 1;
	char iconKey[] = "balloon_icon0";
	mIcons.clear();
	for (; i < 10; ++i)
	{
		iconKey[12] = (char)('0' + i);
		if (reader.HasNumberInline(iconKey))
		{
			int instance = reader.GetIntInline(iconKey);
			if (instance)
			{
				cSLBuffer icon(false);
				icon.SetKey(0x856ddbac, 0xab7e5421, instance);
				if (icon.Load() && icon.buffer)
				{
					cIGZBuffer *buffer = icon.buffer;
					buffer->SetTransparentColor(buffer->MakeColor(0xff, 0, 0xff));
					mIcons.push_back(icon);
				}
			}
		}
	}

	bool result = ok && (!mIcons.empty() || !message.empty());

	int sound = 0;
	if (reader.HasNumber("balloon_sound"))
		sound = reader.GetInt("balloon_sound");
	mSoundMale = mSoundFemale = sound;
	if (reader.HasNumber("balloon_sound_m"))
		mSoundMale = reader.GetInt("balloon_sound_m");
	if (reader.HasNumber("balloon_sound_f"))
		mSoundFemale = reader.GetInt("balloon_sound_f");
	if (reader.HasNumber("balloon_sound_chance"))
		mSoundChance = reader.GetInt("balloon_sound_chance");

	mTokens.push_back(TextToken("balloon_message", &mBalloonMessage));
	return result;
}
#pragma code_seg()
// submitted: noratheexplora; model Claude Opus 5.6
