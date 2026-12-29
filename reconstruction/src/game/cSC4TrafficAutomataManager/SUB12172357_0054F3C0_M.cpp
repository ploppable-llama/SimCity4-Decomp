// @place 0054F3C0 ?SpawnAutomaton@cSC4TrafficAutomataManager@@UAEXPAUcISC4NetworkOccupant@@PAUTileInfo@@HEEM@Z
extern "C" double sqrt(double);
#pragma intrinsic(sqrt)
struct cRect { int x1, z1, x2, z2; };
struct cS3DVector3 {
    float x, y, z;
    __forceinline cS3DVector3() {}
    __forceinline cS3DVector3(float a, float b, float c) { x = a; y = b; z = c; }
    __forceinline float Length() const { return (float)sqrt(z * z + y * y + x * x); }
};
struct cRZRandom { int Next(unsigned n); int Range(int lo, int hi); };
struct cISC4Automaton;
struct ListNode { ListNode* next; ListNode* prev; cISC4Automaton* data; };
struct cCell { char pad_0x00[0x1c]; ListNode* list; char pad_0x20[0x34]; cCell* next; };
struct cTemplate { char pad_0x00[0x10]; int ex[3]; };

struct cIFootprint {
    virtual void vfn_0x0();
    virtual void vfn_0x4();
    virtual void vfn_0x8();
    virtual void vfn_0xc();
    virtual void vfn_0x10();
    virtual void vfn_0x14();
    virtual void vfn_0x18();
    virtual void vfn_0x1c();
    virtual void vfn_0x20();
    virtual void vfn_0x24();
    virtual void vfn_0x28();
    virtual void GetBounds(cRect* r); // 0x2c
};
struct cIGroupMgr {
    virtual void vfn_0x0();
    virtual void vfn_0x4();
    virtual void vfn_0x8();
    virtual cS3DVector3** Find(unsigned id, int n); // 0xc
    virtual void vfn_0x10();
    virtual void vfn_0x14();
    virtual void vfn_0x18();
    virtual void vfn_0x1c();
    virtual void vfn_0x20();
    virtual void vfn_0x24();
    virtual void vfn_0x28();
    virtual void vfn_0x2c();
    virtual unsigned char Count(int type, unsigned char dir, unsigned char x); // 0x30
};
struct cISC4NetworkOccupant {
    virtual void vfn_0x0();
    virtual void vfn_0x4();
    virtual void vfn_0x8();
    virtual void vfn_0xc();
    virtual void vfn_0x10();
    virtual void vfn_0x14();
    virtual void vfn_0x18();
    virtual void vfn_0x1c();
    virtual void vfn_0x20();
    virtual void vfn_0x24();
    virtual void vfn_0x28();
    virtual void vfn_0x2c();
    virtual void vfn_0x30();
    virtual void vfn_0x34();
    virtual void vfn_0x38();
    virtual void vfn_0x3c();
    virtual void vfn_0x40();
    virtual void vfn_0x44();
    virtual void vfn_0x48();
    virtual void vfn_0x4c();
    virtual void vfn_0x50();
    virtual void vfn_0x54();
    virtual void vfn_0x58();
    virtual void vfn_0x5c();
    virtual void vfn_0x60();
    virtual void vfn_0x64();
    virtual void vfn_0x68();
    virtual void vfn_0x6c();
    virtual void vfn_0x70();
    virtual void vfn_0x74();
    virtual void vfn_0x78();
    virtual void vfn_0x7c();
    virtual void vfn_0x80();
    virtual void vfn_0x84();
    virtual void vfn_0x88();
    virtual void vfn_0x8c();
    virtual void vfn_0x90();
    virtual void vfn_0x94();
    virtual void vfn_0x98();
    virtual void vfn_0x9c();
    virtual void vfn_0xa0();
    virtual void vfn_0xa4();
    virtual void vfn_0xa8();
    virtual void vfn_0xac();
    virtual void vfn_0xb0();
    virtual void vfn_0xb4();
    virtual void vfn_0xb8();
    virtual void vfn_0xbc();
    virtual cIFootprint* AsOccupant(); // 0xc0
    virtual cIGroupMgr* GetGroups(); // 0xc4
    virtual void vfn_0xc8();
    virtual void vfn_0xcc();
    virtual void vfn_0xd0();
    virtual bool PathConnectionExists(int type, unsigned char dir, unsigned char x); // 0xd4
};
struct cISC4Automaton {
    virtual void vfn_0x0();
    virtual void vfn_0x4();
    virtual void vfn_0x8();
    virtual void vfn_0xc();
    virtual void vfn_0x10();
    virtual void vfn_0x14();
    virtual void vfn_0x18();
    virtual void vfn_0x1c();
    virtual void vfn_0x20();
    virtual void vfn_0x24();
    virtual void vfn_0x28();
    virtual void vfn_0x2c();
    virtual void vfn_0x30();
    virtual void vfn_0x34();
    virtual void vfn_0x38();
    virtual void vfn_0x3c();
    virtual void vfn_0x40();
    virtual void vfn_0x44();
    virtual void vfn_0x48();
    virtual void vfn_0x4c();
    virtual void vfn_0x50();
    virtual void vfn_0x54();
    virtual void vfn_0x58();
    virtual void vfn_0x5c();
    virtual void vfn_0x60();
    virtual void vfn_0x64();
    virtual void vfn_0x68();
    virtual void vfn_0x6c();
    virtual void vfn_0x70();
    virtual void vfn_0x74();
    virtual void vfn_0x78();
    virtual void vfn_0x7c();
    virtual void vfn_0x80();
    virtual void SetOpacity(float a, float b); // 0x84
    virtual void vfn_0x88();
    virtual void vfn_0x8c();
    virtual void vfn_0x90();
    virtual void vfn_0x94();
    virtual void vfn_0x98();
    virtual void vfn_0x9c();
    virtual void vfn_0xa0();
    virtual void vfn_0xa4();
    virtual void vfn_0xa8();
    virtual void vfn_0xac();
    virtual void vfn_0xb0();
    virtual void vfn_0xb4();
    virtual void vfn_0xb8();
    virtual void vfn_0xbc();
    virtual void vfn_0xc0();
    virtual void vfn_0xc4();
    virtual void vfn_0xc8();
    virtual void vfn_0xcc();
    virtual void vfn_0xd0();
    virtual void vfn_0xd4();
    virtual void vfn_0xd8();
    virtual void vfn_0xdc();
    virtual void vfn_0xe0();
    virtual void vfn_0xe4();
    virtual void vfn_0xe8();
    virtual void vfn_0xec();
    virtual void vfn_0xf0();
    virtual void vfn_0xf4();
    virtual void vfn_0xf8();
    virtual void vfn_0xfc();
    virtual void vfn_0x100();
    virtual void vfn_0x104();
    virtual void vfn_0x108();
    virtual void vfn_0x10c();
    virtual void vfn_0x110();
    virtual void vfn_0x114();
    virtual void vfn_0x118();
    virtual void vfn_0x11c();
    virtual void vfn_0x120();
    virtual void vfn_0x124();
    virtual void vfn_0x128();
    virtual void vfn_0x12c();
    virtual void vfn_0x130();
    virtual void vfn_0x134();
    virtual void vfn_0x138();
    virtual void vfn_0x13c();
    virtual void vfn_0x140();
    virtual void vfn_0x144();
    virtual void vfn_0x148();
    virtual void vfn_0x14c();
    virtual void vfn_0x150();
    virtual void vfn_0x154();
    virtual void vfn_0x158();
    virtual void vfn_0x15c();
    virtual void vfn_0x160();
    virtual void vfn_0x164();
    virtual void vfn_0x168();
    virtual void vfn_0x16c();
    virtual void vfn_0x170();
    virtual void vfn_0x174();
    virtual void vfn_0x178();
    virtual void vfn_0x17c();
    virtual void vfn_0x180();
    virtual void vfn_0x184();
    virtual void vfn_0x188();
    virtual void vfn_0x18c();
    virtual void vfn_0x190();
    virtual void vfn_0x194();
    virtual void vfn_0x198();
    virtual void vfn_0x19c();
    virtual void vfn_0x1a0();
    virtual void vfn_0x1a4();
    virtual void vfn_0x1a8();
    virtual void vfn_0x1ac();
    virtual void vfn_0x1b0();
    virtual void vfn_0x1b4();
    virtual void vfn_0x1b8();
    virtual void vfn_0x1bc();
    virtual void vfn_0x1c0();
    virtual void vfn_0x1c4();
    virtual void vfn_0x1c8();
    virtual void vfn_0x1cc();
    virtual void vfn_0x1d0();
    virtual void vfn_0x1d4();
    virtual void vfn_0x1d8();
    virtual void vfn_0x1dc();
    virtual void vfn_0x1e0();
    virtual void vfn_0x1e4();
    virtual void vfn_0x1e8();
    virtual void vfn_0x1ec();
    virtual void vfn_0x1f0();
    virtual void vfn_0x1f4();
    virtual void vfn_0x1f8();
    virtual void vfn_0x1fc();
    virtual void vfn_0x200();
    virtual void vfn_0x204();
    virtual void vfn_0x208();
    virtual bool Setup(cISC4NetworkOccupant* occ, unsigned id, int n); // 0x20c
    virtual void vfn_0x210();
    virtual void vfn_0x214();
    virtual void vfn_0x218();
    virtual void vfn_0x21c();
    virtual void vfn_0x220();
    virtual void vfn_0x224();
    virtual void vfn_0x228();
    virtual void vfn_0x22c();
    virtual void vfn_0x230();
    virtual bool IsBusy(); // 0x234
    void SetLayer(int layer);
    char pad_0x04[0x1e4];
    char f1e8;
};
struct cIGrid {
    virtual void vfn_0x0();
    virtual void vfn_0x4();
    virtual void vfn_0x8();
    virtual void vfn_0xc();
    virtual void vfn_0x10();
    virtual void vfn_0x14();
    virtual void vfn_0x18();
    virtual void vfn_0x1c();
    virtual void vfn_0x20();
    virtual void vfn_0x24();
    virtual void vfn_0x28();
    virtual void vfn_0x2c();
    virtual void vfn_0x30();
    virtual void vfn_0x34();
    virtual cCell* At(int x, int z); // 0x38
};
struct cICamera {
    virtual void vfn_0x0();
    virtual void vfn_0x4();
    virtual void vfn_0x8();
    virtual void vfn_0xc();
    virtual void vfn_0x10();
    virtual void vfn_0x14();
    virtual void vfn_0x18();
    virtual void GetPos(cS3DVector3* v); // 0x1c
    virtual void vfn_0x20();
    virtual void vfn_0x24();
    virtual void vfn_0x28();
    virtual void vfn_0x2c();
    virtual void vfn_0x30();
    virtual void vfn_0x34();
    virtual void vfn_0x38();
    virtual void vfn_0x3c();
    virtual void vfn_0x40();
    virtual float GetRange(); // 0x44
};
extern cICamera* DAT_00b21b8c;
extern float DAT_00b2293c;
extern float DAT_00b21c84;
extern int DAT_00b21bd4;
extern int DAT_00b21bd8;
struct TileInfo;

