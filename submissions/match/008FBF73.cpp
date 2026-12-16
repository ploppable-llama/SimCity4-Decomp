// flags: o1
// cGZWinHTML::SetDocument (Mac name): the cIGZWinHTML override (slot 22) of the HTML window.
// It runs with `this` adjusted to the cIGZWinHTML subobject at +0xD8.
#include "models/GZWinCore.h"

// (a window message built in place)
struct cGZWinMessage : public cGZMessage
{
	__forceinline cGZWinMessage(uint32_t msgType, uint32_t d1, uint32_t d2, uint32_t d3)
	{
		type = msgType;
		data1 = d1;
		data2 = d2;
		data3 = d3;
	}
};

// TODO(layout): only SetDocument's slot (22) of the HTML window interface is known.
class cIGZWinHTML : public cIGZUnknown
{
public:
	virtual void vfn_0x0c(); virtual void vfn_0x10(); virtual void vfn_0x14(); virtual void vfn_0x18();
	virtual void vfn_0x1c(); virtual void vfn_0x20(); virtual void vfn_0x24(); virtual void vfn_0x28();
	virtual void vfn_0x2c(); virtual void vfn_0x30(); virtual void vfn_0x34(); virtual void vfn_0x38();
	virtual void vfn_0x3c(); virtual void vfn_0x40(); virtual void vfn_0x44(); virtual void vfn_0x48();
	virtual void vfn_0x4c(); virtual void vfn_0x50(); virtual void vfn_0x54();
	virtual bool SetDocument(const std::string &text, const cRZString &baseURL);   // slot 22 (+0x58)
};

class cGZWinHTML : public cGZWin, public cIGZWinHTML
{
public:
	bool LoadDocument(const std::string &text, const cRZString &baseURL);   // 0x008FBDE4
	virtual bool SetDocument(const std::string &text, const cRZString &baseURL);

	char pad_0xdc[0x464 - 0xdc];
	int32_t documentState;   // +0x464
};
typedef char check_documentState[offsetof(cGZWinHTML, documentState) == 0x464 ? 1 : -1];

enum { kGZMSG_HTMLDocumentStateChanged = 0xE4A85D8F };

#pragma code_seg(".text$008FBF73")
bool cGZWinHTML::SetDocument(const std::string &text, const cRZString &baseURL)
{
	if (LoadDocument(text, baseURL))
	{
		int32_t oldState = documentState;
		if (oldState != 2)
		{
			documentState = 2;
			cGZWinMessage msg(kGZMSG_HTMLDocumentStateChanged, (uint32_t)static_cast<cIGZWin *>(this), 2, oldState);
			SendMsg(notificationTarget, msg);
		}
		InvalidateSelfAndParents();
		return true;
	}
	return false;
}
#pragma code_seg()
// submitted: noratheexplora
