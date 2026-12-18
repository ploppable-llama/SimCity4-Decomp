#include <vector>
#include <deque>
// Sim::Walk: depth-first walk over the network occupants of one type (explicit
// std::deque stack), stamping the current walk id (+0x60) into each occupant's
// per-direction marks; bumps the walk id when anything was marked.
struct Net {
  int x0;
  unsigned char b4;
  unsigned char b5;
  unsigned char type;
  unsigned char b7;
  int x8;
  unsigned short mark[4];
  Net* next;
};
struct Cell { unsigned short mask[22]; unsigned char flags; unsigned char f2d; };
typedef std::vector<std::vector<int> > IdGrid;
struct GridSource {
  virtual void vfn_0x00(); virtual void vfn_0x04(); virtual void vfn_0x08(); virtual void vfn_0x0c();
  virtual void vfn_0x10(); virtual void vfn_0x14(); virtual void vfn_0x18(); virtual void vfn_0x1c();
  virtual void vfn_0x20(); virtual void vfn_0x24(); virtual void vfn_0x28(); virtual void vfn_0x2c();
  virtual void vfn_0x30(); virtual void vfn_0x34(); virtual void vfn_0x38(); virtual void vfn_0x3c();
  virtual void vfn_0x40(); virtual void vfn_0x44(); virtual void vfn_0x48(); virtual void vfn_0x4c();
  virtual void vfn_0x50(); virtual void vfn_0x54(); virtual void vfn_0x58(); virtual void vfn_0x5c();
  virtual IdGrid* GetIdGrid();
};
struct WalkKey { unsigned char x; unsigned char z; unsigned char dir; unsigned char step; };
struct LinkNode { LinkNode* next; unsigned short key; short pad_0x6; unsigned char x; unsigned char z; unsigned short mask; };
struct LinkIter { LinkNode* cur; void* ht; };
struct LinkMap { LinkIter* find(LinkIter* out, const unsigned short* key); };
extern int g_ab3244[]; extern int g_ab325c[]; extern int g_ab326c[]; extern int g_ab3394[];
struct Sim {
  char pad_0x00[0x58];
  Cell* cells;
  int pad_0x5c;
  unsigned short walkId;
  char pad_0x62[0x7c - 0x62];
  std::vector<std::vector<Net*> > nets;
  char pad_0x88[0xc8 - 0x88];
  LinkMap links;
  char pad_0xc9[0x18c - 0xc9];
  int minX; int minZ; int maxX; int maxZ;
  char pad_0x19c[0x704 - 0x19c];
  GridSource* grid;
  Net* GetNet(int type, int x, int z);
  bool InBounds(int x, int z) { return x >= minX && z >= minZ && x <= maxX && z <= maxZ; }
  void Walk(int x, int z, int type, int dir);
};

#pragma code_seg(".text$00717EC0")
void Sim::Walk(int x, int z, int type, int dir)
{
  std::deque<WalkKey> stack;
  int bit = g_ab3244[type];
  bool changed = false;
  Net* net;
  {
    Net* n = nets[x][z];
    if (n) {
      do {
        if (n->type == type) goto found;
        n = n->next;
      } while (n);
    }
    return;
  found:
    net = n;
  }
  if (net->mark[dir] != 0) return;
  if (net->b4 > 2) return;
  if (cells[(x << 8) | z].flags & 2) return;
  IdGrid* ids = grid->GetIdGrid();
  WalkKey key;
  key.x = (unsigned char)x;
  key.z = (unsigned char)z;
  key.dir = (unsigned char)dir;
  key.step = 0;
  int nx, nz, ndir;
  Net* nn;
  for (;;) {
    int cx = key.x;
    int cz = key.z;
    Cell* cell = &cells[(cx << 8) | cz];
    bool found = false;
    for (; key.step < 4; ++key.step) {
      if (found) break;
      int d = key.dir;
      int s = key.step;
      if (cell->mask[bit] & (1 << (s + d * 4))) {
        net->mark[d] = walkId;
        int dx = g_ab325c[s];
        int dz = g_ab326c[s];
        nx = dx + cx;
        nz = cz + dz;
        changed = true;
        if (InBounds(nx, nz)) {
          ndir = g_ab3394[s];
          nn = GetNet(type, nx, nz);
          if (!nn) {
            int id = (*ids)[nx][nz];
            if (!id) continue;
            do {
              nz += dz;
              nx += dx;
              if (!InBounds(nx, nz)) goto next;
            } while ((*ids)[nx][nz] == id);
            nn = GetNet(type, nx, nz);
            if (!nn) continue;
          }
          if (nn->mark[ndir] == 0) found = true;
        } else if ((cell->mask[bit] & (1 << (d + s * 4))) && net->mark[s] == 0) {
          ndir = s;
          found = true;
          nz = cz;
          nx = cx;
          nn = net;
        }
      }
    next:;
    }
    if (!found && key.step < 5 && (cell->flags & 2)) {
      key.step++;
      unsigned short k = (unsigned short)((key.x << 8) | key.z);
      LinkIter it;
      links.find(&it, &k);
      if (it.cur && ((1 << bit) & it.cur->mask)) {
        ndir = key.dir;
        net->mark[ndir] = walkId;
        nz = it.cur->z;
        nx = it.cur->x;
        nn = GetNet(type, nx, nz);
        if (nn && nn->mark[ndir] == 0) found = true;
      }
    }
    if (found) {
      stack.push_back(key);
      key.x = (unsigned char)nx;
      key.z = (unsigned char)nz;
      net = nn;
      key.dir = (unsigned char)ndir;
      key.step = 0;
      continue;
    }
    if (stack.empty()) break;
    key = stack.back();
    stack.pop_back();
    {
      Net* n = nets[key.x][key.z];
      if (n) {
        do {
          if (n->type == type) goto found2;
          n = n->next;
        } while (n);
      }
      return;
    found2:
      net = n;
    }
  }
  if (changed) walkId++;
}
#pragma code_seg()

// submitted: ploppable-llama; model claude-opus-5-5
// improves: 00717EC0
