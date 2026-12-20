// flags: vc6 /Og /Oi /Ot /Oy /Ob1 /Gs /GF /MT /Zl
// SNDAEMSI_resolvemodulebank (Mac name; Miles Sound System, field names
// inferred): turns the offsets in a loaded bank image into pointers, builds the
// per-instrument state, binds the pending references of the current module to
// this bank's events and records the bank's name and user value.
#include <string.h>

typedef unsigned char uint8_t;
typedef unsigned int uint32_t;

struct sEventKind { uint32_t x0; uint8_t size; uint8_t slots; uint8_t pad[2]; };   // TODO(layout)
extern sEventKind g_eventKinds[];   // 0x00B106D0

struct sEventParam { uint32_t data; uint32_t x4; };
struct sEvent
{
	int id;              // +0x00
	uint8_t kind;        // +0x04
	uint8_t pad5;
	uint8_t paramCount;  // +0x06
	uint8_t pad7;
	uint32_t params;     // +0x08 (offset, then sEventParam *)
	uint32_t data0;      // +0x0c
	uint32_t data1;      // +0x10
	uint32_t data2;      // +0x14
};
struct sInstrState
{
	int *paramSlots;   // +0x00
	short active;      // +0x04
	int *eventSlots;   // +0x08
};
struct sInstrument
{
	short id;            // +0x00
	short paramCount;    // +0x02
	short eventCount;    // +0x04
	short pad6;
	int x8;
	uint32_t events;     // +0x0c (offset, then sEvent *)
	sInstrState *state;  // +0x10
};
struct sBankInfo { int x0, x4; char *name; int user; };
struct sTableEntry { int x0, x4; uint32_t data; };
struct sBank
{
	uint8_t x0, x1;
	char version;           // +0x02
	uint8_t pad3[0xc - 3];
	int instrumentCount;    // +0x0c
	uint32_t instruments;   // +0x10 (offset)
	short id;               // +0x14
	short pad16;
	short tableCount;       // +0x18
	uint8_t pad1a[0x2c - 0x1a];
	uint32_t table;         // +0x2c (offset)
	sBankInfo *info;        // +0x30
	uint32_t extra;         // +0x34 (offset, version 5+)
};
struct sEventRef      // 0x18 bytes
{
	int x0, x4;
	short bank;         // +0x08
	short instrument;   // +0x0a
	int event;          // +0x0c
	short boundBank;    // +0x10
	short pad12;
	short boundInstrument;   // +0x14
	short boundEvent;        // +0x16
};
struct sInstrRef      // 0x10 bytes
{
	short bank;         // +0x00
	short instrument;   // +0x02
	int event;          // +0x04
	short boundBank;    // +0x08
	short pad0a;
	short boundInstrument;   // +0x0c
	short boundEvent;        // +0x0e
};
struct sModule
{
	int x0, x4;
	short eventRefCount;   // +0x08
	short instrRefCount;   // +0x0a
	int xc;
	sEventRef *eventRefs;  // +0x10
	sInstrRef *instrRefs;  // +0x14
};
extern sModule *g_currentModule;   // 0x00B508A0

unsigned char SNDSYS_entercritical();   // 0x00864D10
void SNDSYS_leavecritical();            // 0x00864D30
void *SNDSYS_alloc(uint32_t size);      // 0x00868A60
void SNDSYS_clear(void *p, uint32_t size);   // 0x008688B0

#define INSTRUMENT(bank, i) ((sInstrument *)((bank)->instruments + ((bank)->version >= 8 ? (i) * 0x1c : (i) * 0x14)))

