// ---- generated vtable types (work/gx/vtypes.py): use these, do not redefine; adjust param/return types only ----
struct cSC4PathFinder_VT {        // vtable 00ab2150, 34 slots (OpenSC4 ABI tables)
    virtual int QueryInterface(int, int);   // +0x0
    virtual int AddRef();   // +0x4
    virtual int Release();   // +0x8
    virtual int Init();   // +0xc
    virtual int Shutdown();   // +0x10
    virtual int SetFlag(int);   // +0x14
    virtual int ClearFlag(int);   // +0x18
    virtual int ClearAllFlags();   // +0x1c
    virtual int SetRouteInfo__folded_generic_setter__ecx_74h__(int);   // +0x20
    virtual int SetTripDestinationFilter(int);   // +0x24
    virtual int SetDestinationFlag(int);   // +0x28
    virtual int ClearDestinationFlag(int);   // +0x2c
    virtual int ClearAllDestinationFlags();   // +0x30
    virtual int SetTravelTypeFlag(int, int);   // +0x34
    virtual int ClearTravelTypeFlag(int);   // +0x38
    virtual int ClearAllTravelTypeFlags();   // +0x3c
    virtual int SetStartingCostArray(int);   // +0x40
    virtual int SetMaxTripLength(int);   // +0x44
    virtual int SetTrafficDensity(int);   // +0x48
    virtual int SetStartRect(int, int, int, int);   // +0x4c
    virtual int SetEndRect(int, int, int, int);   // +0x50
    virtual int SetMaxWorkTime(int);   // +0x54
    virtual int Reset();   // +0x58
    virtual int FindPath();   // +0x5c
    virtual int GetTrafficArrived__folded_getter_mov_eax__ecx_6Ch__();   // +0x60
    virtual int GetTripLength();   // +0x64
    virtual int GetTripLengthScaledForDisplay();   // +0x68
    virtual int GetEndCell(int, int);   // +0x6c
    virtual int GetLastTravelType();   // +0x70
    virtual int ApplyTraffic(int);   // +0x74
    virtual int WasTripReversible();   // +0x78
    virtual int ReleasePathNodes();   // +0x7c
    virtual int GetCompressedRoute(int, int);   // +0x80
    virtual int slot33(int);   // +0x84
};
struct cISC4PathFinder_VT {        // interface of cSC4PathFinder, 34 slots (OpenSC4 ABI tables)
    virtual int QueryInterface(int, int);   // +0x0
    virtual int AddRef();   // +0x4
    virtual int Release();   // +0x8
    virtual int Init();   // +0xc
    virtual int Shutdown();   // +0x10
    virtual int SetFlag(int);   // +0x14
    virtual int ClearFlag(int);   // +0x18
    virtual int ClearAllFlags();   // +0x1c
    virtual int SetRouteInfo__folded_generic_setter__ecx_74h__(int);   // +0x20
    virtual int SetTripDestinationFilter(int);   // +0x24
    virtual int SetDestinationFlag(int);   // +0x28
    virtual int ClearDestinationFlag(int);   // +0x2c
    virtual int ClearAllDestinationFlags();   // +0x30
    virtual int SetTravelTypeFlag(int, int);   // +0x34
    virtual int ClearTravelTypeFlag(int);   // +0x38
    virtual int ClearAllTravelTypeFlags();   // +0x3c
    virtual int SetStartingCostArray(int);   // +0x40
    virtual int SetMaxTripLength(int);   // +0x44
    virtual int SetTrafficDensity(int);   // +0x48
    virtual int SetStartRect(int, int, int, int);   // +0x4c
    virtual int SetEndRect(int, int, int, int);   // +0x50
    virtual int SetMaxWorkTime(int);   // +0x54
    virtual int Reset();   // +0x58
    virtual int FindPath();   // +0x5c
    virtual int GetTrafficArrived__folded_getter_mov_eax__ecx_6Ch__();   // +0x60
    virtual int GetTripLength();   // +0x64
    virtual int GetTripLengthScaledForDisplay();   // +0x68
    virtual int GetEndCell(int, int);   // +0x6c
    virtual int GetLastTravelType();   // +0x70
    virtual int ApplyTraffic(int);   // +0x74
    virtual int WasTripReversible();   // +0x78
    virtual int ReleasePathNodes();   // +0x7c
    virtual int GetCompressedRoute(int, int);   // +0x80
    virtual int slot33(int);   // +0x84
};
// ---- end generated types ----
//@@block 006D8A90
#define VP_(a,b) a##b
#define VP(a,b) VP_(a,b)
#define V1 virtual void VP(vslot,__COUNTER__)();
#define V4 V1 V1 V1 V1 V1 V1 V1 V1 V1
struct Occ { V1 V1 V1 V1 V1 V1 virtual int f6(int,int,int); };
extern Occ* DAT_00b43d08;
extern char DAT_00ab21d8[]; extern char DAT_00ab21dc[]; extern char DAT_00ab21e0[]; extern char DAT_00ab21e4[]; extern char DAT_00ab21e8[];
extern char DAT_00ab2128[]; extern int DAT_00ab20f8[];
struct Info { char p[5]; unsigned char t; };
struct LNode { LNode* next; LNode* prev; short x; short y; int pad; float g; };
struct RNode { RNode* next; RNode* prev; char p; char pp; unsigned char x; unsigned char y; int q; unsigned short mask; short r; int s; LNode* list; };
struct Sim { char p[0x58]; char* grid; char p2[0x104-0x5c]; RNode* roads; char p3[0xc50-0x108]; unsigned levels; char p4[0xc78-0xc54]; float costs[9];
  Info* FUN_0070fb30(int,int,int); };
