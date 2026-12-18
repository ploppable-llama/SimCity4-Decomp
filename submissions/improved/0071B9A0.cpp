//@@block 0071B9A0
#include <deque>
#include <vector>
#define VP_(a,b) a##b
#define VP(a,b) VP_(a,b)
#define V1 virtual void VP(vslot,__COUNTER__)();
#define V4 V1 V1 V1 V1
#define V16 V4 V4 V4 V4

// TODO(layout): occupant node of a terrain cell list
struct G4N {
    float value;
    unsigned char kind;     // +4
    unsigned char zone;     // +5
    unsigned char type;     // +6
    unsigned char pad_0x7;
    char pad_0x8[0xc];
    G4N* next;              // +0x14
};
__forceinline G4N* G4FindType1(G4N* n)
{
    for (; n; n = n->next)
        if (n->type == 1)
            return n;
    return 0;
}
// TODO(layout): 0x2e-byte terrain cell record
struct G4Cell {
    short s0;
    unsigned short mask;    // +2: 4 bits per direction group
    char pad_0x4[0x28];
    char flags;             // +0x2c
    char pad_0x2d;
    __forceinline bool Connects(int dir) const
    {
        bool has = false;
        for (int k = 0; k < 4; k++)
        {
            has = (mask & (1 << (dir + k * 4))) != 0;
            if (has)
                break;
        }
        return has;
    }
};
typedef std::vector<std::vector<G4N*> > G4NodeGrid;
typedef std::vector<std::vector<unsigned long> > G4IdGrid;
struct G4IdSource { V16 V4 V4 virtual G4IdGrid* vfn_0x60(); };
struct G4Info { char pad_0x0[0x30]; char flag30; };
struct G4InfoMap { G4Info& operator[](const unsigned long& key); char pad[0xc00 - 0x70c]; };
extern int g4_dx[4];
extern int g4_dy[4];
__forceinline const int& G4Max(const int& a, const int& b) { return a < b ? b : a; }
__forceinline const int& G4Min(const int& a, const int& b) { return b < a ? b : a; }
struct G4TS {
    char pad_0x0[0x20];
    int size;               // +0x20
    int pad_0x24;
    int maxX;               // +0x28
    int maxY;               // +0x2c
    char pad_0x30[0x58 - 0x30];
    G4Cell* cells;          // +0x58
    char pad_0x5c[0x7c - 0x5c];
    G4NodeGrid nodes;       // +0x7c
    char pad_0x88[0x704 - 0x88];
    G4IdSource* idSource;   // +0x704
    int pad_0x708;
    G4InfoMap infos;        // +0x70c
    float zoneValue[0x1a];  // +0xc00
    unsigned char radius;   // +0xc68
    char pad_0xc69[3];
    float* falloff;         // +0xc6c
    void F(int x0, int y0, int x1, int y1);
};
#pragma code_seg(".text$0071B9A0")
void G4TS::F(int x0, int y0, int x1, int y1)
{
    int r = radius;
    x0 -= r;
    int zero = 0;
    int startX = G4Max(x0, zero);
    y0 -= r;
    int zero2 = 0;
    y0 = G4Max(y0, zero2);
    x1 += r;
    int limitX = maxX;
    x1 = G4Min(x1, limitX);
    y1 += r;
    int limitY = maxY;
    y1 = G4Min(y1, limitY);
    G4IdGrid* ids = idSource->vfn_0x60();
    std::deque<unsigned> stack;
    for (int x = startX; x <= x1; x++)
    {
        for (int y = y0; y <= y1; y++)
        {
            G4N* node = G4FindType1(nodes[x][y]);
            if (!node)
                continue;
            if (node->zone == 2)
                continue;
            int best;
            if (node->kind > 2)
            {
                best = 0;
            }
            else
            {
                int dist = 0, dir = 0, cx = x, cy = y;
                best = radius + 1;
                for (;;)
                {
                    bool stop = false;
                    if (dir == 0)
                    {
                        G4N* q = G4FindType1(nodes[cx][cy]);
                        if (q)
                        {
                            if (q->kind > 2)
                                best = dist;
                        }
                        else
                        {
                            unsigned long id = (*ids)[cx][cy];
                            if (id && infos[id].flag30)
                                best = dist;
                            stop = true;
                        }
                    }
                    bool found = false;
                    if (!stop && dist < best)
                    {
                        G4Cell* cell = &cells[cx << 8 | cy];
                        if (!(cell->flags & 2))
                        {
                            while (dir < 4 && !found)
                            {
                                if (cell->Connects(dir))
                                {
                                    int nx = g4_dx[dir] + cx;
                                    int ny = g4_dy[dir] + cy;
                                    if (nx > -1 && nx < size && ny > -1 && ny < size)
                                    {
                                        found = true;
                                        continue;
                                    }
                                }
                                dir++;
                            }
                        }
                    }
                    if (found)
                    {
                        stack.push_back(((dir << 8 | cx) << 8) | cy);
                        cx += g4_dx[dir];
                        cy += g4_dy[dir];
                        dir = 0;
                        dist++;
                        continue;
                    }
                    if (stack.empty())
                        break;
                    unsigned packed = stack.back();
                    stack.pop_back();
                    dir = ((packed >> 16) & 0xff) + 1;
                    cy = packed & 0xff;
                    dist--;
                    cx = (packed >> 8) & 0xff;
                }
            }
            float value = zoneValue[node->zone];
            node->value = value;
            if (best < radius)
                node->value = value * falloff[best];
        }
    }
}
#pragma code_seg()
// submitted: noratheexplora; model Claude Opus 5.5
// fixes-bug: volatile draft; its deque push_back slow path reads *(fn+1) after fn was already advanced (ff/fc/fl from the wrong node); clean rewrite with real std::deque<unsigned>
// improves: 0071B9A0
