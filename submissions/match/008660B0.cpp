// flags: vc6 /Og /Oi /Ot /Oy /Ob1 /Gs /GF /MT /Zl
// Miles Sound System: steps an envelope (attack/sustain/release points) by one tick (names inferred).
struct EnvPoint { int duration; int value; };
struct Envelope { int pad_0x00, pad_0x04, pad_0x08; EnvPoint *points; short count; short sustain; int initial; };  // TODO(layout)
struct EnvState { Envelope *env; int pad_0x04, pad_0x08; int *state; int value; int time; short index; short last_state; int start; };  // TODO(layout)
extern "C" int DAT_00b5089c;
#pragma code_seg(".text$008660B0")
extern "C" void __cdecl FUN_008660b0(EnvState *s)
{
    Envelope *e = s->env;
    if (*s->state == 1 && s->last_state == 0)
    {
        s->time = 0;
        s->index = 0;
        s->value = e->initial;
        s->start = e->initial;
    }
    else if (*s->state == 3 && s->last_state != 3 && e->sustain - 1 > s->index)
    {
        s->time = 0;
        s->index = e->sustain - 1;
        s->value = s->start = e->points[s->index - 1].value;
    }
    else
    {
        short i;
        if ((*s->state == 3 || *s->state == 1) && (i = s->index) < e->count)
        {
            s->time += DAT_00b5089c;
            if (s->time >= e->points[i].duration)
            {
                s->time = 0;
                s->start = e->points[i++].value;
                s->index = i;
                if (i >= e->count) s->value = 0; else s->value = s->start;
            }
            else
            {
                int start = s->start;
                __int64 q = ((__int64)s->time << 32) / e->points[i].duration;
                s->value = (int)((q * (__int64)(e->points[i].value - start)) >> 32) + start;
            }
        }
        else if (*s->state != 2)
        {
            s->value = 0;
        }
    }
    s->last_state = (short)*s->state;
}
#pragma code_seg()
// submitted: noratheexplora; model Claude Opus 5.5
