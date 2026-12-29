//@@block 007CA200
#define VP_(a,b) a##b
#define VP(a,b) VP_(a,b)
#define VS1 virtual void VP(vslot,__COUNTER__)();
struct GE_007CA200;
struct Model_007CA200 { VS1 virtual void AddRef(); virtual void Release(); VS1 VS1 virtual GE_007CA200* GetGE(); virtual void SetGE(GE_007CA200*); VS1 virtual void GetBBox(void*); };
struct GE_007CA200 { virtual void Del(int); unsigned short refs; unsigned short flags; char pad_u1[0x10]; Model_007CA200* model; char bbox[0xc]; char m28[0x10]; GE_007CA200* FUN_007c3d50(); };
struct Item_007CA200 { Model_007CA200* model; char pad_u2[0x2c]; Item_007CA200* FUN_007c2e50(Model_007CA200*, int, int, void*, void*); };
struct IVec_007CA200 { Item_007CA200* b; Item_007CA200* e; Item_007CA200* c; void FUN_007c6fe0(Item_007CA200*); int size() const { return e - b; } };
struct BBox_007CA200 { char d[0x18]; BBox_007CA200* FUN_00466e10(); };
struct QG_007CA200 { void FUN_005f2a90(int*, GE_007CA200*); bool FUN_005f3270(GE_007CA200*, int); };
struct PoolD_007CA200 { int a, b; void** free; int count; };
struct PoolO_007CA200 { int a; PoolD_007CA200* d; void** FUN_0090cf9a(); };
extern PoolO_007CA200 DAT_00b0dc30_007CA200;
struct Cam_007CA200 { char pad_u3[0x10]; int m10; };
struct R3_007CA200 { char pad_u4[0x114]; Cam_007CA200* m114; char pad_0x118[0x120-0x118]; QG_007CA200* m120; char pad_0x124[0x1c4-0x124]; IVec_007CA200 q;
    void FUN_007c9600_007CA200(); void FUN_007c1b30_007CA200(void*, void*, int*, int); void FUN_007c2b40_007CA200(Model_007CA200*, GE_007CA200*); bool FUN_007c5540_007CA200(GE_007CA200*); void FUN_007c7310_007CA200(int); bool InsertModel(Model_007CA200*); };
#pragma code_seg(".text$007CA200")
bool R3_007CA200::InsertModel(Model_007CA200* m)
{
    bool res = false;
    if (m) {
        m->AddRef();
        if (m->GetGE()) {
            GE_007CA200* g0 = m->GetGE();
            if (!g0 || !(g0->flags & 0x10))
                goto rel;
            Item_007CA200* it = q.b;
            Item_007CA200* e = q.e;
            if (it == e)
                goto rel;
            for (; it != e; it++)
                if (it->model == m)
                    goto found;
            goto rel;
        found:
            FUN_007c9600_007CA200();
        }
        {
            void** blk;
            if ((blk = DAT_00b0dc30_007CA200.d->free) == 0)
                blk = DAT_00b0dc30_007CA200.FUN_0090cf9a();
            DAT_00b0dc30_007CA200.d->free = (void**)*blk;
            ++DAT_00b0dc30_007CA200.d->count;
            GE_007CA200* g = ((GE_007CA200*)blk)->FUN_007c3d50();
            g->refs++;
            m->SetGE(g);
            m->GetBBox(g->bbox);
            int rc[4];
            FUN_007c1b30_007CA200(g->bbox, g->m28, rc, m114->m10);
            m120->FUN_005f2a90(rc, g);
            g->model = m;
            g->flags = 0;
            FUN_007c2b40_007CA200(m, g);
            bool ok = m120->FUN_005f3270(g, 1);
            if (ok) {
                m->AddRef();
                g->flags |= 4;
                if (FUN_007c5540_007CA200(g)) {
                    Item_007CA200 item;
                    BBox_007CA200 bb;
                    int tmp[4];
                    item.FUN_007c2e50(m, 0, 0, tmp, bb.FUN_00466e10());
                    m->AddRef();
                    g->flags |= 0x10;
                    q.FUN_007c6fe0(&item);
                    if (q.size() == 200)
                        FUN_007c7310_007CA200(4);
                }
            } else {
                m->SetGE(0);
            }
            if (--g->refs == 0)
                g->Del(1);
            res = ok;
        }
    rel:
        m->Release();
    }
    return res;
}
#pragma code_seg()
// submitted: wave22-c; model claude-opus-5-5