#pragma code_seg(".text$00864F60")
void SNDAEMSI_resolvemodulebank(sBank *bank, const char *name, int user)
{
	int i, j, k;
	SNDSYS_entercritical();
	bank->info = (sBankInfo *)SNDSYS_alloc(0x10);
	SNDSYS_clear(bank->info, 0x10);

	if (bank->table > 0)
	{
		bank->table += (uint32_t)bank;
		for (i = 0; i < bank->tableCount; i++)
		{
			((sTableEntry *)bank->table)[i].data += (uint32_t)bank;
			((sTableEntry *)bank->table)[i].x0 = 0;
		}
	}
	if (bank->version >= 5 && bank->extra > 0)
		bank->extra += (uint32_t)bank;
	bank->instruments += (uint32_t)bank;

	for (i = 0; i < bank->instrumentCount; i++)
	{
		sInstrument *instrument = INSTRUMENT(bank, i);
		instrument->state = (sInstrState *)SNDSYS_alloc(0xc);
		instrument->state->active = 0;
		instrument->state->paramSlots = (int *)SNDSYS_alloc(instrument->paramCount * 4);
		for (j = 0; j < instrument->paramCount; j++)
			instrument->state->paramSlots[j] = 0;
		instrument->state->eventSlots = (int *)SNDSYS_alloc(instrument->eventCount * 4);
		instrument->events += (uint32_t)bank;
		sEvent *event = (sEvent *)instrument->events;
		int slot = 0;
		for (j = 0; j < instrument->eventCount; j++)
		{
			event->params += (uint32_t)bank;
			for (k = 0; k < event->paramCount; k++)
				((sEventParam *)event->params)[k].data += (uint32_t)bank;
			if (event->kind == 4)
			{
				event->data0 += (uint32_t)bank;
				if (*(uint32_t *)event->data0 < (uint32_t)bank)
					*(uint32_t *)event->data0 += (uint32_t)bank;
				event->data1 = (uint32_t)bank;
			}
			else if (event->kind == 6)
				event->data0 += (uint32_t)bank;
			else if (event->kind == 8 && event->data2 > 0)
				event->data2 += (uint32_t)bank;
			else if (event->kind == 0x11)
				event->data0 += (uint32_t)bank;
			else if (event->kind == 0x1e)
				event->data0 += (uint32_t)bank;
			else if (event->kind == 0x19)
				event->data1 += (uint32_t)bank;
			instrument->state->eventSlots[j] = slot;
			slot += g_eventKinds[event->kind].slots;
			event = (sEvent *)((char *)event + g_eventKinds[event->kind].size);
		}
	}

	for (i = 0; i < g_currentModule->eventRefCount; i++)
	{
		sEventRef *ref = &g_currentModule->eventRefs[i];
		short bankID = ref->bank;
		if (bankID == bank->id)
		{
			short instrumentID = ref->instrument;
			for (j = 0; j < bank->instrumentCount; j++)
			{
				sInstrument *instrument = INSTRUMENT(bank, j);
				if (instrument->id == instrumentID)
				{
					sEvent *event = (sEvent *)instrument->events;
					int count = instrument->eventCount;
					for (k = 0; k < count; k++)
					{
						if (event->id == ref->event)
						{
							ref->boundInstrument = j;
							ref->boundBank = bankID;
							ref->boundEvent = k;
							j = bank->instrumentCount;
							break;
						}
						event = (sEvent *)((char *)event + g_eventKinds[event->kind].size);
					}
				}
			}
		}
	}

	for (i = 0; i < g_currentModule->instrRefCount; i++)
	{
		sInstrRef *ref = &g_currentModule->instrRefs[i];
		short bankID = ref->bank;
		if (bankID == bank->id)
		{
			short instrumentID = ref->instrument;
			for (j = 0; j < bank->instrumentCount; j++)
			{
				sInstrument *instrument = INSTRUMENT(bank, j);
				if (instrument->id == instrumentID)
				{
					sEvent *event = (sEvent *)instrument->events;
					int count = instrument->eventCount;
					for (k = 0; k < count; k++)
					{
						if (event->id == ref->event)
						{
							ref->boundInstrument = j;
							ref->boundBank = bankID;
							ref->boundEvent = k;
							j = bank->instrumentCount;
							break;
						}
						event = (sEvent *)((char *)event + g_eventKinds[event->kind].size);
					}
				}
			}
		}
	}

	if (name && *name)
	{
		bank->info->name = (char *)SNDSYS_alloc(strlen(name) + 1);
		strcpy(bank->info->name, name);
	}
	else
		bank->info->name = 0;
	bank->info->user = user;
	SNDSYS_leavecritical();
}
#pragma code_seg()
// submitted: noratheexplora; model Claude Opus 5.5
// improves: 00864F60
