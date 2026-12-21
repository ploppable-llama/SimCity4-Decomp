typedef unsigned int uint;
typedef unsigned char uchar;

void *RZSTLAlloc(uint size);   // 0x90CF54
void RZSTLFree(void *p);       // 0x90CF63

struct CellPos { int x, z; };
struct Span { uint first, last, pad_0x8; };          // range of indices into cells
struct Run { int pad_0x0, pad_0x4; int firstSpan, lastSpan; };

struct Cell { char pad_0x0[0x51]; char tunnelMark; };

struct Occupant;
struct NetworkSink {
    virtual void vfn_0x00(); virtual void vfn_0x04(); virtual void vfn_0x08(); virtual void vfn_0x0c();
    virtual void vfn_0x10(); virtual void vfn_0x14(); virtual void vfn_0x18(); virtual void vfn_0x1c();
    virtual void vfn_0x20(); virtual void vfn_0x24(); virtual void vfn_0x28(); virtual void vfn_0x2c();
    virtual void vfn_0x30(); virtual void vfn_0x34(); virtual void vfn_0x38(); virtual void vfn_0x3c();
    virtual void vfn_0x40(); virtual void vfn_0x44(); virtual void vfn_0x48(); virtual void vfn_0x4c();
    virtual void vfn_0x50(); virtual void vfn_0x54(); virtual void vfn_0x58(); virtual void vfn_0x5c();
    virtual void vfn_0x60(); virtual void vfn_0x64(); virtual void vfn_0x68(); virtual void vfn_0x6c();
    virtual void vfn_0x70(); virtual void vfn_0x74(); virtual void vfn_0x78(); virtual void vfn_0x7c();
    virtual void Connect(Occupant *a, Occupant *b);   // +0x80
};
struct Occupant {
    virtual bool QueryInterface(uint iid, void *out);
    virtual void AddRef();
    virtual void Release();
    virtual void vfn_0x0c(); virtual void vfn_0x10(); virtual void vfn_0x14(); virtual void vfn_0x18(); virtual void vfn_0x1c();
    virtual void vfn_0x20(); virtual void vfn_0x24(); virtual void vfn_0x28(); virtual void vfn_0x2c();
    virtual void vfn_0x30(); virtual void vfn_0x34(); virtual void vfn_0x38(); virtual void vfn_0x3c();
    virtual void vfn_0x40(); virtual void vfn_0x44(); virtual void vfn_0x48(); virtual void vfn_0x4c();
    virtual void vfn_0x50(); virtual void vfn_0x54(); virtual void vfn_0x58(); virtual void vfn_0x5c();
    virtual void vfn_0x60(); virtual void vfn_0x64(); virtual void vfn_0x68(); virtual void vfn_0x6c();
    virtual void vfn_0x70(); virtual void vfn_0x74(); virtual void vfn_0x78(); virtual void vfn_0x7c();
    virtual void vfn_0x80(); virtual void vfn_0x84(); virtual void vfn_0x88(); virtual void vfn_0x8c();
    virtual void vfn_0x90(); virtual void vfn_0x94(); virtual void vfn_0x98(); virtual void vfn_0x9c();
    virtual void vfn_0xa0(); virtual void vfn_0xa4(); virtual void vfn_0xa8(); virtual void vfn_0xac();
    virtual void vfn_0xb0(); virtual void vfn_0xb4(); virtual void vfn_0xb8(); virtual void vfn_0xbc();
    virtual void vfn_0xc0();
    virtual NetworkSink *GetSink();                    // +0xc4
    void SetNeighbour(Occupant *o);                    // 0x647530
};
struct PieceNode { PieceNode *next; PieceNode *prev; Occupant *piece; };

struct NetworkPreview {
    void Erase(CellPos *pos);                                                   // 0x620CF0
    void AddUntexturedSelection(const CellPos &pos, uint color, int a, int b, int c); // 0x620820
};

extern int DAT_00aa83f0[];

struct NT {
    char pad_0x0[0x50];
    char underground;
    char pad_0x51[3];
    Span *spans;
    char pad_0x58[8];
    CellPos *cells;
    char pad_0x64[0x14];
    int runLimit;
    char pad_0x7c[0x68];
    Run *runsBegin;
    Run *runsEnd;
    char pad_0xec[0x104];
    NetworkPreview *preview;
    Cell *GetCell(int key);                             // 0x633220
    Occupant *MakePiece(uchar side, int index, Cell *cell); // 0x628390
    void InsertTunnelPieces(int dir);
};