struct TNode { int a; int parent; float g; float f; char open; char closed; char edge; };
struct Map { TNode* FUN_006d7730(int); int _pad_prm[3]; };
struct Queue { void FUN_006d88b0(TNode*); };
struct BIter { char done; char b1; short pad; int x; int y; int level; int x0; int y0; int x1; int y1;
  char FUN_0060cee0(int*,int*); };
#pragma code_seg(".text$006D8A90")
struct PF
{
    int a0,a4,a8;
    Sim* sim;
    int a10;
    float scale;
    int x0,y0,x1,y1;
    int p28[4];
    int bx0,by0,bx1,by1;
    char p48[0x66-0x48];
    unsigned short dirs;
    char p68[0x90-0x68];
    int* hx;
    char p94[0xb8-0x94];
    unsigned w,h;
    float* costs;
    char pc0[0x10c-0xc0];
    int* hy;
    Queue q;
    char p118[0x128-0x118];
    Map map;
    char CreateStartNodes();
}

;
char PF::CreateStartNodes()
{
  float* costs = this->costs;
  if (!costs) costs = sim->costs;
  unsigned level = 1;
  char found = 0, flag = 0;
  char* table;
  if ((unsigned)x0 < w && (unsigned)y0 < h) goto inside;
  if (x0 < 0) table = DAT_00ab21dc;
  else if (x0 >= (int)w) table = DAT_00ab21e4;
  else if (y0 < 0) table = DAT_00ab21e0;
  else table = DAT_00ab21e8;
  goto chosen;
inside:
  table = DAT_00ab21d8;
  if (DAT_00b43d08->f6(x0, y0, 0)) flag = 1;
chosen:
  int rc[4];
#define rx0 rc[0]
#define ry0 rc[1]
#define rx1 rc[2]
#define ry1 rc[3]
  RNode* head; RNode* r; LNode* lh; LNode* l; int ddir; TNode* tn; float tg, th; int tx, ty;
  rx0 = x0; ry0 = y0; rx1 = x1; ry1 = y1;
  if (level <= sim->levels) goto lv;
sec:
  if ((unsigned)x0 < w && (unsigned)y0 < h) goto ret;
  head = sim->roads;
  r = head->next;
  if (r == head) goto ret;
lr:
  lh = r->list;
  l = lh->next;
  if (l == lh) goto nr;
ll:
  if (l->x != x0 || l->y != y0) goto nl;
  ddir = 0;
ld:
  if (!((1 << ddir) & dirs) || !((1 << ddir) & r->mask)) goto nd;
  tn = map.FUN_006d7730((((unsigned char)ddir | 0x1000) << 8 | r->x) << 8 | r->y);
  tg = costs[ddir] + l->g;
  tn->g = tg;
  tx = r->x; ty = r->y;
  if (tx < bx0 || ty < by0 || tx > bx1 || ty > by1) goto far;
  th = 0.0f;
  goto tl;
lv:
  {
    do {
      BIter it;
      it.b1 = 0; it.level = 1;
      rx0--; ry0--; rx1++; ry1++;
      if (rx0 < 0) rx0 = 0;
      if (ry0 < 0) ry0 = 0;
      if (rx1 >= (int)w) rx1 = w - 1;
      if (ry1 >= (int)h) ry1 = h - 1;
      it.x0 = rx0; it.y0 = ry0; it.x1 = rx1; it.y1 = ry1;
      if (rx1 < rx0) it.x1 = rx0;
      if (ry1 < ry0) it.y1 = ry0;
      it.y = ry0; it.x = rx0; it.done = 0;
      int x, y;
      while (it.FUN_0060cee0(&x, &y)) {
        if ((x >= x0 && x <= x1) || (y >= y0 && y <= y1)) {
          for (int net = 0; net < 6; net++) {
            Info* inf = sim->FUN_0070fb30(net, x, y);
            if (!inf) continue;
            if (flag && !DAT_00ab2128[inf->t]) continue;
            char* cell = sim->grid + ((x << 8 | y) * 0x2e);
            for (int dir = 0; dir < 9; dir++) {
              if (!((1 << dir) & dirs) || DAT_00ab20f8[dir] != net) continue;
              unsigned char e = 0;
              for (int s = 0; s < 16; s += 4, e++) {
                if (table[e] && (0xf << s & ((unsigned short*)cell)[dir])) {
                  TNode* n = map.FUN_006d7730((((e | 0x10) << 8 | (unsigned char)dir) << 8 | (unsigned char)x) << 8 | (unsigned char)y);
                  float g = costs[dir];
                  n->g = g;
                  float h;
                  if (x >= bx0 && y >= by0 && x <= bx1 && y <= by1) h = 0.0f;
                  else h = (float)(hx[x] + hy[y]);
                  n->closed = 0;
                  n->f = h * scale + g;
                  n->open = 1;
                  n->parent = 0;
                  n->edge = e;
                  q.FUN_006d88b0(n);
                  found = 1;
                }
              }
            }
          }
        }
      }
    } while (++level <= sim->levels);
    if (found) goto ret;
    goto sec;
  }
far:
  th = (float)(hy[ty] + hx[tx]);
tl:
  tn->closed = 0;
  tn->f = th * scale + tg;
  tn->open = 1;
  tn->parent = 0;
  tn->edge = 0;
  q.FUN_006d88b0(tn);
  found = 1;
nd:
  if (++ddir < 9) goto ld;
nl:
  l = l->next;
  if (l != lh) goto ll;
nr:
  r = r->next;
  if (r != head) goto lr;
ret:
  return found;
}
#pragma code_seg()
// submitted: noratheexplora
// fixes-bug: the occupant-manager test at the start node called vtable slot 20 (+0x50, V4 expands to 9 slots); the original calls slot 6 (+0x18)
// improves: 006D8A90
