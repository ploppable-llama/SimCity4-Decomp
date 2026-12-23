#include <string.h>
#include <list>
#include <algorithm>
extern float g_b09a20_00515290;
template <class T> inline const T &Minimum(const T &a, const T &b) { return b < a ? b : a; }
// Cell rectangle of a controller, corners inclusive.
struct CellRect
{
    unsigned char left, top, right, bottom;
};
struct BoundsProvider_00515290 {
    virtual void v0_00515290(); virtual void v1_00515290(); virtual void v2_00515290(); virtual void v3(); virtual void v4();
    virtual void v5_00515290(); virtual void v6_00515290(); virtual void v7_00515290(); virtual void v8_00515290(); virtual void v9_00515290();
    virtual void v10_00515290(); virtual void v11_00515290(); virtual void v12_00515290(); virtual void v13_00515290(); virtual void v14_00515290();
    virtual void v15_00515290(); virtual void v16_00515290(); virtual void v17_00515290(); virtual void v18_00515290(); virtual void v19_00515290();
    virtual void v20_00515290();
    virtual void G(float *a, float *b);
    virtual void v22_00515290();
    virtual void v23_00515290();
    virtual void v24_00515290();
    virtual void v25_00515290();
    virtual void v26_00515290();
    virtual void v27_00515290();
    virtual void v28_00515290();
    virtual void v29_00515290();
    virtual void v30_00515290();
    virtual void v31_00515290();
    virtual void v32_00515290();
    virtual void v33_00515290();
    virtual CellRect *GetCellBounds();   // 0x88
};
inline int RoundDown_00515290(float x)
{
    float t = (x - 0.5f) + 12582912.0f;
    int i = *(int*)&t - 0x4b400000;
    int j = i + 1;
    if (x == (float)j)
        i = j;
    return i;
}
typedef std::list<BoundsProvider_00515290 *> ControllerList;
// cSC4ControllerGrid
struct CellBounds_00515290
{
    ControllerList *cells;   // 0x00
    char pad_0x04[8];
    unsigned char w, h;      // 0x0c
    unsigned char rowShift;  // 0x0e

    void Calculate(BoundsProvider_00515290 *q, unsigned char *o);
    void MoveController(BoundsProvider_00515290 *controller);
};
#pragma code_seg(".text$00515290")
void CellBounds_00515290::Calculate(BoundsProvider_00515290 *q, unsigned char *o)
{
    float b[3];
    float a[3];
    q->G(a, b);
    int x0 = RoundDown_00515290(g_b09a20_00515290 * a[0]);
    float z = g_b09a20_00515290 * a[2];
    o[0] = (unsigned char)x0;
    int z0 = RoundDown_00515290(z);
    float x = g_b09a20_00515290 * b[0];
    o[1] = (unsigned char)z0;
    int x1 = RoundDown_00515290(x);
    z = g_b09a20_00515290 * b[2];
    o[2] = (unsigned char)x1;
    o[3] = (unsigned char)RoundDown_00515290(z);
    o[2] = Minimum(o[2], (unsigned char)(w - 1));
    o[3] = Minimum(o[3], (unsigned char)(h - 1));
}
#pragma code_seg()

#pragma code_seg(".text$00517B70")
void CellBounds_00515290::MoveController(BoundsProvider_00515290 *controller)
{
    CellRect *current = controller->GetCellBounds();
    CellRect moved;
    Calculate(controller, &moved.left);
    if (moved.left == current->left && moved.top == current->top &&
        moved.right == current->right && moved.bottom == current->bottom)
        return;

    for (unsigned char y = moved.top; y <= moved.bottom; ++y)
    {
        unsigned int cell = (y << rowShift) + moved.left;
        for (unsigned char x = moved.left; x <= moved.right; ++x, ++cell)
        {
            if (!(x >= current->left && y >= current->top && x <= current->right && y <= current->bottom))
                cells[cell].push_back(controller);
        }
    }
    for (unsigned char y = current->top; y <= current->bottom; ++y)
    {
        unsigned int cell = (y << rowShift) + current->left;
        for (unsigned char x = current->left; x <= current->right; ++x, ++cell)
        {
            if (!(x >= moved.left && y >= moved.top && x <= moved.right && y <= moved.bottom))
            {
                ControllerList &list = cells[cell];
                ControllerList::iterator it = std::find(list.begin(), list.end(), controller);
                if (it != list.end())
                    list.erase(it);
            }
        }
    }
    *current = moved;
}
#pragma code_seg()
// submitted: noratheexplora; model Claude Opus 5.6
// merge-into: src/game/cSC4ControllerGrid/SUB12192322_00515290_MU.cpp
// merge-vas: 00517B70
