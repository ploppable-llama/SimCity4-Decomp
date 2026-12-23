#include <list>
#include <hash_map>
#include "gzcom.h"

class cIGZIStream : public cIGZUnknown
{
public:
	virtual void vfn_0x0c();
	virtual void vfn_0x10();
	virtual void vfn_0x14();
	virtual void vfn_0x18();
	virtual void vfn_0x1c();
	virtual bool GetUint8(uint8_t &value);     // 0x20
	virtual bool GetUint32(unsigned long &value);   // 0x24
};
class cISC4Automaton;
cIGZIStream *ReadBool(cIGZIStream *stream, bool &value);   // 0x005D9FA0
bool ReadObject(cIGZIStream *stream, uint32_t interfaceID, void **object, int option);   // 0x005D9730

// the hash functor of the group table (its own instance of the table code, as in integrated 0x0050F930)
struct tGroupHash
{
	size_t operator()(unsigned long group) const { return group; }
};
typedef std::hash_map<unsigned long, int, tGroupHash> tGroupCounts;

class cSC4AutomataManager
{
public:
	bool ReadInternal(cIGZIStream *stream, uint16_t version);

	char pad_0x00[0x10];
	bool field_0x10;
	char pad_0x11[0x3c - 0x11];
	uint8_t field_0x3c;
	char pad_0x3d[0x44 - 0x3d];
	std::list<cISC4Automaton *> automata;                 // 0x44
	unsigned long automatonCount;                         // 0x48
	bool field_0x4c;
	char pad_0x4d[0xa3d - 0x4d];
	bool field_0xa3d;
	char pad_0xa3e[0xa64 - 0xa3e];
	tGroupCounts groupCounts;                             // 0xa64
	bool field_0xa78;
};
#pragma code_seg(".text$0050FEB0")
// reads the saved state; version 7 and later are not known
bool cSC4AutomataManager::ReadInternal(cIGZIStream *stream, uint16_t version)
{
	if (version > 6)
		return false;
	field_0x10 = true;
	stream->GetUint8(field_0x3c);
	ReadBool(stream, field_0x4c);
	ReadBool(stream, field_0xa3d);
	stream->GetUint32(automatonCount);
	automata.clear();
	for (uint32_t i = 0; i < automatonCount; i++)
	{
		// (the binary has this in a register before the list node is allocated: a converted value, not a reference)
		void *object = 0;
		ReadObject(stream, 0xa9b40f05, &object, 0);
		automata.push_back(static_cast<cISC4Automaton *>(object));
	}
	if (version > 4)
	{
		unsigned long count;
		stream->GetUint32(count);
		groupCounts.clear();
		for (uint32_t i = 0; i < count; i++)
		{
			unsigned long group;
			int groupCount;
			stream->GetUint32(group);
			stream->GetUint32(reinterpret_cast<unsigned long &>(groupCount));
			groupCounts.insert(tGroupCounts::value_type(group, groupCount));
		}
		field_0xa78 = version < 6;
	}
	else
		field_0xa78 = true;
	return true;
}
#pragma code_seg()
// submitted: noratheexplora; model Claude Opus 5.6
