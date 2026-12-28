// flags: vc70
typedef void (__cdecl *StageFn)(void *, int);
typedef void (__cdecl *StageFn3)(void *, int, int);
struct SndVoice {
    char pad_0x00[0x10];
    int sampleCount;
    char pad_0x14[4];
    unsigned short azimuth;
    char pad_0x1a[2];
    short rate;
    unsigned char codec;
    unsigned char channels;
    unsigned short flags;
    char pad_0x22[0x26];
    short chanAzimuth[4];
    char pad_0x50[6];
    short effectSend;
    char pad_0x58[6];
    unsigned short ratio;
    char pad_0x60[0x1e];
    unsigned short playback;
};
struct DriverEntry {
    char pad_0x00[0x1c];
    char stage[0x18];
    unsigned short f34;
    char pad_0x36[0x2e];
    char stream[0x48];
    void *ac, *b0, *b4, *b8, *bc, *c0, *c4, *c8, *cc, *d0;
    void *list;
    StageFn d8;
    StageFn dc;
    StageFn e0;
    StageFn e4;
    StageFn3 e8;
    StageFn ec;
    StageFn f0;
    StageFn f4;
    StageFn f8;
    StageFn fc;
    StageFn f100;
};
struct StreamParams {
    short rate;
    short index;
    unsigned char codec;
    unsigned char channels;
    short pad_0x06;
    int loopStart;
    int loopEnd;
    int sampleCount;
    int in;
    int readerData;
};
struct DSound;
struct DSBuffer;
struct StreamOpen {
    DSound *ds;
    DSBuffer *source;
    short rate;
    unsigned char looping;
    unsigned char wantEax;
};
struct MixParams {
    short rate;
    short index;
    unsigned char channels;
    unsigned char codec;
    short pad_0x06;
    int pad_0x08;
    int loopStart;
    int loopEnd;
    int sampleCount;
    int in[6];
    int extra;
    int readerData[6];
    short azimuth[6];
};
union StageParams {
    StreamParams s;
    StreamOpen d;
    MixParams m;
};
struct SoundSlot { void *data; DSBuffer *buffer; char pad_0x08[0x10]; };
struct SoundInfo { int pad_0x00; int slot; };
extern "C" {
extern char *DAT_00b50900;
extern char *DAT_00b50ae4;
extern DSound *DAT_00b50fe0;
extern unsigned char DAT_00b50ff9;
extern SoundSlot DAT_00b51038[];
SoundInfo *__cdecl FUN_0086ab60(int id);
void __cdecl FUN_0086d4b0(void *stream, StreamParams *p);
int __cdecl FUN_0086cb80(void *stage, StreamOpen *p);
void __cdecl FUN_0086d5a0(void *stream);
void __cdecl FUN_0086cff0(void *stage, MixParams *p);
void __cdecl FUN_00867b50(int index);
void __cdecl FUN_0086d140(void *list, void *stage);
int __cdecl FUN_0086cd00(void *stage);
int __cdecl FUN_0086d0d0(void *stage);
void __cdecl FUN_0086ceb0(void *, int);
void __cdecl FUN_0086cdd0(void *, int, int);
void __cdecl FUN_0086cf30(void *, int);
void __cdecl FUN_0086cf90(void *, int);
void __cdecl FUN_0086cef0(void *, int);
void __cdecl FUN_0086cfd0(void *, int);
void __cdecl FUN_0086d100(void *, int);
void __cdecl FUN_0086ce40(void *, int);
void __cdecl FUN_0086d2b0(void *, int);
void __cdecl FUN_0086d3b0(void *, int);
void __cdecl FUN_0086d280(void *, int);
void __cdecl FUN_0086d480(void *, int);
void __cdecl FUN_0086c9e0(void *, int);
void __cdecl FUN_0086c980(void *, int);
void __cdecl FUN_0086c8d0(void *, int, int);
void __cdecl FUN_0086c8a0(void *, int);
void __cdecl FUN_0086ca20(void *, int);
void __cdecl FUN_0086cd90(void *, int);
void __cdecl FUN_0086c940(void *, int);
void __cdecl FUN_0086ca00(void *, int);
}
#pragma code_seg(".text$00867EE0")
extern "C" int __cdecl FUN_00867ee0(int index, int loopStart, int loopEnd, int unused4, int unused5, int lowPass, int highPass,
                                    int *in, int extra, int *readerData, int soundId)
{
    int b = loopEnd;
    SndVoice *d = (SndVoice *)(DAT_00b50ae4 + index * sizeof(SndVoice));
    DriverEntry *v = (DriverEntry *)(DAT_00b50900 + index * sizeof(DriverEntry));
    void *stage = v->stage;
    StageParams p;
    int i, r;
    v->f100 = 0;
    v->ac = stage;
    v->b0 = stage;
    v->b4 = stage;
    v->b8 = stage;
    v->bc = stage;
    v->c0 = stage;
    v->c4 = stage;
    v->c8 = stage;
    v->cc = stage;
    v->d0 = stage;
    if (d->flags & 0x10)
    {
        if (d->channels > 1)
            return -7;
        if (d->flags & 1)
        {
            if (soundId == 0)
                return -15;
            SoundInfo *info = FUN_0086ab60(soundId);
            if (info == 0)
                return -9;
            p.d.source = DAT_00b51038[info->slot].buffer;
            v->ec = 0;
            v->f0 = 0;
            v->e0 = 0;
            v->fc = FUN_0086c9e0;
        }
        else
        {
            p.s.index = (short)index;
            p.s.in = *in;
            p.s.readerData = *readerData;
            p.s.codec = d->codec;
            p.s.rate = d->rate;
            p.s.loopStart = loopStart;
            p.s.loopEnd = b;
            p.s.channels = d->channels;
            p.s.sampleCount = d->sampleCount;
            FUN_0086d4b0(v->stream, &p.s);
            v->bc = v->stream;
            v->c0 = v->stream;
            v->c4 = v->stream;
            v->c8 = v->stream;
            v->ec = FUN_0086d2b0;
            v->f0 = FUN_0086d3b0;
            v->e0 = FUN_0086d280;
            v->fc = FUN_0086d480;
            p.d.source = 0;
        }
        p.d.ds = DAT_00b50fe0;
        p.d.rate = d->rate;
        p.d.looping = b > 0;
        p.d.wantEax = DAT_00b50ff9;
        if (!FUN_0086cb80(stage, &p.d))
        {
            if (d->flags & 2)
                FUN_0086d5a0(v->stream);
            return -9;
        }
        v->dc = FUN_0086c980;
        v->e8 = FUN_0086c8d0;
        v->f4 = FUN_0086c8a0;
        v->f8 = FUN_0086ca20;
        v->d8 = FUN_0086cd90;
        v->e4 = FUN_0086c940;
        if (d->flags & 2)
        {
            v->f34 = 0;
            FUN_0086d140(&v->list, stage);
        }
    }
    else if (d->flags & 4)
    {
        p.m.index = (short)index;
        p.m.codec = d->codec;
        p.m.channels = d->channels;
        p.m.rate = d->rate;
        p.m.loopStart = loopStart;
        p.m.loopEnd = b;
        p.m.sampleCount = d->sampleCount;
        v->dc = FUN_0086ceb0;
        v->e8 = FUN_0086cdd0;
        v->ec = FUN_0086cf30;
        v->f0 = FUN_0086cf90;
        v->e0 = FUN_0086cef0;
        v->fc = FUN_0086cfd0;
        v->f4 = 0;
        v->f8 = 0;
        v->d8 = FUN_0086d100;
        v->e4 = FUN_0086ce40;
        p.m.extra = extra;
        for (i = 0; i < d->channels; i++)
        {
            p.m.in[i] = in[i];
            p.m.readerData[i] = readerData[i];
            p.m.azimuth[i] = d->chanAzimuth[i];
        }
        FUN_0086cff0(stage, &p.m);
    }
    v->dc(v->b8, d->playback);
    FUN_00867b50(index);
    v->e8(v->ac, d->azimuth, 0);
    if (v->ec)
        v->ec(v->c0, lowPass);
    if (v->f0)
        v->f0(v->c0, highPass);
    if (v->e0)
        v->e0(v->bc, ((SndVoice *)(DAT_00b50ae4 + index * sizeof(SndVoice)))->ratio);
    if (v->f4)
        v->f4(v->d0, 100);
    if (d->flags & 0x10)
        r = FUN_0086cd00(stage);
    else
        r = FUN_0086d0d0(stage);
    if (r >= 0)
    {
        v->e4(v->b4, d->effectSend);
        if (d->flags & 1)
            v->f100 = FUN_0086ca00;
        return 0;
    }
    if (d->flags & 2)
        FUN_0086d5a0(v->stream);
    return r;
}
#pragma code_seg()
// submitted: alfrothull; model claude-opus-5-6
// improves: 00867EE0
