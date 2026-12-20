#define VP_(a,b) a##b
#define VP(a,b) VP_(a,b)
#define V1 virtual void VP(vslot,__COUNTER__)();
#define V4 V1 V1 V1 V1
#define V16 V4 V4 V4 V4
#define V64 V16 V16 V16 V16
struct RO854 {
  V16 V16 V4 V4 V1
  virtual int Width();
  virtual int Height();
  char pad[0xd4];
  char m_d8;
  char m_d9;
  bool GetResizeTypeAndCursorForPosition(int x, int y, int* type, unsigned* cursor);
};
#pragma code_seg(".text$007944C0")
bool RO854::GetResizeTypeAndCursorForPosition(int x, int y, int* type, unsigned* cursor)
{
    struct Edges { int left, top, right, bottom; } hit = {0,0,0,0};
    if (x >= -4 && x <= 4)
        hit.left = 1;
    if (y >= -4 && y <= 4)
        hit.top = 1;
    if (x >= Width() - 4 && x <= Width() + 4)
        hit.right = 1;
    if (y >= Height() - 4 && y <= Height() + 4)
        hit.bottom = 1;
    *type = 0;
    if (hit.left)
    {
        if (hit.top) *type = 5;
        else if (hit.bottom) *type = 7;
        else *type = 1;
    }
    else if (hit.right)
    {
        if (hit.top) *type = 6;
        else if (hit.bottom) *type = 8;
        else *type = 2;
    }
    else if (hit.top) *type = 3;
    else if (hit.bottom) *type = 4;
    switch (*type)
    {
    case 0: *cursor = 0x11; break;
    case 1: *cursor = 0xc8024b17; break;
    case 2: *cursor = 0xc8024b17; break;
    case 3: *cursor = 0xe8024b13; break;
    case 4: *cursor = 0xe8024b13; break;
    case 5: *cursor = 0x68024b0e; break;
    case 6: *cursor = 0x88024b02; break;
    case 7: *cursor = 0x88024b02; break;
    case 8: *cursor = 0x68024b0e; break;
    default: *cursor = 0x11; break;
    }
    if ((*type == 0 && m_d9 == 0) || m_d8 == 0)
        return false;
    return true;
}
#pragma code_seg()
// submitted: noratheexplora; model GPT-6
// improves: 007944C0
