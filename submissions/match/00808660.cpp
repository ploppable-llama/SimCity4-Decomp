#define VP_(a,b) a##b
#define VP(a,b) VP_(a,b)
#define V1 virtual void VP(vslot,__COUNTER__)();
#define V4 V1 V1 V1 V1
struct CfgRec { int a, b; unsigned m8; };
struct CfgInner { V1 V1 V1 virtual CfgRec* Info(CfgRec*); };
struct CfgStream { V1 V1 V1 virtual CfgInner* Get(); V4 V4 V1 virtual bool Read(void*); };
struct SpriteAnimHdr {
    unsigned m0, m4, m8, mc, m10;
    unsigned id[5];
    float scale[5];
    unsigned m3c;
};
static const int kSpriteSizes[5] = { 8, 16, 32, 73, 146 };
#pragma code_seg(".text$00808660")
bool __stdcall FUN_00808660(char* obj, CfgStream* s)
{
    SpriteAnimHdr* h = (SpriteAnimHdr*)(obj + 0x1c);
    unsigned magic;
    bool ok = s->Read(&magic) && magic == 0x29a5d1ec
        && s->Read(&h->m0) && s->Read(&h->m4) && s->Read(&h->m8)
        && s->Read(&h->mc) && s->Read(&h->m10);
    CfgRec rec;
    unsigned base = s->Get()->Info(&rec)->m8;
    unsigned n;
    for (n = 0; ok && n < 5; n++) {
        unsigned v;
        ok = ok && s->Read(&v);
        if (n < 2) v = 0;
        if (v < base) v += base;
        h->id[n] = v;
    }
    if (!ok || !s->Read(&h->m3c)) return false;
    bool result = true;
    {
        int k;
        unsigned last = 0;
        int i;
        for (i = 4; i >= 0; i--) {
            if (h->id[i] != last) {
                k = i;
                last = h->id[i];
                h->scale[i] = 1.0f;
            } else if (last) {
                h->id[i] = last;
                h->scale[i] = (float)kSpriteSizes[i] / (float)kSpriteSizes[k];
            }
        }
        if (!last) result = false;
        else if (h->id[4] == base) {
            last = 0;
            for (i = 0; i < 5; i++) {
                if (h->id[i] != base) {
                    k = i;
                    last = h->id[i];
                } else if (last) {
                    h->id[i] = last;
                    h->scale[i] = (float)kSpriteSizes[i] / (float)kSpriteSizes[k];
                }
            }
        }
    }
    return result;
}
#pragma code_seg()
// submitted: noratheexplora
