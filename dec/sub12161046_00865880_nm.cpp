// flags: vc6 /Og /Oi /Ot /Oy /Ob1 /Gs /GF /MT /Zl
#pragma code_seg(".text$00865880")
struct ParamRange {
    int lo;
    int hi;
    int pad_0x08[2];
    short channel_id;
    short pad_0x12;
    unsigned short slot;
    unsigned short param;
};
struct ParamList {
    int *ranges;
    short count;
    short pad_0x06;
};
struct ParamBank {
    int pad_0x00;
    ParamList *lists;
    int pad_0x08[6];
};
struct ParamTables {
    int pad_0x00[4];
    ParamRange *ranges;
    int pad_0x14;
    ParamBank *banks;
};
struct VoiceParam {
    int id;
    char dirty;
    char pad_0x05[3];
    int offset;
};
struct VoiceParams {
    VoiceParam **params;
    int pad_0x04;
    char **values;
};
struct VoiceSlot {
    short pad_0x00;
    short count;
    int pad_0x04;
    int bank;
    int pad_0x0c;
    VoiceParams *params;
};
struct Channel {
    short pad_0x00;
    char kind;
    char pad_0x03;
    int pad_0x04[3];
    char *slots;
    short id;
};

extern ParamTables *DAT_00b508a0;
extern Channel **DAT_00b508a4;

int __cdecl FUN_00865880(int value, int bank, int list, int id)
{
    int err = -8;
    ParamList *pl = &DAT_00b508a0->banks[bank].lists[list];
    int ch;
    int k;
    VoiceSlot *slot;
    ParamRange *r;
    Channel *c;
    VoiceParam *p;

    for (list = 0; list < pl->count; list++) {
        r = &DAT_00b508a0->ranges[pl->ranges[list]];
        if (value > r->hi)
            value = r->hi;
        else if (value < r->lo)
            value = r->lo;
        for (ch = 0; ch < 16; ch++) {
            Channel **tab = DAT_00b508a4;
            if (tab[ch] != 0 && tab[ch]->id == r->channel_id)
                break;
        }
        if (ch < 16) {
            c = DAT_00b508a4[ch];
            if (c->kind >= 8)
                slot = (VoiceSlot *)(c->slots + r->slot * 0x1c);
            else
                slot = (VoiceSlot *)(c->slots + r->slot * 0x14);
            k = 0;
            if (slot->bank == bank) {
                for (; k < slot->count; k++) {
                    p = slot->params->params[k];
                    if (p != 0 && p->id == id) {
                        *(int *)(slot->params->values[r->param] + p->offset + 0x10) = value;
                        p->dirty = 1;
                        err = 0;
                    }
                }
            } else {
                for (; k < slot->count; k++) {
                    p = slot->params->params[k];
                    if (p != 0) {
                        *(int *)(slot->params->values[r->param] + p->offset + 0x10) = value;
                        p->dirty = 1;
                        err = 0;
                    }
                }
            }
        }
    }
    return err;
}


#pragma code_seg()
// submitted: ploppable-llama; model claude-opus-5-5
// improves: 00865880
