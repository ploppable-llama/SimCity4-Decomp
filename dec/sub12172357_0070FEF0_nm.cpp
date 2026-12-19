// @place 0070FEF0 ?Run@Sim733@@QAE_NPBUcTimeLimit733@@@Z
struct Rect733 { int x1, z1, x2, z2; };
struct Item733 {
    virtual void vfn_0x00(); virtual void vfn_0x04(); virtual void vfn_0x08(); virtual void vfn_0x0c();
    virtual void vfn_0x10(); virtual void vfn_0x14(); virtual void vfn_0x18(); virtual void vfn_0x1c();
    virtual void vfn_0x20(); virtual void vfn_0x24(); virtual void vfn_0x28(); virtual void vfn_0x2c();
    virtual unsigned GetFlags();                      // 0x30
    virtual void SetFlags(unsigned f);                // 0x34
    virtual void GetBounds(Rect733* r);               // 0x38
    virtual void vfn_0x3c(); virtual void vfn_0x40(); virtual void vfn_0x44(); virtual void vfn_0x48();
    virtual void vfn_0x4c(); virtual void vfn_0x50();
    virtual void GetCell(int* x, int* z);             // 0x54
    virtual void vfn_0x58(); virtual void vfn_0x5c(); virtual void vfn_0x60(); virtual void vfn_0x64();
    virtual void vfn_0x68(); virtual void vfn_0x6c();
    virtual bool IsActive();                          // 0x70
    virtual void vfn_0x74(); virtual void vfn_0x78();
    virtual int GetType();                            // 0x7c
    virtual void vfn_0x80(); virtual void vfn_0x84(); virtual void vfn_0x88(); virtual void vfn_0x8c();
    virtual void vfn_0x90(); virtual void vfn_0x94(); virtual void vfn_0x98(); virtual void vfn_0x9c();
    virtual void vfn_0xa0(); virtual void vfn_0xa4(); virtual void vfn_0xa8(); virtual void vfn_0xac();
    virtual void vfn_0xb0(); virtual void vfn_0xb4(); virtual void vfn_0xb8(); virtual void vfn_0xbc();
    virtual void vfn_0xc0(); virtual void vfn_0xc4(); virtual void vfn_0xc8(); virtual void vfn_0xcc();
    virtual void vfn_0xd0(); virtual void vfn_0xd4(); virtual void vfn_0xd8(); virtual void vfn_0xdc();
    virtual void vfn_0xe0(); virtual void vfn_0xe4(); virtual void vfn_0xe8();
    virtual Item733* GetOwner();                      // 0xec
};
struct Row733 { char* data; int a, b; };
struct Grid733 { Row733* rows; };
struct Src733 {
    virtual void vfn_0x00(); virtual void vfn_0x04(); virtual void vfn_0x08(); virtual void vfn_0x0c();
    virtual void vfn_0x10(); virtual void vfn_0x14(); virtual void vfn_0x18(); virtual void vfn_0x1c();
    virtual void vfn_0x20(); virtual void vfn_0x24(); virtual void vfn_0x28(); virtual void vfn_0x2c();
    virtual void vfn_0x30(); virtual void vfn_0x34(); virtual void vfn_0x38(); virtual void vfn_0x3c();
    virtual void vfn_0x40(); virtual void vfn_0x44(); virtual void vfn_0x48(); virtual void vfn_0x4c();
    virtual void vfn_0x50(); virtual void vfn_0x54(); virtual void vfn_0x58(); virtual void vfn_0x5c();
    virtual Grid733* GetGrid();                       // 0x60
};
struct LotMgr733 {
    virtual void vfn_0x00(); virtual void vfn_0x04(); virtual void vfn_0x08(); virtual void vfn_0x0c();
    virtual void vfn_0x10(); virtual void vfn_0x14();
    virtual Item733* GetAt(int x, int z, int n);      // 0x18
};
extern LotMgr733* g_lots_b43d08;
extern int g_dx_ab325c[];
extern int g_dz_ab326c[];

struct Node733 { Node733* next; long pad; Item733* item; };
struct Queue733 { Node733* cur; Node733** endp; };

