//@@block 004FF6E0
#define VP_(a,b) a##b
#define VP(a,b) VP_(a,b)
#define V1 virtual void VP(vslot,__COUNTER__)();
#define V4 V1 V1 V1 V1
#define V16 V4 V4 V4 V4
#define V64 V16 V16 V16 V16
struct Keys876_004FF6E0 { V16 V4 V1 V1 virtual bool IsDown(unsigned); };
struct Lgt876_004FF6E0 { V1 V1 virtual void Release(); virtual void f0c(int); virtual void f10(int); };
struct Fct876_004FF6E0 { V4 V1 V1 V1 virtual void Create(unsigned id, Lgt876_004FF6E0** out); };
struct Ent876_004FF6E0 { int id; int pad[4]; };
extern Ent876_004FF6E0 DAT_00b21b0c_004FF6E0[6];
extern Fct876_004FF6E0* g_b43d1c_004FF6E0;
__forceinline void Reset876_004FF6E0(Lgt876_004FF6E0** pp) { Lgt876_004FF6E0* t = *pp; if (t) { *pp = 0; t->Release(); } }
__forceinline Lgt876_004FF6E0** Clear876_004FF6E0(Lgt876_004FF6E0** pp) { Lgt876_004FF6E0* t = *pp; if (t) { *pp = 0; t->Release(); } return pp; }
struct Air876_004FF6E0 {
    void* vt; Keys876_004FF6E0 k; char pad_0x8[0x214 - 8]; Lgt876_004FF6E0* lt; char pad_0x218[0x224 - 0x218]; int n; bool on; char pad_u1[3]; float spd; int cnt;
    char Base5056a0_004FF6E0(int cmd, bool d);
    char HandlePlayerDriveCommand(int cmd, bool d);
};
#pragma code_seg(".text$004FF6E0")
char Air876_004FF6E0::HandlePlayerDriveCommand(int cmd, bool d)
{
    char r = Base5056a0_004FF6E0(cmd, d);
    if (d)
    {
        switch (cmd)
        {
            case 7:
            {
                char res;
                if (k.IsDown(0x4311))
                {
                    on = !on;
                    res = 1;
                }
                else
                {
                    res = r;
                }
                if (k.IsDown(0x4303))
                {
                    if (!on)
                    {
                        if (cnt > 0)
                        {
                            cnt--;
                        }
                        on = true;
                        spd = 2.0f;
                    }
                    return 1;
                }
                return res;
            }
            case 9:
            if (k.IsDown(0x4311))
            {
                if (lt)
                {
                    lt->f10(0);
                    Reset876_004FF6E0(&lt);
                }
                if (++n > 5)
                {
                    n = 0;
                }
                Fct876_004FF6E0* c_21 = g_b43d1c_004FF6E0;
                c_21->Create(DAT_00b21b0c_004FF6E0[n].id, Clear876_004FF6E0(&lt));
                if (lt && on)
                {
                    lt->f0c(0);
                }
                return 1;
            }
            break;
            default:
                return r;
        }
    }
    return r;
}
#pragma code_seg()








