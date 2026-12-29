// Passes a character to the handlers of the first list, last one first, until one takes it, then to all
// handlers of the second list. (The class is not known here.)
#include <vector>
#include "cRZAutoRefCount.h"

class cIKeyHandler_007E6600
{
public:
	virtual void vfn_0x00_007E6600();
	virtual unsigned int AddRef();
	virtual unsigned int Release();
	virtual void vfn_0xc_007E6600();
	virtual void vfn_0x10_007E6600();
	virtual void vfn_0x14_007E6600();
	virtual void vfn_0x18_007E6600();
	virtual void vfn_0x1c_007E6600();
	virtual void vfn_0x20_007E6600();
	virtual void vfn_0x24_007E6600();
	virtual void vfn_0x28_007E6600();
	virtual void vfn_0x2c_007E6600();
	virtual void vfn_0x30_007E6600();
	virtual bool OnChar(unsigned char character);   // +0x34
};

class cKeyHandlerList_007E6600
{
public:
	bool GZOnCharacter(int character);

	char pad_0x00[0x128];
	std::vector<cIKeyHandler_007E6600 *> handlers;        // +0x128
	std::vector<cIKeyHandler_007E6600 *> otherHandlers;   // +0x134
};

#pragma code_seg(".text$007E6600")
bool cKeyHandlerList_007E6600::GZOnCharacter(int character)
{
	int i;
	for (i = handlers.size() - 1; i >= 0 && (unsigned int)i < handlers.size(); --i)
	{
		cRZAutoRefCount<cIKeyHandler_007E6600> handler_007E6600(handlers[i]);
		if (handler_007E6600->OnChar(character))
			return true;
	}
	// (the original compares with the size of the first list here too)
	for (i = otherHandlers.size() - 1; i >= 0 && (unsigned int)i < handlers.size(); --i)
	{
		cRZAutoRefCount<cIKeyHandler_007E6600> handler_007E6600(otherHandlers[i]);
		handler_007E6600->OnChar(character);
	}
	return true;
}
#pragma code_seg()
// submitted: noratheexplora; model Claude Opus 5.6
