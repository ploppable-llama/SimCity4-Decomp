//@@block 004EE560
#define VP_(a,b) a##b
#define VP(a,b) VP_(a,b)
#define V1 virtual void VP(vslot,__COUNTER__)();
#define V4 V1 V1 V1 V1
#define V16 V4 V4 V4 V4
#define V64 V16 V16 V16 V16

struct gm735_Vec3 { float x, y, z; };

struct gm735_Unk {
    V1 V1 virtual void Release();
    V4 virtual void SetVec(gm735_Vec3* v);
    virtual void GetVec(gm735_Vec3* out);
};

struct gm735_Ref {
    gm735_Unk* p;
    void** AsPP();
};

struct gm735_Win {
    virtual bool QueryInterface(unsigned iid, void** out);
};

struct gm735_Msg {
    virtual bool QueryInterface(unsigned iid, void** out);
    V1 virtual void Release();
    V1 virtual unsigned GetType();
    V1 V1 V1 virtual bool HasData1();
    virtual int GetData1();
    V1 V1 V1 virtual bool HasData2();
    virtual int GetData2();
    V16 V1 virtual gm735_Win* GetWin();
};

struct gm735_Sink14 {
    V4 V4 V1 V1 V1 virtual void Post(unsigned id, int a, int b, int c, int d);
};

struct gm735_Sink18 {
    V4 V4 V4 V1 virtual void Play(unsigned id, void* win, gm735_Vec3* pos, float radius);
    virtual void Stop(unsigned id, void* win);
};

struct gm735_Timer {
    bool IsTimerRunning();
    unsigned GetElapsedTime();
    void Restart();
    char pad[0x18];
};

extern float gm735_g_b21a04;
extern "C" int __cdecl rand(void);
void gm735_SoundManager();
void* gm735_NewInstanceId();
unsigned __fastcall gm735_AutomataId(int a, bool b);

struct gm735_P14 { gm735_Sink14* p; __forceinline gm735_Sink14* operator->() { return p; } };
struct gm735_P18 { gm735_Sink18* p; __forceinline gm735_Sink18* operator->() { return p; } };

struct gm735_Handler {
    char pad0[0x14];
    gm735_P14 m14;
    gm735_P18 m18;
    char pad1c[0x14];
    gm735_Timer timer;
    unsigned m48;
    char DoMessage(gm735_Msg* msg);
};

template <class T> inline void Rel_prm(T *&p) { if (p) { T *t = p; p = 0; t->Release(); } }
#pragma code_seg(".text$004EE560")
char gm735_Handler::DoMessage(gm735_Msg* msg)
{
    gm735_Ref ref;
    int ids[2];
    gm735_Vec3 v;
    gm735_Vec3 pos;
    gm735_Vec3 pos2;
    unsigned id;
    gm735_Win* win;
    gm735_Msg* orig;
    unsigned d;
    if (m18.p == 0)
    {
        return 0;
    }
    orig = msg;
    msg = 0;
    if (orig == 0)
    {
        goto ret0;
    }
    orig->QueryInterface(0x65297976, (void**)&msg);
    if (msg == 0)
    {
        goto ret0;
    }
    if (m14.p == 0)
    {
        msg->Release();
        ret0:
        return 0;
    }
    else
    {
        switch (orig->GetType())
        {
            case 0xa9e3b6e3:
            if (msg->GetWin() == 0 || !msg->HasData1() || !msg->HasData2())
            {
                goto fail_m;
            }
            {
                d = msg->GetData1();
                if (d == 0)
                {
                    m18->Stop(0x49de8a94, msg->GetWin());
                    m18->Stop(0xa9de8b59, msg->GetWin());
                    break;
                }
                id = d > 0 ? 0x49de8a94 : 0xa9de8b59;
            }
            ref.p = 0;
            win = msg->GetWin();
            if (!win->QueryInterface(0x26bb767e, ref.AsPP()))
            {
                goto fail_p;
            }
            ref.p->GetVec(&v);
            pos = v;
            m18->Play(id, msg->GetWin(), &pos, 50.0f);
            rel_p:
            if (ref.p != 0)
            {
                ref.p->Release();
            }
            break;
            case 0x8a385dd8:
            if (msg->GetData1() == (int)0xa9f14c47)
            {
                gm735_Timer* t = &timer;
                if (t->IsTimerRunning())
                {
                    if (t->GetElapsedTime() < m48)
                    {
                        break;
                    }
                }
                t->Restart();
                m48 = (unsigned)(rand() * 3000) / 0x7fffu + 1000;
            }
            ref.p = 0;
            win = msg->GetWin();
            if (!win->QueryInterface(0xa9b40f05, ref.AsPP()))
            {
                fail_p:
                fail_m:
                if (ref.p != 0)
                {
                    ref.p->Release();
                }
                if (msg != 0)
                {
                    msg->Release();
                }
                return 0;
            }
            v.x = gm735_g_b21a04;
            v.y = gm735_g_b21a04;
            v.z = gm735_g_b21a04;
            ref.p->SetVec(&v);
            {
                gm735_Msg* m = msg;
                m14->Post(0xea451903, m->GetData1(), m->GetData2(), 1, 0);
            }
            m14->Post(0xca45190f, msg->GetData2(), (int)v.x, (int)v.y, (int)v.z);
            goto rel_p;
            break;
            case 0xaa396960:
            m14->Post(0x6a451908, msg->GetData2(), 0, 0, 0);
            break;
            case 0xea3ada33:
            {
                int a, b;
                int none = -1;
                ids[1] = none;
                ids[0] = none;
                ref.p = 0;
                win = orig->GetWin();
                {
                    void** a_981 = ref.AsPP();
                    if (win->QueryInterface(0x26bb767e, a_981))
                    {
                        ref.p->GetVec(&v);
                        Rel_prm(ref.p);
                    }
                }
                if (orig->HasData1())
                {
                    a = orig->GetData1();
                }
                else
                {
                    a = ids[0];
                }
                if (orig->HasData2())
                {
                    b = orig->GetData2();
                }
                else
                {
                    b = ids[1];
                }
                gm735_SoundManager();
                pos2 = v;
                bool a_159 = a != 0;
                m18->Play(gm735_AutomataId(b, a_159), gm735_NewInstanceId(), &pos2, 50.0);
                if (ref.p)
                {
                    ref.p->Release();
                }
            }
            break;
            case 0xea3ada34:
            break;
        }
        if (msg != 0)
        {
            msg->Release();
        }
        return 1;
    }
}
#pragma code_seg()
// submitted: noratheexplora
// fixes-bug: best draft leaks the message when the server is missing (Release dead after return 0), falls through from case 0xaa396960 into 0xea3ada33 (original breaks), queries an uninitialised window pointer and calls GetVec after releasing the interface; clean version with those fixed (ids array no longer volatile, so the -1 defaults fold and registers shift: rel is much higher)
// improves: 004EE560
