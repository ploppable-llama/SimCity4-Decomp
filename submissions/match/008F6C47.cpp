// flags: o1
// cGZWWWSystem::DoFTPJobUpdateMessage (Mac name): looks up the job whose id
// matches the message and forwards its value and the message rectangle.
#include "gzcom.h"

class cRZCriticalSection
{
public:
	cRZCriticalSection();
	virtual ~cRZCriticalSection();
	virtual uint32_t Lock();
	virtual uint32_t Unlock();
private:
	void *platformData;
};

struct sJobRect { int a, b, c; };
struct sJobEntry { char pad_0x0[0x3c]; int id; char pad_0x40[8]; void *value; };
struct sJobNode { sJobNode *next; sJobNode *prev; sJobEntry data; };

struct cIJobMessage
{
	virtual void vfn_0x00(); virtual void vfn_0x04(); virtual void vfn_0x08(); virtual void vfn_0x0c();
	virtual void vfn_0x10(); virtual void vfn_0x14(); virtual void vfn_0x18(); virtual void vfn_0x1c();
	virtual void vfn_0x20(); virtual void vfn_0x24(); virtual void vfn_0x28(); virtual void vfn_0x2c();
	virtual void vfn_0x30(); virtual void vfn_0x34(); virtual void vfn_0x38();
	virtual sJobRect *GetRect();     // +0x3C
	virtual void vfn_0x40(); virtual void vfn_0x44(); virtual void vfn_0x48(); virtual void vfn_0x4c();
	virtual int *GetId();            // +0x50
};

class cGZWWWSystemJobs
{
public:
	virtual void vfn_0x00(); virtual void vfn_0x04(); virtual void vfn_0x08(); virtual void vfn_0x0c();
	virtual void vfn_0x10(); virtual void vfn_0x14(); virtual void vfn_0x18(); virtual void vfn_0x1c();
	virtual void vfn_0x20(); virtual void vfn_0x24(); virtual void vfn_0x28(); virtual void vfn_0x2c();
	virtual void vfn_0x30(); virtual void vfn_0x34(); virtual void vfn_0x38(); virtual void vfn_0x3c();
	virtual void Forward(void *value, sJobEntry *entry, sJobRect *rect);   // +0x40

	bool DoFTPJobUpdateMessage(cIJobMessage *msg);   // 0x008F6C47

	char pad_0x4[0x30 - 4];
	cRZCriticalSection lock;   // +0x30
	char pad_0x38[0x40 - 0x38];
	sJobNode *jobs;            // +0x40 (list head node)
};

#pragma code_seg(".text$008F6C47")
bool cGZWWWSystemJobs::DoFTPJobUpdateMessage(cIJobMessage *msg)
{
	int *id = msg->GetId();
	sJobEntry *entry = 0;
	void *value = 0;
	if (id)
	{
		cRZCriticalSection *cs = &lock;
		cs->Lock();
		sJobNode *head = jobs;
		for (sJobNode *node = head->next; node != head; node = node->next)
		{
			entry = &node->data;
			if (entry->id == *id)
			{
				value = entry->value;
				break;
			}
		}
		cs->Unlock();
		if (value)
		{
			sJobRect *r = msg->GetRect();
			if (r)
			{
				sJobRect rect;
				rect.a = r->a; rect.b = r->b; rect.c = r->c;
				Forward(value, entry, &rect);
			}
		}
	}
	return true;
}
#pragma code_seg()
// submitted: noratheexplora
