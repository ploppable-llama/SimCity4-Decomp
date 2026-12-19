#include <string.h>
// TODO(layout): byte grid rows (12 bytes each), only the data pointer is used
struct K7A_Row { signed char *data; int pad_0x4; int pad_0x8; };
struct K7A_Vec { K7A_Row *rows; };
struct K7A_Rect { int x1, z1, x2, z2; };
struct K7A_Occupant
{
    virtual void vfn_0x00(); virtual void vfn_0x04(); virtual void vfn_0x08(); virtual void vfn_0x0c();
    virtual void vfn_0x10(); virtual void vfn_0x14(); virtual void vfn_0x18(); virtual void vfn_0x1c();
    virtual void vfn_0x20(); virtual void vfn_0x24(); virtual void vfn_0x28(); virtual void vfn_0x2c();
    virtual void vfn_0x30(); virtual void vfn_0x34();
    virtual void GetBounds(K7A_Rect *r);
    virtual void vfn_0x3c();
    virtual void vfn_0x40(); virtual void vfn_0x44(); virtual void vfn_0x48(); virtual void vfn_0x4c();
    virtual void vfn_0x50(); virtual void vfn_0x54(); virtual void vfn_0x58(); virtual void vfn_0x5c();
    virtual void vfn_0x60(); virtual void vfn_0x64(); virtual void vfn_0x68(); virtual void vfn_0x6c();
    virtual void vfn_0x70(); virtual void vfn_0x74(); virtual void vfn_0x78();
    virtual int GetType();
};
// TODO(layout): list node / list with a registry of live iterators / iterator
struct K7A_Node { K7A_Node *next; K7A_Node *prev; void *value; };
struct K7A_List { K7A_Node *end; K7A_Node *iterators; };
struct K7A_Iter { K7A_Node *cur; K7A_List *list; };
struct K7A_Manager
{
    virtual void vfn_0x00(); virtual void vfn_0x04(); virtual void vfn_0x08(); virtual void vfn_0x0c();
    virtual void vfn_0x10(); virtual void vfn_0x14(); virtual void vfn_0x18(); virtual void vfn_0x1c();
    virtual void vfn_0x20(); virtual void vfn_0x24(); virtual void vfn_0x28(); virtual void vfn_0x2c();
    virtual void vfn_0x30(); virtual void vfn_0x34(); virtual void vfn_0x38();
    virtual K7A_Iter *NewIterator();
};
struct K7A_Sim
{
    virtual void vfn_0x000(); virtual void vfn_0x004(); virtual void vfn_0x008(); virtual void vfn_0x00c();
    virtual void vfn_0x010(); virtual void vfn_0x014(); virtual void vfn_0x018(); virtual void vfn_0x01c();
    virtual void vfn_0x020(); virtual void vfn_0x024(); virtual void vfn_0x028(); virtual void vfn_0x02c();
    virtual void vfn_0x030(); virtual void vfn_0x034(); virtual void vfn_0x038(); virtual void vfn_0x03c();
    virtual void vfn_0x040(); virtual void vfn_0x044(); virtual void vfn_0x048(); virtual void vfn_0x04c();
    virtual void vfn_0x050(); virtual void vfn_0x054(); virtual void vfn_0x058(); virtual void vfn_0x05c();
    virtual void vfn_0x060(); virtual void vfn_0x064(); virtual void vfn_0x068(); virtual void vfn_0x06c();
    virtual void vfn_0x070(); virtual void vfn_0x074(); virtual void vfn_0x078(); virtual void vfn_0x07c();
    virtual void vfn_0x080(); virtual void vfn_0x084(); virtual void vfn_0x088(); virtual void vfn_0x08c();
    virtual void vfn_0x090(); virtual void vfn_0x094(); virtual void vfn_0x098(); virtual void vfn_0x09c();
    virtual void vfn_0x0a0(); virtual void vfn_0x0a4(); virtual void vfn_0x0a8(); virtual void vfn_0x0ac();
    virtual void vfn_0x0b0(); virtual void vfn_0x0b4(); virtual void vfn_0x0b8(); virtual void vfn_0x0bc();
    virtual void vfn_0x0c0(); virtual void vfn_0x0c4(); virtual void vfn_0x0c8(); virtual void vfn_0x0cc();
    virtual void vfn_0x0d0(); virtual void vfn_0x0d4(); virtual void vfn_0x0d8(); virtual void vfn_0x0dc();
    virtual void vfn_0x0e0(); virtual void vfn_0x0e4(); virtual void vfn_0x0e8(); virtual void vfn_0x0ec();
    virtual void vfn_0x0f0(); virtual void vfn_0x0f4(); virtual void vfn_0x0f8(); virtual void vfn_0x0fc();
    virtual void vfn_0x100(); virtual void vfn_0x104(); virtual void vfn_0x108(); virtual void vfn_0x10c();
    virtual void vfn_0x110(); virtual void vfn_0x114(); virtual void vfn_0x118(); virtual void vfn_0x11c();
    virtual void vfn_0x120(); virtual void vfn_0x124(); virtual void vfn_0x128(); virtual void vfn_0x12c();
    virtual void vfn_0x130(); virtual void vfn_0x134(); virtual void vfn_0x138(); virtual void vfn_0x13c();
    virtual void vfn_0x140(); virtual void vfn_0x144(); virtual void vfn_0x148(); virtual void vfn_0x14c();
    virtual void vfn_0x150(); virtual void vfn_0x154(); virtual void vfn_0x158(); virtual void vfn_0x15c();
    virtual void vfn_0x160(); virtual void vfn_0x164(); virtual void vfn_0x168(); virtual void vfn_0x16c();
    virtual void vfn_0x170();
    virtual void vfn_0x174();
    virtual void vfn_0x178();
};
void __cdecl RZSTLFree(void *p);
void __cdecl G84L_DelArr_005E5620(void *p);
extern K7A_Sim *k7a_g3cec;
extern K7A_Manager *k7a_g3d08;
#pragma code_seg(".text$007A00B0")
void __cdecl K7A_F(K7A_Vec *dst, K7A_Vec *src, char base, unsigned mask)
{
    K7A_Sim *sim = k7a_g3cec;
    sim->vfn_0x174();
    sim->vfn_0x178();
    K7A_Iter *it = k7a_g3d08->NewIterator();
    while (it->list != 0 && it->cur != it->list->end)
    {
        K7A_Node *node = it->cur;
        it->cur = node->next;
        K7A_Occupant *occ = (K7A_Occupant *)node->value;
        if (!((1 << occ->GetType()) & mask))
            continue;
        K7A_Rect r;
        occ->GetBounds(&r);
        int area = (r.z2 - r.z1 + 1) * (r.x2 - r.x1 + 1);
        int sum = 0;
        int x;
        for (x = r.x1; x <= r.x2; x++)
        {
            signed char *p = src->rows[x].data + r.z1;
            signed char *e = src->rows[x].data + r.z2 + 1;
            for (; p != e; p++)
                sum += *p;
        }
        int v;
        if (sum < 0)
        {
            v = (sum - area / 2) / area;
            if (v == 0)
                v = -1;
        }
        else
        {
            v = (area / 2 + sum) / area;
            if (v == 0)
                v = 1;
        }
        char fill = base + v;
        for (x = r.x1; x <= r.x2; x++)
        {
            char *p = (char *)dst->rows[x].data + r.z1;
            char *e = (char *)dst->rows[x].data + r.z2 + 1;
            if (p != e)
                memset(p, fill, e - p);
        }
    }
    if (it->list)
    {
        K7A_Node *head = it->list->iterators;
        K7A_Node *q = head->next;
        while (q != head)
        {
            K7A_Node *nx = q->next;
            if (it == q->value)
            {
                K7A_Node *prev = q->prev;
                prev->next = nx;
                nx->prev = prev;
                RZSTLFree(q);
            }
            q = nx;
        }
    }
    G84L_DelArr_005E5620(it);
}
#pragma code_seg()
// submitted: noratheexplora; model Claude Opus 5.5
// fixes-bug: best draft relies on volatile, tests sum<0 before the summing loop (negative rounding branch unreachable) and adds v to the fill byte once per row (base accumulates); original fills every row with base+v and rounds negative sums toward -1
// improves: 007A00B0
