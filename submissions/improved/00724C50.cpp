#include <vector>

// search node of the water path finder: packed cell and link to the node it was reached from
struct cPathNode
{
    unsigned short cell;    // x in the high byte, z in the low byte
    unsigned short pad_0x2;
    cPathNode *previous;
    unsigned int X() const { return cell >> 8; }
    unsigned int Z() const { return cell & 0xff; }
};

struct CellPosition
{
    unsigned int x, z;
    CellPosition(unsigned int cellX, unsigned int cellZ) : x(cellX), z(cellZ) {}
};

class cSC4WaterPathFinder
{
public:
    void EncodePath(cPathNode *last, std::vector<unsigned char> &out, int &count, bool forward);
};

inline void SetDirection(unsigned char *packed, unsigned int step, int direction)
{
    int shift = (step & 3) * 2;
    if (shift == 0)
    {
        packed[step >> 2] = (unsigned char)direction;
    }
    else
    {
        packed[step >> 2] |= direction << shift;
    }
}

// Writes a node list as start cell plus 2-bit directions, in runs of at most 255 steps:
// a count of 0x40 bytes, the number of steps, then the packed directions.
#pragma code_seg(".text$00724C50")
void cSC4WaterPathFinder::EncodePath(cPathNode *last, std::vector<unsigned char> &out, int &count, bool forward)
{
    out.clear();
    count = 0;
    if (last == 0)
    {
        return;
    }
    int length = 0;
    cPathNode *node = last;
    do
    {
        node = node->previous;
        ++length;
    } while (node);
    count = length;
    std::vector<void *> nodes(length, (void *)0);
    node = last;
    if (!forward)
    {
        std::vector<void *>::iterator slot = nodes.begin() + length;
        do
        {
            *--slot = node;
            node = node->previous;
        } while (node);
    }
    else
    {
        std::vector<void *>::iterator slot = nodes.begin();
        do
        {
            *slot++ = node;
            node = node->previous;
        } while (node);
    }
    std::vector<void *>::iterator it = nodes.begin();
    node = static_cast<cPathNode *>(*it++);
    unsigned char steps = 0;
    out.push_back(steps);
    CellPosition position(node->X(), node->Z());
    steps = (unsigned char)position.x;
    out.push_back(steps);
    steps = (unsigned char)position.z;
    out.push_back(steps);
    steps = 0;
    unsigned char packed[0x100];
    for (; it != nodes.end(); ++it)
    {
        node = static_cast<cPathNode *>(*it);
        CellPosition previous = position;
        position = CellPosition(node->X(), node->Z());
        short dx = (short)(position.x - previous.x);
        short dz = (short)(position.z - previous.z);
        int direction;
        if (dx == 0)
        {
            if (dz == -1)
            {
                direction = 1;
            }
            else if (dz == 1)
            {
                direction = 3;
            }
            else
            {
                return;
            }
        }
        else
        {
            if (dz != 0)
            {
                return;
            }
            if (dx == -1)
            {
                direction = 0;
            }
            else if (dx == 1)
            {
                direction = 2;
            }
            else
            {
                return;
            }
        }
        if (steps == 0xff)
        {
            out.push_back(0x40);
            out.push_back(steps);
            out.insert(out.end(), packed, packed + (steps >> 2) + ((steps & 3) != 0));
            steps = 0;
        }
        SetDirection(packed, steps, direction);
        ++steps;
    }
    if (steps != 0)
    {
        out.push_back(0x40);
        out.push_back(steps);
        out.insert(out.end(), packed, packed + (steps >> 2) + ((steps & 3) != 0));
    }
}
#pragma code_seg()
// submitted: noratheexplora; model Claude Opus 5.6
// improves: 00724C50
