#include <algorithm>
#include <stdlib.h>
#pragma intrinsic(abs)

struct cRZPoint { int x, y; };

class cSC4NetworkTool
{
public:
    char pad_0x000[0x2b5];
    bool straightOnly;   // +0x2b5

    void ConstrainLine(const cRZPoint &from, cRZPoint &to, int *length, int *shortLength, int *majorDirection, int *minorDirection,
                       int *sideX, int *sideY, bool snap, int widthMode, int diagonalMode);
};
#pragma code_seg(".text$00637EB0")
void cSC4NetworkTool::ConstrainLine(const cRZPoint &from, cRZPoint &to, int *length, int *shortLength, int *majorDirection, int *minorDirection,
                                 int *sideX, int *sideY, bool snap, int widthMode, int diagonalMode)
{
    int fromX = from.x;
    int fromY = from.y;
    int toX = to.x;
    int toY = to.y;
    unsigned dx = abs(toX - fromX);
    unsigned dy = abs(toY - fromY);
    if (dx == 1 && dy >= 3)
    {
        to.x = from.x;
        dx = 0;
    }
    else if (dy == 1 && dx >= 3)
    {
        to.y = from.y;
        dy = 0;
    }
    else if (dx == dy + 2 && dy > 0)
    {
        to.x += (toX <= fromX ? 1 : -1);
        dx = dy + 1;
    }
    else if (dy == dx + 2 && dx > 0)
    {
        to.y += (toY <= fromY ? 1 : -1);
        dy = dx + 1;
    }

    if (straightOnly)
    {
        if (dx > dy)
        {
            to.y = from.y;
            dy = 0;
        }
        else
        {
            to.x = from.x;
            dx = 0;
        }
    }
    else if (snap)
    {
        if (dx > dy * 2)
        {
            to.y = from.y;
            dy = 0;
        }
        else if (dy > dx * 2)
        {
            to.x = from.x;
            dx = 0;
        }
        else
        {
            if (dx > dy && widthMode == 1)
            {
                dy = std::min(dx, dy);
                dx = dy + 1;
            }
            else if (dy > dx && widthMode == 1)
            {
                dy = dx + 1;
            }
            else
            {
                dy = std::min(dx, dy);
                dx = dy;
            }
            to.x = from.x + (toX >= fromX ? 1 : -1) * dx;
            to.y = from.y + (toY >= fromY ? 1 : -1) * dy;
        }
    }

    if (dx > dy)
    {
        *length = dx + 1;
        *sideX = 0;
        *sideY = 1;
    }
    else
    {
        *length = dy + 1;
        *sideX = 1;
        *sideY = 0;
    }
    *majorDirection = 4;
    *minorDirection = 4;
    if (dx > dy)
        *majorDirection = toX <= fromX ? 0 : 4;
    else
        *majorDirection = toY > fromY ? 6 : 2;
    if (toX > fromX)
        *minorDirection = toY > fromY ? 5 : 3;
    else
        *minorDirection = toY > fromY ? 7 : 1;

    if (dx == 0)
    {
        *shortLength = dy + 1;
        return;
    }
    if (dy == 0)
    {
        *shortLength = dx + 1;
        return;
    }
    *shortLength = abs((int)(dx - dy));
    if (diagonalMode == 1 && *shortLength == 1 && *length > 1)
        *shortLength = 0;
}
#pragma code_seg()

// submitted: noratheexplora; model Claude Opus 5.6
