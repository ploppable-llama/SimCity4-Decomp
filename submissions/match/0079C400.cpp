//@@block 0079C400
#define VP_(a,b) a##b
#define VP(a,b) VP_(a,b)
#define V1 virtual void VP(vslot,__COUNTER__)();
#define V4 V1 V1 V1 V1
#define V16 V4 V4 V4 V4
#define V64 V16 V1 V16 V16 V16
struct Str77 { char* b; char* e; char* c; unsigned size() const { return e - b; } };
struct HS77 { void* vt; Str77 s; int rc; };
struct HVec77 { HS77* b; HS77* e; HS77* c; unsigned size() const { return e - b; } bool empty() const { return b == e; } HS77& operator[](unsigned i) { return b[i]; } };
extern HVec77 g_Hist77;
struct Edit77 {
    V16 V16 V16
    virtual void S48(HS77*, int);
    virtual void S49(int, int, int);
    V16
    virtual void S66(int);
};
struct Dlg77 {
    char pad0[0x110];
    Edit77* mEdit;
    char pad1[8];
    int mIdx;
    bool OnKeyDown(unsigned key, unsigned mods);
    char DoPopupStringListMenu();
    void EndDialog(int);
    bool PlaySnd(int);
};
#pragma code_seg(".text$0079C400")
bool Dlg77::OnKeyDown(unsigned key, unsigned mods)
{
    if (key == 0x70)
    {
        DoPopupStringListMenu();
        return true;
    }
    if (key == 0x26 || key == 0x28)
    {
        if (!g_Hist77.empty())
        {
            if (key == 0x26)
            {
                if (mIdx > 0)
                {
                    --mIdx;
                    mEdit->S48(&g_Hist77[mIdx], 0);
                    mEdit->S66(g_Hist77[mIdx].s.size());
                }
                else PlaySnd(1);
            }
            else if ((unsigned)mIdx < g_Hist77.size())
            {
                ++mIdx;
                if ((unsigned)mIdx < g_Hist77.size())
                {
                    mEdit->S48(&g_Hist77[mIdx], 0);
                    mEdit->S66(g_Hist77[mIdx].s.size());
                }
                else mEdit->S49(0, 0, 0);
            }
            else PlaySnd(1);
        }
        return true;
    }
    if (key == 0x1b || (key == 0x73 && (mods & 4)))
    {
        EndDialog(0);
        return true;
    }
    return false;
}
#pragma code_seg()
// submitted: noratheexplora
