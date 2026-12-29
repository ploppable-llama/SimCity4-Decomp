//@@block 00483C80
#define VP_(a,b) a##b
#define VP(a,b) VP_(a,b)
#define V1 virtual void VP(vslot,__COUNTER__)();
#define V4 V1 V1 V1 V1
#define V16 V4 V4 V4 V4
#define V64 V16 V16 V16 V16
void Free981_00483C80(void *p);
struct IGZStr981o_00483C80 { virtual void v0_00483C80(); };
struct StdStr981o_00483C80 { char *b, *e, *c; ~StdStr981o_00483C80() { if (b) Free981_00483C80(b); } StdStr981o_00483C80 &append(const char *s); };
struct RZStr981o_00483C80 : IGZStr981o_00483C80, StdStr981o_00483C80 {
    int rc;
    RZStr981o_00483C80(const char *s);
    virtual ~RZStr981o_00483C80() {}
    RZStr981o_00483C80 &operator+=(const char *s);
};
struct Cfg981o_00483C80 { V1 virtual int AddRef(); virtual int Release(); };
struct LCM981o_00483C80 { V16 V4 V1 V1 V1 virtual int Check(Cfg981o_00483C80 *c); char ReadLotConfiguration(int id, Cfg981o_00483C80 **out); };
extern LCM981o_00483C80 *DAT_00b43d18_00483C80;
struct Ed981o_00483C80 {
    char pad_u1[0x12c]; char m12c; char pad_0x12d[0x190 - 0x12d]; Cfg981o_00483C80 *m190;
    void SetTitle_00483C80();
    int MessageBoxA_00483C80(const RZStr981o_00483C80 &s, int f);
    char ReadLotConfigurationExemplar(int id);
};
struct Ref981_00483C80 { Cfg981o_00483C80 *p; Ref981_00483C80 &operator=(Cfg981o_00483C80 *q) { if (q != p) { if (q) q->AddRef(); Cfg981o_00483C80 *old = p; p = q; if (old) old->Release(); } return *this; } };
#define BODY \
            int st = m->Check(cfg); \
            if (st) { \
                m12c = 1; \
                SetTitle_00483C80(); \
                RZStr981o_00483C80 msg("This lot has components that have changed since the last edit."); \
                switch (st) { \
                    case 1: msg.append("\n\nReason: The family has changed."); break; \
                    case 2: msg.append("\n\nReason: The family is now empty."); break; \
                    case 3: msg.append("\n\nReason: The footprint has changed."); break; \
                    case 4: msg.append("\n\nReason: The footprint was out of bounds and needs to be fixed."); break; \
                    case 5: msg.append("\n\nReason: The center has changed."); break; \
                    case 6: msg.append("\n\nReason: The retaining walls have changed."); break; \
                } \
                MessageBoxA_00483C80(msg, 0); \
            }
#pragma code_seg(".text$00483C80")
char Ed981o_00483C80::ReadLotConfigurationExemplar(int id)
{
    char r = false;
    LCM981o_00483C80 *m = DAT_00b43d18_00483C80;
    if (m) {
        Cfg981o_00483C80 *cfg = 0;
        if (m->ReadLotConfiguration(id, &cfg)) {
            r = true;
            Cfg981o_00483C80 *nw = cfg;
            Cfg981o_00483C80 *old = m190;
            if (nw != old) { if (nw) nw->AddRef(); m190 = nw; if (old) old->Release(); }
            BODY
        }
    }
    return r;
}
#pragma code_seg()
// submitted: x8-a; model claude-opus-5-5