struct cSC4TrafficAutomataManager {
    virtual void vfn_0x0();
    virtual void vfn_0x4();
    virtual void vfn_0x8();
    virtual void vfn_0xc();
    virtual void vfn_0x10();
    virtual void vfn_0x14();
    virtual void vfn_0x18();
    virtual void vfn_0x1c();
    virtual void RemoveAutomaton(cISC4Automaton* a, int n); // 0x20
    virtual void vfn_0x24();
    virtual void vfn_0x28();
    virtual void vfn_0x2c();
    virtual void vfn_0x30();
    virtual void vfn_0x34();
    virtual void vfn_0x38();
    virtual cISC4Automaton* CreateAutomaton(int kind, cS3DVector3* pos, int n, int* ex, int a, int b, int c); // 0x3c
    virtual void vfn_0x40();
    virtual void vfn_0x44();
    virtual void vfn_0x48();
    virtual void vfn_0x4c();
    virtual void vfn_0x50();
    virtual void vfn_0x54();
    virtual void vfn_0x58();
    virtual void vfn_0x5c();
    virtual void vfn_0x60();
    virtual cTemplate* ChooseRandomExemplar(int kind, int layer, int x, int z); // 0x64
    virtual void vfn_0x68();
    virtual void vfn_0x6c();
    virtual void vfn_0x70();
    virtual void vfn_0x74();
    virtual void vfn_0x78();
    virtual void vfn_0x7c();
    virtual void vfn_0x80();
    virtual void vfn_0x84();
    virtual void vfn_0x88();
    virtual void vfn_0x8c();
    virtual void vfn_0x90();
    virtual void vfn_0x94();
    virtual void vfn_0x98();
    virtual void vfn_0x9c();
    virtual void vfn_0xa0();
    virtual void vfn_0xa4();
    virtual void vfn_0xa8();
    virtual void vfn_0xac();
    virtual void vfn_0xb0();
    virtual void vfn_0xb4();
    virtual void vfn_0xb8();
    virtual void vfn_0xbc();
    virtual void vfn_0xc0();
    virtual void vfn_0xc4();
    virtual void vfn_0xc8();
    virtual void vfn_0xcc();
    virtual void vfn_0xd0();
    virtual void vfn_0xd4();
    virtual void vfn_0xd8();
    virtual void vfn_0xdc();
    virtual void vfn_0xe0();
    virtual void vfn_0xe4();
    virtual void vfn_0xe8();
    virtual void vfn_0xec();
    virtual void vfn_0xf0();
    virtual void vfn_0xf4();
    virtual void vfn_0xf8();
    virtual void vfn_0xfc();
    virtual void vfn_0x100();
    virtual void vfn_0x104();
    virtual void vfn_0x108();
    virtual void vfn_0x10c();
    virtual void vfn_0x110();
    virtual void vfn_0x114();
    virtual void vfn_0x118();
    virtual void vfn_0x11c();
    virtual void vfn_0x120();
    virtual int GetPathTypeForLayer(int layer); // 0x124
    virtual int GetAutomataGroupForLayer(int layer); // 0x128
    virtual void vfn_0x12c();
    virtual void vfn_0x130();
    virtual void vfn_0x134();
    virtual void vfn_0x138();
    virtual void vfn_0x13c();
    virtual void SpawnAutomaton(cISC4NetworkOccupant* occ, TileInfo* tile, int layer, unsigned char dir, unsigned char x, float f); // 0x140
    char pad_0x04[0x4c];
    cRZRandom rand;   // 0x50
    char pad_0x51[0xa7c - 0x51];
    cIGrid* grid;     // 0xa7c
};

