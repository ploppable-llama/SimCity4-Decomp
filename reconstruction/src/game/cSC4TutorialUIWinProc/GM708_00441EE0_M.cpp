//@@block 00441EE0
#define VP_(a,b) a##b
#define VP(a,b) VP_(a,b)
#define V1 virtual void VP(vslot,__COUNTER__)();
#define V4 V1 V1 V1 V1
#define V16 V4 V4 V4 V4
struct W;
struct Mgr { V16 V16 V4 V4 V1 virtual void Add(W* w); };
struct W {
    V1 virtual void AddRef(); virtual void Release(); virtual W* Get(); V1 V1 virtual Mgr* GetMgr();
    V16 virtual void f23();
    V4 V4 V1 V1 V1 virtual W* Find(unsigned id);
    V1 virtual char FindT(unsigned id, unsigned iid, W** out);
    V16 V1 V1 virtual void SetPos(int x, int y);
    V4 V4 V4 virtual void f69();
    V4 V4 virtual void Enable(int b);
    V4 V1 V1 V1 virtual void SetParent(W* p);
};
W* FUN_005f9390(unsigned* key, W* par, unsigned id);
struct cSC4TutorialUIWinProc_00441EE0 {
    V4 V4 V1 virtual W* GetWin();
    int p[3]; W* m10; int q[4]; W* m24;
    void exit_to_region();
};
#pragma code_seg(".text$00441EE0")
void cSC4TutorialUIWinProc_00441EE0::exit_to_region()
{
    W* win = GetWin();
    if (win != 0) win->AddRef();
    if (m10 != 0) {
        W* par = m10->Get();
        if (m24 == 0) {
            unsigned key[3];
            key[0] = 0;
            key[1] = 0x96a006b0;
            key[2] = 0xeaaeec1b;
            W* nw = FUN_005f9390(key, par, 0x6aaeec4a);
            W* old = m24;
            if (nw != old) {
                if (nw != 0) nw->AddRef();
                m24 = nw;
                if (old != 0) old->Release();
            }
            W* ctrl = 0;
            m24->f23();
            m24->SetPos(0x32, 0x78);
            m24->SetParent(par);
            W* c = m24->Find(0x6aaeec41);
            if (c != 0) {
                c->AddRef();
                c->SetParent(par);
            }
            W* n = m24->Find(0x6aaeec43);
            if (n != c) {
                W* o = c;
                if (n != 0) n->AddRef();
                c = n;
                if (o != 0) o->Release();
            }
            if (c != 0) c->SetParent(par);
            n = m24->Find(0x6aaeec42);
            if (n != c) {
                W* o = c;
                if (n != 0) n->AddRef();
                c = n;
                if (o != 0) o->Release();
            }
            if (c != 0) c->SetParent(par);
            W* m = m24;
            if (ctrl != 0) {
                W* t = ctrl;
                ctrl = 0;
                t->Release();
            }
            if (m->FindT(0xca62395f, 0x231a1c57, &ctrl)) ctrl->Enable(1);
            m = m24;
            if (ctrl != 0) {
                W* t = ctrl;
                ctrl = 0;
                t->Release();
            }
            if (m->FindT(0xca623979, 0x231a1c57, &ctrl)) ctrl->Enable(1);
            if (c != 0) c->Release();
            if (ctrl != 0) ctrl->Release();
        }
        m24->f69();
        m24->GetMgr()->Add(m24);
    }
    if (win != 0) win->Release();
}
#pragma code_seg()


