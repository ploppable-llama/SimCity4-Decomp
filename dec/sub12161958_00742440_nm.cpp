#pragma pointers_to_members(full_generality, multiple_inheritance)
extern "C" double sin(double);
extern "C" double cos(double);
#pragma intrinsic(sin, cos)
struct P2 { float x, y; };
struct BRect { P2 p[4]; };
#pragma code_seg(".text$00740AB0")
void __cdecl ComputeRectAroundPt(BRect *ob, float px, float py, float w, float h, float ang)
{
    P2* o = ob->p;
    float c = (float)cos(ang);
    float s = (float)sin(ang);
    o[0].x = w = w * -0.5f;
    h = h * -0.5f;
    o[1].y = -h;
    o[1].x = w;
    o[2].x = -w;
    o[2].y = -h;
    o[0].y = h;
    o[3].x = -w;
    o[3].y = h;
    for (int i = 0; i < 4; i++)
    {
        float ny = s * o[i].x + c * o[i].y;
        o[i].x = c * o[i].x - s * o[i].y + px;
        o[i].y = ny + py;
    }
}
#pragma code_seg()

class Terr;
typedef bool (Terr::*CellFn)(int, void *);
struct ORect { int x0, y0, x1, y1; };
class Terr {
public:
    char p[0x38]; int width;
    unsigned char Spans(BRect *, int *, int *, int *, int *);
    void Apply(int, int, float, float, CellFn, unsigned, void *, ORect *);
};
#pragma code_seg(".text$00742440")
void Terr::Apply(int x, int y, float r, float a4, CellFn fn, unsigned count, void *data, ORect *o)
{
    int maxRow;
    int minRow;
    BRect rc;
    int ends[257];
    int starts[257];
    ComputeRectAroundPt(&rc, x * 16.0f, y * 16.0f, r, r, a4);
    Spans(&rc, starts, ends, &minRow, &maxRow);
    o->y1 = (int)0x80000000;
    o->x1 = (int)0x80000000;
    o->y0 = 0x7fffffff;
    o->x0 = 0x7fffffff;
    for (unsigned n = count; n > 0; --n)
    {
        for (int row = minRow; row <= maxRow; ++row)
        {
            int col = starts[row];
            int idx = width * row + col;
            for (; col <= ends[row]; ++col, ++idx)
            {
                if ((this->*fn)(idx, data))
                {
                    if (col < o->x0) o->x0 = col;
                    if (col > o->x1) o->x1 = col;
                    if (row < o->y0) o->y0 = row;
                    if (row > o->y1) o->y1 = row;
                }
            }
        }
    }
}
#pragma code_seg()
// submitted: ploppable-llama; model claude-opus-5-5
// fixes-bug: best draft uses 16.0 double, stores o->x0 after the loop, passes a4 wrongly; also needs 00740AB0 body earlier in the file (edx preserved across the call)
// improves: 00742440
