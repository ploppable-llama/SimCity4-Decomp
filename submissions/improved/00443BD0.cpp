#define VP_(a,b) a##b
#define VP(a,b) VP_(a,b)
#define V1 virtual void VP(vslot,__COUNTER__)();
#define V2 V1 V1
#define V4 V2 V2
#define V8 V4 V4
#define V16 V8 V8
#define V32 V16 V16
#define V64 V32 V32
struct cIGZString;
struct cRZString { void* vt; char* d; int n; int c; cRZString(const cIGZString& s); ~cRZString(); };
struct Tutorial {
    V1 virtual void AddRef(); virtual void Release(); V4 V1
    virtual cIGZString* GetName(); V4 V1                         // +0x20
    virtual void Begin(); V1                                      // +0x38
    virtual void Start(); V2 V1                              // +0x40
    virtual int Type(); V1                                  // +0x50
    virtual int Arg(); virtual int X(); virtual int Y();          // +0x58 +0x5c +0x60
};
struct TutRef { Tutorial* p; TutRef& operator=(Tutorial* o); };
struct Step {
    V1 virtual void AddRef(); virtual void Release(); V8
    virtual int Index(); virtual int Id(); V4 V2 V1               // +0x2c +0x30
    virtual void Advance();                                       // +0x50
};
struct RegItem { int a; int b; int first; int count; };
struct Registry { RegItem* GetItem(int id); };
struct Game { V32 V16 V1 virtual Registry* GetRegistry(); };   // +0xc4 (49)
struct Sound { V8 virtual void Play(int a); V16 V1 virtual void Stop(int a); };  // +0x20, +0x68
struct Win18 { V64 V4 V2 virtual void Refresh(); };               // +0x118
struct Win2C { V1 V1 virtual void Release(); V16 V2 virtual void Close(int a, int b, int c); };  // +0x54
struct Pos { V32 V16 V8 virtual void Move(int x, int y); };       // +0xe0
struct Win10 { V2 V1 virtual Pos* GetPos(); };                    // +0xc
extern Step* g_step_b20e88;
extern Game* g_game_b43c94;
extern Sound* g_snd_b43dc4;
struct cSC4TutorialUIWinProc {
    virtual void v0(); V8 virtual Tutorial* GetTutorial();        // +0x24
    char p4[0xc]; Win10* m10; char p14[4]; Win18* m18; char p1c[0x10]; Win2C* m2C; int m30; char p34[7]; bool m3B;
    int m3C; int m40; char p44[4]; int* m48; int* m4C;
    void Show(cRZString* s);                                      // 00443930
    void Notify(int a, int b, int c, void* d, void* e);           // 00442200
    void Finish(bool b);                                          // 00441E50
    void moveToNext();
};
#pragma code_seg(".text$00443BD0")
void cSC4TutorialUIWinProc::moveToNext()
{
    TutRef tut;
    tut.p = GetTutorial();
    Tutorial* t = tut.p;
    if (t) {
        t->AddRef();
        if (m18) m18->Refresh();
        Step* step = g_step_b20e88;
        if (step) {
            step->AddRef();
            RegItem* item = g_game_b43c94->GetRegistry()->GetItem(step->Id());
            int first = item->first - 1;
            int last = item->count + item->first - 1;
            unsigned idx = step->Index() + first + 1;
            unsigned count = m4C - m48;
            if (idx < count && (int)idx > 0 && (int)idx < last) {
                if (t->Type() != 8) g_snd_b43dc4->Stop(0);
                if (m2C) {
                    m2C->Close(-1, 0, 0);
                    if (m2C) { Win2C* w = m2C; m2C = 0; w->Release(); }
                }
                t->Start();
                if (t->Type() == 4 && m18) m18->Refresh();
                g_step_b20e88->Advance();
                m30 = g_step_b20e88->Index() + first;
                tut = GetTutorial();
                t = tut.p;
                if (t) {
                    cRZString name(*t->GetName());
                    Show(&name);
                    }
                    {
                    g_snd_b43dc4->Play(t->Arg());
                    t->Begin();
                }
                int x = t->X() + m3C;
                int y = t->Y() + m40;
                if (x < 0) x = 0;
                if (y < 0) y = 0;
                m10->GetPos()->Move(x, y);
                Notify(2, 0, 0, 0, 0);
                m3B = ((int)(idx + 1) < last && idx + 1 < count) ? false : true;
            } else {
                Finish(true);
            }
            step->Release();
        }
        t->Release();
    }
}
#pragma code_seg()
// submitted: noratheexplora
// fixes-bug: best draft reads uninitialised idx/count (computed after the branch that tests them), passes the wrong value to GetItem and uses volatile; rewritten as a clean thiscall with the real control flow
// improves: 00443BD0