void cSC4TrafficAutomataManager::SpawnAutomaton(cISC4NetworkOccupant* occ, TileInfo* tile, int layer, unsigned char dir, unsigned char x, float f)
{
    cIGroupMgr* groups = occ->GetGroups();
    unsigned char sel = 0;
    if (!groups)
        return;
    int type = GetPathTypeForLayer(layer);
    int kind = GetAutomataGroupForLayer(layer);
    if (!occ->PathConnectionExists(type, dir, x)) {
        unsigned char opp = (unsigned char)((x + 2) % 4);
        if (occ->PathConnectionExists(type, opp, x)) {
            dir = opp;
        } else {
            for (dir = 0; dir < 4; dir++) {
                if (dir != x && occ->PathConnectionExists(type, dir, x))
                    break;
            }
            if (dir == 4) {
                if (!groups->Find((type << 24) | x | 0xff00, 0))
                    return;
                dir = 0xff;
            }
        }
    }
    unsigned char cnt = groups->Count(type, dir, x);
    if (cnt > 1)
        sel = (unsigned char)rand.Next(cnt);
    else if (cnt == 0)
        return;
    unsigned id = (((((unsigned)type << 8) | sel) << 8 | dir) << 8) | x;
    if (layer == 6 || layer == 4 || layer == 5 || layer == 9 || layer == 10) {
        cRect r;
        occ->AsOccupant()->GetBounds(&r);
        for (int cx = r.x1 - 2; cx <= r.x2 + 2; cx++) {
            for (int cz = r.z1 - 2; cz <= r.z2 + 2; cz++) {
                for (cCell* cell = grid->At(cx, cz); cell; cell = cell->next) {
                    for (ListNode* n = cell->list->next; n != cell->list; n = n->next) {
                        if (n->data->IsBusy())
                            return;
                    }
                }
            }
        }
    }
    cS3DVector3 pos;
    pos.x = 0; pos.y = 0; pos.z = 0;
    cS3DVector3** pp = groups->Find(id, 0);
    if (pp)
        pos = **pp;
    cICamera* cam = DAT_00b21b8c;
    if (cam) {
        cS3DVector3 v(DAT_00b2293c, DAT_00b2293c, DAT_00b2293c);
        cam->GetPos(&v);
        v.x -= pos.x;
        v.y -= pos.y;
        v.z -= pos.z;
        float d = (float)sqrt(v.z * v.z + v.y * v.y + v.x * v.x);
        if (DAT_00b21b8c->GetRange() * 2.0f > d)
            return;
    }
    int ex[3];
    ex[0] = 0; ex[1] = 0; ex[2] = 0;
    {
        cRect r;
        occ->AsOccupant()->GetBounds(&r);
        cTemplate* t = ChooseRandomExemplar(kind, layer, r.x1, r.z1);
        if (t) {
            ex[0] = t->ex[0];
            ex[1] = t->ex[1];
            ex[2] = t->ex[2];
        }
    }
    if (!ex[2])
        return;
    cISC4Automaton* a = CreateAutomaton(kind, &pos, 2, ex, 0, 0, 0);
    if (!a)
        return;
    a->SetLayer(layer);
    if (!a->Setup(occ, id, 0)) {
        RemoveAutomaton(a, 1);
        return;
    }
    a->SetOpacity(0, 0);
    a->SetOpacity(1.0f, DAT_00b21c84);
    if (layer == 7 || layer == 8)
        a->f1e8 = (char)rand.Range(DAT_00b21bd4, DAT_00b21bd8);
}
// submitted: ploppable-llama; model claude-opus-5-5
