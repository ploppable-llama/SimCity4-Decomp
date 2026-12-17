// cSC4TrafficAutomaton::ChooseNewDestination (vtable 00A9C068 slot 165).
// fixes-bug: the earlier drafts call ChooseLookaheadTiles (+0x298) after the final return
// (dead code); the original calls it right after the CheckAutomataFlag(0x2000) test.
#define VP_(a,b) a##b
#define VP(a,b) VP_(a,b)
#define V1 virtual void VP(vslot,__COUNTER__)();
#define V4 V1 V1 V1 V1
#define V16 V4 V4 V4 V4

struct cS3DVector3 { float x, y, z; };

// TODO(layout): a path whose point list is a vector<cS3DVector3> at offset 0
struct cSC4Path {
    cS3DVector3 *first, *last;
    cS3DVector3 &back() { return last[-1]; }
};
struct cSC4PathSet { V1 V1 V1 virtual cSC4Path *GetPath(int id, int flags); };   // +0xc
struct cISC4Occupant {
    V1 V1 virtual void Release();                                                    // +0x8
    V16 V16 V4 V4 V4 V1 V1 virtual cSC4PathSet *GetPathSet();                        // +0xc4
};

// one look-ahead step: 12 bytes, ten per deque node
struct LookaheadTile {
    cISC4Occupant *occupant;
    int pathId;
    bool isLast;
};
struct LookaheadIter {
    LookaheadTile *cur, *first, *last;
    LookaheadTile **node;
    LookaheadIter &operator++();                                                     // 00504C40
    bool operator!=(const LookaheadIter &o) const { return cur != o.cur; }
    LookaheadTile &operator*() const { return *cur; }
};
struct LookaheadQueue {
    LookaheadIter start, finish;
    LookaheadIter begin();                                                           // 006C5FE0
    void pop_front();                                                                // 00553720
    bool empty() const { return finish.cur == start.cur; }
    LookaheadTile &front() { return *start.cur; }
    LookaheadIter end() { return finish; }
};

struct cSC4TrafficAutomaton {
    V4 V4 V4 V1 virtual void Remove(int);                                            // +0x34
    V16 V1 virtual bool CheckAutomataFlag(int flag);                                 // +0x7c
    V16 V16 V4 V4 V4 V1 V1 V1 virtual void HandleReachedRouteDestination();          // +0x13c
    V4 V4 virtual bool vfn_0x160();                                                  // +0x160
    V16 V16 V4 V4 V1 V1 virtual void StartTrip(cISC4Occupant *, int, int);           // +0x20c
    V4 V4 virtual cS3DVector3 *GetPathPos();                                         // +0x230
    V16 V4 V4 virtual bool ChooseNewDestination();                                // +0x294
    virtual void ChooseLookaheadTiles();                                             // +0x298
    V1 V1 virtual bool ChooseBestPath(LookaheadIter it, cS3DVector3 *pos, int *pathId, int *cost);  // +0x2a4
    V4 virtual int GetTrafficAutomataManager();                                      // +0x2b8

    char pad_0x4[0x1e4];
    unsigned char m1e8;
    char pad_0x1e9[3];
    int m1ec;
    char pad_0x1f0[8];
    cSC4Path *m1f8;
    char pad_0x1fc[8];
    LookaheadQueue lookahead;
};


#pragma code_seg(".text$00553AA0")
bool cSC4TrafficAutomaton::ChooseNewDestination()
{
    bool found = false;
    if (!GetTrafficAutomataManager())
        return false;
    if (!m1ec || CheckAutomataFlag(0x2000))
        return found;
    ChooseLookaheadTiles();
    if (lookahead.empty())
        goto stop;
    {
        LookaheadTile &tile = lookahead.front();
        if (tile.occupant)
        {
            cISC4Occupant *occupant = tile.occupant;
            tile.occupant = 0;
            occupant->Release();
        }
        if (tile.isLast)
        {
            Remove(0);
            lookahead.pop_front();
            return false;
        }
        lookahead.pop_front();
        if (lookahead.empty())
        {
stop:
            Remove(0);
            return false;
        }
    }

    cS3DVector3 pos = m1f8 ? m1f8->back() : *GetPathPos();

    LookaheadIter it;
    for (it = lookahead.begin(); it != lookahead.end(); ++it)
    {
        int pathId;
        int cost;
        if (ChooseBestPath(it, &pos, &pathId, &cost))
        {
            it.cur->pathId = pathId;
            found = true;
            cSC4PathSet *paths = it.cur->occupant->GetPathSet();
            if (paths)
            {
                cSC4Path *path = paths->GetPath(pathId, 0);
                if (path)
                    pos = path->back();
            }
        }
    }
    if (m1e8 > 0)
        m1e8--;
    if (!lookahead.empty())
    {
        LookaheadTile &next = lookahead.front();
        StartTrip(next.occupant, next.pathId, 1);
        if (next.isLast)
        {
            if (vfn_0x160())
            {
                HandleReachedRouteDestination();
                return found;
            }
            Remove(0);
        }
    }
    return found;
}
#pragma code_seg()

// submitted: noratheexplora
// fixes-bug: earlier drafts call ChooseLookaheadTiles (+0x298) after the final return (dead code) and are volatile; original calls it right after the CheckAutomataFlag(0x2000) test
// improves: 00553AA0
