typedef void (*CellCallback)(unsigned x, unsigned y, void *context);
struct cSC4GameOfLifeSimulator {
    bool paused;                    // +0x00
    char pad_0x01[7];
    unsigned width;                 // +0x08
    unsigned height;                // +0x0c
    unsigned char *nextCells;       // +0x10
    unsigned char *cells;           // +0x14
    CellCallback onCellAlive;       // +0x18
    CellCallback onCellDead;        // +0x1c
    void *context;                  // +0x20
    __forceinline void SwapBuffers() { unsigned char *old = nextCells; nextCells = cells; cells = old; }
    void DoNextIteration();
};
#pragma code_seg(".text$004BBF50")
void cSC4GameOfLifeSimulator::DoNextIteration()
{
    if (paused)
        return;
    SwapBuffers();
    for (unsigned y = 0; y < height; ++y)
    {
        for (unsigned x = 0; x < width; ++x)
        {
            unsigned columns = width;
            unsigned char *current = cells;
            unsigned row = columns * y;
            unsigned index = row + x;
            unsigned char *cell = current + index;
            unsigned char *next = nextCells + index;
            unsigned neighbours;
            if (x != 0 && y != 0 && x != columns - 1 && y != height - 1)
            {
                unsigned char *above = cell - columns;
                neighbours = (cell[columns - 1] != 0) + (cell[columns + 1] != 0) + (above[-1] != 0) + (above[1] != 0)
                    + (cell[-1] != 0) + (cell[1] != 0) + (above[0] != 0) + (cell[columns] != 0);
            }
            else
            {
                unsigned above = (y + height - 1) % height;
                unsigned left = (columns + x - 1) % columns;
                unsigned below = (height + y + 1) % height;
                unsigned right = (columns + x + 1) % columns;
                neighbours = (current[below * columns + x] != 0) + (current[above * columns + x] != 0) + (current[below * columns + right] != 0) + (current[above * columns + right] != 0)
                    + (current[below * columns + left] != 0) + (current[above * columns + left] != 0) + (current[row + right] != 0) + (current[row + left] != 0);
            }
            CellCallback callback;
            if (neighbours > 1 && neighbours < 4)
            {
                unsigned char age = *cell;
                if (neighbours == 3 && age == 0)
                {
                    *next = 1;
                    callback = onCellAlive;
                }
                else if (age != 0 && age != 0xbf)
                {
                    ++age;
                    *cell = age;
                    *next = age;
                    callback = onCellAlive;
                }
                else
                {
                    *next = age;
                    if (*cell != 0)
                        callback = onCellAlive;
                    else
                        callback = onCellDead;
                }
            }
            else
            {
                *next = 0;
                callback = onCellDead;
            }
            if (callback)
                callback(x, y, context);
        }
    }
}
#pragma code_seg()
// submitted: noratheexplora; model Claude Opus 5.6
// improves: 004BBF50