#pragma code_seg(".text$006287D0")
void NT::InsertTunnelPieces(int dir)
{
    Run *end = runsEnd;
    for (Run *run = runsBegin; run != end; ++run)
    {
        if (run->lastSpan >= runLimit)
            return;
        if (!underground)
        {
            for (int s = run->firstSpan; s <= run->lastSpan; ++s)
            {
                for (uint c = spans[s].first; c <= spans[s].last; ++c)
                {
                    CellPos *cp = &cells[c];
                    CellPos pos = *cp;
                    preview->Erase(&pos);
                    preview->AddUntexturedSelection(pos, 0x8000ff00, 0, DAT_00aa83f0[dir], 0);
                }
            }
        }
        else
        {
            CellPos *p0 = &cells[spans[run->firstSpan].first];
            int x0 = p0->x;
            int z0 = p0->z;
            CellPos *p1 = &cells[spans[run->lastSpan].first];
            int x1 = p1->x;
            int z1 = p1->z;
            uchar side;
            int reversed;
            if (z0 == z1)
            {
                side = x1 > x0 ? 1 : 3;
                reversed = x1 < x0;
            }
            else
            {
                if (x0 != x1)
                    return;
                side = z1 > z0 ? 2 : 0;
                reversed = z1 > z0;
            }

            PieceNode *head = (PieceNode *)RZSTLAlloc(sizeof(PieceNode));
            head->next = head;
            head->prev = head;

            Span *span = &spans[run->firstSpan];
            int from = span->first;
            int to = span->last;
            int index = 0;
            int step = 1;
            if (reversed && from < to)
            {
                int t = from;
                from = to;
                to = t;
                step = -1;
            }
            to += step;
            for (int c = from; c != to; c += step)
            {
                CellPos *cp = &cells[c];
                int x = cp->x;
                Cell *cell = GetCell((cp->z << 16) + x);
                cell->tunnelMark = 1;
                if (underground)
                {
                    Occupant *piece = MakePiece(side, index, cell);
                    ++index;
                    PieceNode *node = (PieceNode *)RZSTLAlloc(sizeof(PieceNode));
                    Occupant **slot = &node->piece;
                    if (slot)
                        *slot = piece;
                    PieceNode *tail = head->prev;
                    node->next = head;
                    node->prev = tail;
                    tail->next = node;
                    head->prev = node;
                }
            }

            span = &spans[run->lastSpan];
            from = span->first;
            to = span->last;
            index = 0;
            step = 1;
            if (!reversed && from < to)
            {
                int t = from;
                from = to;
                to = t;
                step = -1;
            }
            to += step;
            for (int c = from; c != to; c += step)
            {
                CellPos *cp = &cells[c];
                int x = cp->x;
                Cell *cell = GetCell((cp->z << 16) + x);
                cell->tunnelMark = 1;
                if (underground)
                {
                    Occupant *piece = MakePiece((uchar)((side - 2) & 3), index, cell);
                    PieceNode *tail = head->prev;
                    PieceNode *next = tail->next;
                    PieceNode *prev = tail->prev;
                    ++index;
                    Occupant *other = tail->piece;
                    prev->next = next;
                    next->prev = prev;
                    RZSTLFree(tail);
                    Occupant *a = 0;
                    Occupant *b = 0;
                    if (other->QueryInterface(0x8a4bd52b, &a))
                    {
                        if (b)
                        {
                            Occupant *old = b;
                            b = 0;
                            old->Release();
                        }
                        if (piece->QueryInterface(0x8a4bd52b, &b))
                        {
                            a->SetNeighbour(piece);
                            b->SetNeighbour(other);
                            NetworkSink *sink = a->GetSink();
                            if (sink)
                                sink->Connect(a, b);
                            sink = b->GetSink();
                            if (sink)
                                sink->Connect(b, a);
                        }
                    }
                    if (b)
                        b->Release();
                    if (a)
                        a->Release();
                }
            }

            PieceNode *node = head->next;
            while (node != head)
            {
                PieceNode *dead = node;
                node = node->next;
                RZSTLFree(dead);
            }
            head->next = head;
            head->prev = head;
            RZSTLFree(head);
        }
    }
}
#pragma code_seg()
// submitted: noratheexplora; model Claude Opus 5.5
// fixes-bug: best draft does not swap from/to on the last span (c0 = l0_s1; dir = c0; l0_s1 = dir leaves l0_s1 unchanged; orig swaps at 00628A1B) and steers with an address-taken cur local and the dir param reused as a flag
// improves: 006287D0