struct cTimeLimit733 { int a, b; };

struct Budget733 {
    unsigned step;
    int trend;
    Budget733() { step = 0x400; trend = 0; }
};



#define FINISH733(count) { \
    int n = (int)((count) >> 10); \
    if (n != 0) { \
        if (n > 0x14) { \
            if (++sBudget.trend >= 0x10) { \
                sBudget.trend = 0; \
                if (sBudget.step > 1) sBudget.step >>= 1; \
            } \
        } else if (n < 5) { \
            if (--sBudget.trend <= -4) { \
                sBudget.trend = 0; \
                if (sBudget.step < 0x400) sBudget.step *= 2; \
            } \
        } \
    } }

struct LimitTimer733 {
    int a, b;
    unsigned count, step;
    char flag;
    Budget733* budget;
    char Expired();
    __forceinline LimitTimer733(const cTimeLimit733* limit, Budget733* b_) {
        a = limit->a; b = limit->b;
        step = b_->step;
        flag = 0;
        budget = b_;
    }
};

struct Sim733 {
    char pad_0x00[0x44];
    Src733* src;                          // 0x44
    char pad_0x48[0x18c - 0x48];
    int minX, minZ, maxX, maxZ;           // 0x18c
    char pad_0x19c[0x904 - 0x19c];
    Queue733* queue;                      // 0x904
    char pad_0x908[4];
    short curX, curZ;                     // 0x90c
    bool Run(const cTimeLimit733* limit);
};

bool Sim733::Run(const cTimeLimit733* limit)
{
    static Budget733 sBudget;
    LimitTimer733 t(limit, &sBudget);
    Rect733 r;
    int sz, sx, oz, ox;
    int px, pz;
    unsigned char mask, dist, dir;
    Grid733* grid = src->GetGrid();
    LotMgr733* lots = g_lots_b43d08;
    int i = 0;
    t.count = 0;
    for (;;) {
        t.count += t.step;
        if ((t.count & 0x3ff) == 0 && t.Expired())
            { FINISH733(t.count); return false; }
        if (queue->endp == 0)
            { FINISH733(t.count); return true; }
        Node733* n = queue->cur;
        if (n == *queue->endp)
            { FINISH733(t.count); return true; }
        queue->cur = n->next;
        Item733* item = n->item;
        item->SetFlags(item->GetFlags() & 0xffffff7f);
        item->GetCell(&px, &pz);
        curX = (short)px;
        curZ = (short)pz;
        int type = item->GetType();
        if ((type == 9 || type == 8) && !item->IsActive()) {
            char val = 0;
            Item733* o = item->GetOwner();
            if (o) {
                o->GetCell(&ox, &oz);
                val = grid->rows[ox].data[oz];
            } else {
                item->GetCell(&sx, &sz);
                mask = 0xf;
                dir = 3;
                dist = 0;
                while (mask) {
                    unsigned m = mask;
                    do {
                        dir++;
                        if (dir == 4) {
                            dir = 0;
                            dist++;
                        }
                    } while (!(m & (1 << dir)));
                    int tx = g_dx_ab325c[dir] * dist + sx;
                    int tz = g_dz_ab326c[dir] * dist + sz;
                    if (tx >= minX && tz >= minZ && tx <= maxX && tz <= maxZ) {
                        Item733* other = lots->GetAt(tx, tz, 0);
                        if (other && other->GetType() == type) {
                            if (other == item || !other->IsActive())
                                continue;
                            val = grid->rows[tx].data[tz];
                            break;
                        }
                    }
                    mask &= ~(unsigned char)(1 << dir);
                }
            }
            item->GetBounds(&r);
            for (px = r.x1; px <= r.x2; px++)
                for (pz = r.z1; pz <= r.z2; pz++)
                    grid->rows[px].data[pz] = val;
            continue;
        }
        i++;
        if (i == 0x80)
            i = 0;
    }
}
// submitted: ploppable-llama; model claude-opus-5-5
// fixes-bug: best draft used volatile, read i and dist uninitialised and had code after return; function-local static budget object restored
// improves: 0070FEF0
