// flags: o1
typedef unsigned int uint32_t;
struct tRecObj
{
	virtual void s0(); virtual void s1(); virtual void s2(); virtual int GetSize(); virtual void s4(); virtual void s5(); virtual void s6(); virtual void s7(); virtual void s8(); virtual void s9(); virtual void s10(); virtual void s11(); virtual void s12(); virtual void s13(); virtual void s14();
	virtual void CloseObj();
};
struct tListNode
{
	tListNode *next;
	tListNode *prev;
	tRecObj *record;
};
class tRecList
{
public:
	tListNode *head;
	bool empty() const { return head->next == head; }
	void clear();             // 0x009677E6
};
struct tRecNode
{
	char hdr[0x30];
	tRecList records;              // +0x30
};
struct CNode;
CNode *TreeInc(CNode *node);   // 0x0040D4C0
class tOpenRecordMap
{
public:
	tRecNode *header;
	uint32_t size;
	uint32_t pad;
};
class cDirFiles
{
public:
	void CloseOpenRecords();
	char pad[0x58];
	tOpenRecordMap recMap;   // +0x58
};
#pragma code_seg(".text$00979AD2")
void cDirFiles::CloseOpenRecords()
{
	tRecNode *end = recMap.header;
	for (tRecNode *node = *(tRecNode **)((char *)end + 8); node != end; node = (tRecNode *)TreeInc((CNode *)node))
	{
		tRecList *list = &node->records;
		if (!list->empty())
		{
			for (tListNode *n = list->head->next, *last = list->head; n != last; n = n->next)
				n->record->CloseObj();
			list->clear();
		}
	}
}
#pragma code_seg()
// submitted: noratheexplora; model claude
// improves: 00979AD2
