// flags: vc6 /Og /Oi /Ot /Oy /Ob1 /Gs /GF /MT /Zl
// Miles AEMSI (_SNDAEMSI_stufftrigger, Mac name): for each trigger of one
// type on a channel, finds the sequence its event belongs to and marks the
// matching voices as triggered. Layouts are guessed from this function.
struct Slot_00865A00 { int owner; char triggered; char pad_0x5[3]; int offset; };
struct Voice_00865A00 { Slot_00865A00 **slots; int pad_0x4; char **state; };
struct Chan_00865A00 { short pad_0x0; short n; char pad_0x4[4]; int channel; char pad_0xc[4]; Voice_00865A00 *v; };
struct Chan14_00865A00 { Chan_00865A00 c; char pad_0x14[0x14 - sizeof(Chan_00865A00)]; };
struct Chan1C_00865A00 { Chan_00865A00 c; char pad_0x14[0x1c - sizeof(Chan_00865A00)]; };
struct Seq_00865A00 { char pad_0x0[2]; signed char ver; char pad_0x3[9]; int count; void *chans; short id; };
struct Event_00865A00 { char pad_0x0[8]; short seq; char pad_0xa[2]; unsigned short chan; unsigned short state; };
struct TrigList_00865A00 { int *events; short count; char pad_0x6[2]; };
struct Trig_00865A00 { char pad_0x0[8]; TrigList_00865A00 lists[3]; };   // TODO(layout)
struct SysGlob_00865A00 { char pad_0x0[0x14]; Event_00865A00 *events; Trig_00865A00 *trigs; };
extern Seq_00865A00 **g_b508a4_00865A00;
extern SysGlob_00865A00 *g_b508a0_00865A00;
int __cdecl StartTrigger_866a40_00865A00(Seq_00865A00 *s, Chan_00865A00 *c, int owner);

#pragma code_seg(".text$00865A00")
int __cdecl FUN_00865a00(int channel, int kind, int owner)
{
	int status = 0;
	int result = -8;
	Trig_00865A00 *t = &g_b508a0_00865A00->trigs[channel];
	TrigList_00865A00 *list;
	if (kind == 0)
		list = &t->lists[0];
	else if (kind == 1)
		list = &t->lists[1];
	else
		list = &t->lists[2];
	if (!list)
		return -8;
	for (int i = 0; i < list->count; i++) {
		Event_00865A00 *e = &g_b508a0_00865A00->events[list->events[i]];
		int j;
		for (j = 0; j < 16; j++)
			if (g_b508a4_00865A00[j] && g_b508a4_00865A00[j]->id == e->seq)
				break;
		if (j >= 16)
			continue;
		Seq_00865A00 *s = g_b508a4_00865A00[j];
		Chan_00865A00 *c;
		if (s->ver >= 8)
			c = &((Chan1C_00865A00 *)s->chans)[e->chan].c;
		else
			c = &((Chan14_00865A00 *)s->chans)[e->chan].c;
		int k;
		if (c->channel == channel) {
			if (e->state == 0) {
				if (kind != 0)
					continue;
				status = StartTrigger_866a40_00865A00(s, c, owner);
				if (status < 0)
					continue;
				result = status;
				for (k = 0; k < c->n; k++) {
					Voice_00865A00 *v = c->v;
					Slot_00865A00 *sl = v->slots[k];
					if (sl && sl->owner == owner) {
						*(int *)(v->state[e->state] + sl->offset + 0x10) = 1;
						sl->triggered = 1;
					}
				}
			} else {
				for (k = 0; k < c->n; k++) {
					Voice_00865A00 *v = c->v;
					Slot_00865A00 *sl = v->slots[k];
					if (sl && sl->owner == owner) {
						result = 0;
						*(int *)(v->state[e->state] + sl->offset + 0x10) = 1;
						sl->triggered = 1;
					}
				}
			}
		} else {
			for (k = 0; k < c->n; k++) {
				Voice_00865A00 *v = c->v;
				Slot_00865A00 *sl = v->slots[k];
				if (sl) {
					*(int *)(v->state[e->state] + sl->offset + 0x10) = 1;
					sl->triggered = 1;
					result = 0;
				}
			}
		}
	}
	if (result < 0 && status < 0)
		result = status;
	return result;
}
#pragma code_seg()
// submitted: noratheexplora; model Claude Opus 5.5
// improves: 00865A00
