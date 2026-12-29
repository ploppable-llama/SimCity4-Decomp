//@@block 0079C400
#define VP_(a,b) a##b
#define VP(a,b) VP_(a,b)
#define V1 virtual void VP(vslot,__COUNTER__)();
#define V4 V1 V1 V1 V1
#define V16 V4 V4 V4 V4
#define V64 V16 V1 V16 V16 V16
struct Str77_0079C400 { char* b; char* e; char* c; unsigned size() const { return e - b; } };
struct HS77_0079C400 { void* vt; Str77_0079C400 s; int rc; };
struct HVec77_0079C400 { HS77_0079C400* b; HS77_0079C400* e; HS77_0079C400* c; unsigned size() const { return e - b; } bool empty() const { return b == e; } HS77_0079C400& operator[](unsigned i) { return b[i]; } };
extern HVec77_0079C400 g_Hist77_0079C400;
struct Edit77_0079C400 {
    V16 V16 V16
    virtual void S48(HS77_0079C400*, int);
    virtual void S49(int, int, int);
    V16
    virtual void S66(int);
};
struct Dlg77_0079C400 {
    char pad0[0x110];
    Edit77_0079C400* mEdit;
    char pad1[8];
    int mIdx;
    bool GZOnKeyDown(unsigned key, unsigned mods);
    char DoPopupStringListMenu_0079C400();
    void EndDialog_0079C400(int);
    bool PlaySnd_0079C400(int);
};
#pragma code_seg(".text$0079C400")
bool Dlg77_0079C400::GZOnKeyDown(unsigned key, unsigned mods)
{
    if (key == 0x70)
    {
        DoPopupStringListMenu_0079C400();
        return true;
    }
    if (key == 0x26 || key == 0x28)
    {
        if (!g_Hist77_0079C400.empty())
        {
            if (key == 0x26)
            {
                if (mIdx > 0)
                {
                    --mIdx;
                    mEdit->S48(&g_Hist77_0079C400[mIdx], 0);
                    mEdit->S66(g_Hist77_0079C400[mIdx].s.size());
                }
                else PlaySnd_0079C400(1);
            }
            else if ((unsigned)mIdx < g_Hist77_0079C400.size())
            {
                ++mIdx;
                if ((unsigned)mIdx < g_Hist77_0079C400.size())
                {
                    mEdit->S48(&g_Hist77_0079C400[mIdx], 0);
                    mEdit->S66(g_Hist77_0079C400[mIdx].s.size());
                }
                else mEdit->S49(0, 0, 0);
            }
            else PlaySnd_0079C400(1);
        }
        return true;
    }
    if (key == 0x1b || (key == 0x73 && (mods & 4)))
    {
        EndDialog_0079C400(0);
        return true;
    }
    return false;
}
#pragma code_seg()
// submitted: noratheexplora
