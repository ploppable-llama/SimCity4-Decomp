//@@block 0075CB50
// cSTEVertBufExtn::DrawPrimsIndexedUsingVertBuf: copies two rows of vertices into the
// locked vertex buffer and appends the strip indices of the row pair.
struct cIGZVertexBuffer
{
    virtual void vfn_0x00();
    virtual void vfn_0x04();
    virtual void vfn_0x08();
    virtual void vfn_0x0c();
    virtual void vfn_0x10();
    virtual void vfn_0x14();
    virtual char* Lock(int handle, unsigned count);
    virtual void vfn_0x1c();
    virtual void Unlock(int handle);
    virtual void vfn_0x24();
    virtual void vfn_0x28();
    virtual void Reset();
};

struct cIndexVector
{
    unsigned short* first;
    unsigned short* last;
    unsigned short* end_of_storage;

    unsigned size() const { return last - first; }
    void FUN_00465760(unsigned short* pos, unsigned count, const unsigned short& value);
    void resize(unsigned count, const unsigned short& value)
    {
        if (count < size())
            last = first + count;
        else
            FUN_00465760(last, count - size(), value);
    }
};

extern int DAT_00b4c884;             // indices per source row
extern int DAT_00b4c888;             // vertices per source row
extern int DAT_00b4c890;             // highest index of the first row
extern bool DAT_00b4c894;            // index table holds one block per row
extern unsigned short* DAT_00b4c898; // index template
extern unsigned DAT_00b4c89c;        // indices used
extern unsigned DAT_00b4c8a0;        // vertices used
extern unsigned DAT_00b4c8a4;        // vertex capacity
extern int DAT_00b4c8a8;             // vertex buffer handle
extern char* DAT_00b4c8ac;           // locked vertex memory
extern cIGZVertexBuffer* DAT_00b4c8b0;
extern cIndexVector DAT_00b4c8bc;

class cSTEVertBufExtn
{
public:
    void FUN_0075cad0();
    void FUN_0075ca30(int row, int first, int count);
    void FUN_0075cb50(int row, int first, int last);
};

#pragma code_seg(".text$0075CB50")
void cSTEVertBufExtn::FUN_0075cb50(int row, int first, int last)
{
    unsigned need;
    last -= first;
    if (DAT_00b4c8a0 + (last + 1) * 2 > DAT_00b4c8a4)
    {
        FUN_0075cad0();
        DAT_00b4c8ac = DAT_00b4c8b0->Lock(DAT_00b4c8a8, DAT_00b4c8a4);
    }
    if (!DAT_00b4c8ac)
        return;

    unsigned base0, base1;
    __try
    {
        base0 = DAT_00b4c8a0;
        FUN_0075ca30(row, first, last + 1);
        base1 = DAT_00b4c8a0;
        FUN_0075ca30(row + 1, first, last + 1);
    }
    __except (1)
    {
        DAT_00b4c8b0->Unlock(DAT_00b4c8a8);
        DAT_00b4c8ac = 0;
        DAT_00b4c8b0->Reset();
        DAT_00b4c8a0 = 0;
        DAT_00b4c89c = 0;
        return;
    }

    last *= 6;
    need = DAT_00b4c89c + last;
    if (DAT_00b4c8bc.size() < need)
        DAT_00b4c8bc.resize(need + 16, 0);

    int offset0 = base0 - first;
    int offset1 = base1 - DAT_00b4c888 - first;
    unsigned short* src = DAT_00b4c898 + first * 6;
    if (DAT_00b4c894)
        src += DAT_00b4c884 * row;
    unsigned short* end = src + last;
    unsigned short* dst = DAT_00b4c8bc.first + DAT_00b4c89c;
    for (; src < end; src++, dst++)
    {
        unsigned short value = *src;
        if (value > DAT_00b4c890)
            value += offset1;
        else
            value += offset0;
        *dst = value;
    }
    DAT_00b4c89c = need;
}
#pragma code_seg()
// submitted: noratheexplora; model Claude Opus 5.5
// improves: 0075CB50
// cleaner: clean replacement of a draft that relies on volatile: member calls, real index vector resize, typed loop, no volatile
