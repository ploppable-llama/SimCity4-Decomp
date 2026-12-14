//@@block 006B1EA0
#define VP_(a,b) a##b
#define VP(a,b) VP_(a,b)
#define V1 virtual void VP(vslot,__COUNTER__)();
#define V4 V1 V1 V1 V1
#define V16 V4 V4 V4 V4
#define V64 V16 V16 V16 V16
struct FVec { float x, y, z; };
struct IAlloc { V1 V1 V1 virtual void* Alloc(int n); virtual void Free(void* p); };
struct IFramework { V4 V1 virtual void GetService(int a, int b, void* out); };
struct SvcHolder { int p; void FUN_00411870(); };
extern IAlloc* DAT_00b207e4;
IFramework* FUN_008793ec();
__forceinline IAlloc* GetAlloc()
{
  if (DAT_00b207e4 == 0) {
    SvcHolder tmp;
    tmp.p = 0;
    IFramework* fw = FUN_008793ec();
    if (fw != 0) fw->GetService(0x3ae4bea3, 0x3ae4beab, &tmp);
    DAT_00b207e4 = (IAlloc*)tmp.p;
    tmp.FUN_00411870();
  }
  return DAT_00b207e4;
}
struct LNode { LNode* next; LNode* prev; struct IOcc* val; };
struct OList { LNode* head; void FUN_00413e60(); };
struct INamed { V4 virtual int Id(); };
struct IQ { V1 V1 virtual void Release(); V1 virtual int Id(); };
struct IOcc {
  virtual char QueryInterface(unsigned iid, IQ** out);
  V1
  virtual void Release();
  V4 V1 V1 V1
  virtual void GetBounds(FVec* lo, FVec* hi);
};
struct IOccMgr {
  V16 V4 V1
  virtual void Remove(IOcc* o, int a, int b);
  V4 V4 V4 V1 V1 V1
  virtual void Query(OList* out, FVec* lo, FVec* hi, unsigned type, int mask);
};
struct IDate { V4 V4 virtual int Now(); };
struct ITerrain {
  V4 V4 V4 V1
  virtual float Alt(float x, float z);
  V4 V4 V4 V1 V1 V1
  virtual float Sea();
};
struct ITerrain2 { V16 V1 V1 virtual float Height(float x, float z, int k); };
struct Rng { char c; int FUN_009136ca(int lo, int hi); };
struct IFace { V1 V1 V1 virtual void Commit(); V4 V1 virtual void SetPos(float* pos); };
struct ITarget { V4 V4 V1 V1 V1 virtual void Fill(FVec* v); };
struct Flora {
  V1
  virtual void AddRef();
  virtual void Release();
  virtual ITarget* Target();
  V1
  virtual void SetType(unsigned t);
  virtual int Age();
  virtual void SetDate(int d);
  V1
  virtual void SetAge(int a);
  V1 V1 V1
  virtual void SetVariant(int v);
  virtual void SetInfo(void* i);
  Flora* FUN_00472b30();
};
void* __cdecl FUN_00472960(unsigned n);
struct FloraInfo { char pad[0xc]; char noSea; char pad2[0x3b]; float r; float hr; };
struct MNode { MNode* n0; MNode* parent; MNode* left; MNode* right; unsigned key; FloraInfo* info; };
struct FloraMap { MNode* hdr; MNode** FUN_00497520(MNode** out, unsigned* key); };
extern FloraMap DAT_00b49050;
struct cSC4FloraSimulator {
  V4 V4 V1 V1 V1
  virtual char CanPlace(unsigned type);
  V1 V1 V1
  virtual char Place(unsigned type, float x, float z, IOcc* other);
  virtual unsigned Pick(float x, float z, unsigned* out);
  V1
  virtual char Register(IFace* f);
  int pad[4];
  IOccMgr* mgr;
  int pad2;
  IDate* date;
  ITerrain* ter;
  ITerrain2* ter2;
  char pad3[0x88 - 0x28];
  Rng rng;
  unsigned FUN_006b0da0(int id, unsigned type);
  void* FUN_006b1ea0(unsigned type, float* pos, char flag);
};
#pragma code_seg(".text$006B1EA0")
void* cSC4FloraSimulator::FUN_006b1ea0(unsigned type, float* pos, char flag)
{
    void* result = 0;
    unsigned key;
    FVec lo, hi;
    if (!CanPlace(type) && type != 0)
    {
        return result;
    }
    if (type == 0)
    {
        type = Pick(pos[0], pos[2], &type);
        if (type == 0)
        {
            return result;
        }
    }
    if (flag == 0)
    {
        for (;;)
        {
            MNode* y = DAT_00b49050.hdr;
            MNode* n = y->parent;
            while (n != 0)
            {
                if (n->key >= type)
                {
                    y = n;
                    n = n->left;
                }
                else
                {
                    n = n->right;
                }
            }
            if (y == DAT_00b49050.hdr || type < y->key)
            {
                break;
            }
            FloraInfo* info = y->info;
            OList list;
            list.head = 0;
            {
                LNode* h = (LNode*)GetAlloc()->Alloc(0xc);
                h->next = h;
                h->prev = h;
                list.head = h;
            }
            long count = 1;
            float alt = ter->Alt(pos[0], pos[2]);
            lo.x = pos[0] - info->r;
            lo.y = alt - info->hr;
            lo.z = pos[2] - info->r;
            hi.x = pos[0] + info->r;
            hi.y = alt + info->hr;
            hi.z = pos[2] + info->r;
            mgr->Query(&list, &lo, &hi, 0x74758926, -1);
            pos[0] += pos[0];
            pos[1] += pos[1];
            pos[2] += pos[2];
            LNode* end = list.head;
            LNode* it = end->next;
            if (it != end)
            {
                int w = 2;
                do
                {
                    IOcc* occ = it->val;
                    IQ* q = 0;
                    if (occ->QueryInterface(0xc83dd057, &q))
                    {
                        unsigned nt = FUN_006b0da0(q->Id(), type);
                        if (nt != 0)
                        {
                            occ->GetBounds(&lo, &hi);
                            float k = 0.5f / (float)w;
                            float tx = hi.x + lo.x + pos[0];
                            float tz = hi.z + lo.z + pos[2];
                            if (Place(nt, tx * k, tz * k, occ))
                            {
                                mgr->Remove(occ, 1, 0);
                                pos[0] = tx;
                                pos[2] = tz;
                                type = nt;
                                count++;
                                w++;
                            }
                        }
                    }
                    occ->Release();
                    if (q != 0)
                    {
                        q->Release();
                    }
                    it = it->next;
                }
                while (it != end);
            }
            float s = 0.5f / (float)count;
            pos[1] = -1.0f;
            pos[0] = s * pos[0];
            pos[2] = s * pos[2];
            if (count <= 1)
            {
                list.FUN_00413e60();
                GetAlloc()->Free(list.head);
                break;
            }
            list.FUN_00413e60();
            GetAlloc()->Free(list.head);
        }
        if (!Place(type, pos[0], pos[2], 0))
        {
            return result;
        }
    }
    Flora* fl;
    void* mem = FUN_00472960(0x5c);
    if (mem != 0)
    {
        fl = ((Flora*)mem)->FUN_00472b30();
    }
    else
    {
        fl = 0;
    }
    fl->AddRef();
    fl->SetType(type);
    fl->SetVariant(rng.FUN_009136ca(0, 4));
    if (pos[1] <= 0.0f)
    {
        float sea = ter->Sea();
        MNode* m;
        key = type;
        DAT_00b49050.FUN_00497520(&m, &key);
        FloraInfo* info;
        if (m != DAT_00b49050.hdr)
        {
            info = m->info;
        }
        else
        {
            info = 0;
        }
        float h = ter2->Height(pos[0], pos[2], 0);
        pos[1] = h;
        if (info->noSea == 0 && h < sea)
        {
            pos[1] = sea;
        }
    }
    if (pos[1] >= 0.0f)
    {
        MNode* m;
        DAT_00b49050.FUN_00497520(&m, &type);
        if (m != DAT_00b49050.hdr)
        {
            fl->SetInfo(m->info);
        }
        IFace* f = (IFace*)((int*)fl + 1);
        f->SetPos(pos);
        fl->SetDate(date->Now());
        fl->SetAge(fl->Age());
        f->Commit();
        if (Register(f))
        {
            ITarget* tg = fl->Target();
            result = tg;
            if (tg != 0)
            {
                tg->Fill(&lo);
            }
        }
    }
    fl->Release();
    return result;
}
#pragma code_seg()
// submitted: noratheexplora
// fixes-bug: best draft drops the opening CanPlace(type) (slot 11) check and the Pick(pos[0], pos[2], &type) (slot 16) call when type==0 (returns 0 instead), calls terrain Sea through slot 31 (+0x7c) instead of slot 29 (+0x74), and adds a bogus CanPlace test at the end; rewritten from the asm with the map lower_bound loop (break when y==end or type<key)
// improves: 006B1EA0
