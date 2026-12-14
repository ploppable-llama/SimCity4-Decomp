//@@block 007545C0
#include <string.h>
__forceinline const int &Mx_7545(const int &a, const int &b) { return a < b ? b : a; }
__forceinline const int &Mn_7545(const int &a, const int &b) { return b < a ? b : a; }
class cIGZUnknown_7545 {
public:
    virtual bool QueryInterface(unsigned iid, void **out);
    virtual unsigned AddRef();
    virtual unsigned Release();
};
class VertBufMgr_7545 : public cIGZUnknown_7545 {
public:
    virtual unsigned GetHandle(int type);                       // 0x0c
    virtual void S4(); virtual void S5();
    virtual void *Lock(unsigned h, int bytes);                  // 0x18
    virtual void *LockAppend(unsigned h, int bytes);            // 0x1c
    virtual void Unlock(unsigned h);                            // 0x20
    virtual void S9();
    virtual void Draw(unsigned h, int first, int count, int prim); // 0x28
};
class Locator_7545 {
public:
    virtual bool Find(unsigned iid, void *out);
};
struct Dev_7545 { char pad[0x30]; Locator_7545 *loc; };
struct VBExt_7545 {
    bool IsEnabled();                         // 0x75C9F0
    void Set(int a, char b);                  // 0x75CAB0
    void Flush();                             // 0x75CAD0
    void AddStrip(int x, int lo, int hi);     // 0x75CB50
};
extern unsigned char *g_rowFlags_7545;
extern long *g_rowMin_7545;
extern long *g_rowMax_7545;
extern unsigned short *g_vertIndex_7545;
extern char *g_rowVerts_7545;
extern int g_prim_7545, g_mode_7545, g_maxVerts_7545, g_stride_7545, g_state_7545, g_savedState_7545;
extern long g_zLimit_7545, g_xLimit_7545;
struct TV_7545 {
    char pad[0x98];
    long m98, m9c;
    void DrawSubset(Dev_7545 *dev, VBExt_7545 *w, int z0, int x0, int z1, int x1);
};
#pragma code_seg(".text$007545C0")
void TV_7545::DrawSubset(Dev_7545 *dev, VBExt_7545 *w, int z0, int x0, int z1, int x1)
{
    if (!w->IsEnabled())
        return;
    g_savedState_7545 = g_state_7545;
    w->Set(g_mode_7545, 1);
    int xs = Mx_7545(0, x0);
    int xe = Mn_7545(g_xLimit_7545, x1);
    z0 = Mx_7545(0, z0);
    z1 = Mn_7545(g_zLimit_7545, z1);
    int first = Mx_7545(xs, m98);
    int last = Mn_7545(xe, m9c) - 1;
    for (int i = first; i < last; i++)
    {
        if (g_rowFlags_7545[i] || g_rowFlags_7545[i + 1])
        {
            int lo = Mx_7545(z0, g_rowMin_7545[i]);
            int hi = Mn_7545(z1, g_rowMax_7545[i]) - 1;
            if ((hi - lo) * 2 > 0)
                w->AddStrip(i, lo, hi);
        }
    }
    w->Flush();
    VertBufMgr_7545 *vb;
    dev->loc->Find(0x9cd86f9, &vb);
    unsigned h = vb->GetHandle(11);
    void *buf = 0;
    int used = 0;
    for (int x = first; x < last; x++)
    {
        if (g_rowFlags_7545[x] || g_rowFlags_7545[x + 1])
        {
            int lo = Mx_7545(z0, g_rowMin_7545[x]);
            int hi = Mn_7545(z1, g_rowMax_7545[x]);
            if (hi > lo)
            {
                int base = (g_stride_7545 + 1) * x;
                int sa = g_vertIndex_7545[base + lo];
                int sb = g_vertIndex_7545[base + hi - 1];
                if (sa < sb)
                {
                    int bytes = (sb - sa) * 4;
                    if (buf)
                    {
                        int n = used + bytes / 2;
                        if ((unsigned)(n * 3) <= (unsigned)g_maxVerts_7545 && (buf = vb->LockAppend(h, bytes)) != 0)
                        {
                            used = n;
                            goto copy;
                        }
                        vb->Unlock(h);
                        vb->Draw(h, 0, used * 3, g_prim_7545);
                    }
                    buf = vb->Lock(h, bytes);
                    used = bytes / 2;
                    if (buf)
                    {
                    copy:
                        memcpy(buf, *(char **)(g_rowVerts_7545 + x * 12) + sa * 128, bytes << 5);
                    }
                }
            }
        }
    }
    if (buf)
    {
        vb->Unlock(h);
        vb->Draw(h, 0, used * 3, g_prim_7545);
    }
    vb->Release();
}
#pragma code_seg()
// submitted: noratheexplora
// fixes-bug: best draft starts the vertex-copy loop where the strip loop ended (so it never runs), writes this->m98 (m98 = m9c), reads m98/m9c at the wrong offset (pad 0xa2), and the append path never updates the used count (off = a5 dead after goto); clean rewrite in the original order
// improves: 007545C0
