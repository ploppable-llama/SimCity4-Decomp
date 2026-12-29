#include <vector>
struct Elem24_0065D810 { char d[24]; };
//@@block 0065D810
#define VP_(a,b) a##b
#define VP(a,b) VP_(a,b)
#define V1 virtual void VP(vslot,__COUNTER__)();
#define V4 V1 V1 V1 V1
#define V16 V4 V4 V4 V4
#define V64 V16 V16 V16 V16

struct Tex_0065D810 { void Release(); };
struct Key { long type; unsigned group; unsigned inst; };
struct TexFactory_0065D810 { V4 V1 V1 virtual void Get(Key* k, Tex_0065D810** out); };
struct Srv_0065D810 { TexFactory_0065D810* p; int Dtor(); };
struct Fw_0065D810 { V4 V1 virtual void QI(int a, int b, TexFactory_0065D810** out); };
struct Obj_0065D810 { V1 V1 virtual void Rel(); V1 virtual void Init(void* a); virtual void Make(int a, Obj_0065D810** out); };
struct Mgr_0065D810 { V1 V1 V1 virtual char Find(Key* k, int id, Obj_0065D810** out, int a, bool b); };
struct Rec_0065D810 { int f[0x100]; };
struct Vec_0065D810 { void* begin; void* end; void* cap; };

extern "C" Fw_0065D810* FUN_008793ec_0065D810();
extern "C" void* FUN_006240d0_0065D810(void* a, void* b, void* c, void* d, int e);
extern Mgr_0065D810* DAT_00b45254_0065D810;

struct cSC4UndergroundOccupant_0065D810 {
  V16 V4 V4
  virtual unsigned char GetRotation_0065D810();       // 24
  V1
  virtual unsigned char GetRotationAndFlip_0065D810();     // 26
  V16 V16 V4 V4 V4 V1 V1 V1
  virtual void SetOri_0065D810(unsigned char a); // 74
  V4 V4 V1 V1
  virtual void Update_0065D810();                // 85
  V4 V4 V4 V1
  virtual int GetZipperPieceType_0065D810(char* out);       // 99
  virtual void ModelStateChanged(int a);             // 100
  V4
  virtual int GetModelInstanceOffset_0065D810();                  // 105

  char pad_0xad004[0xf8];
  unsigned type;                             // fc
  char pad_0xad100[0x78];
  Tex_0065D810* t178;
  char pad_0xad17c[0x34];
  Tex_0065D810* t1b0;
  char pad_0xad1b4[0x18];
  Tex_0065D810* t[6];                            // 1cc
  std::vector<Elem24_0065D810> v1;               // 1e4
  std::vector<Elem24_0065D810> v2;                               // 1f0
  char pad_0xad1fc[0x47];
  Obj_0065D810* o244;
  char pad_0xad248[0x1a];
  char m262;
  char pad_0xad263[9];
  Rec_0065D810* rec;                             // 26c

  unsigned char Piece_0065D810(int a, int b, std::vector<Elem24_0065D810>* v, int c, int d, int e, int f, unsigned char g, int h, int i, int j, int k);
  void CreateUndergroundModel(int a1, char a2, char a3);
};

#define R_0065D810(o) rec->f[(o)/4]

#pragma code_seg(".text$0065D810")
void cSC4UndergroundOccupant_0065D810::CreateUndergroundModel(int a1, char a2, char a3)
{
    Fw_0065D810 *fw;
    long o0;
    Key key2;
    bool flag = 0;
    unsigned char ori = GetRotation_0065D810();
    int o3;
    int w;
    int d;
    int c;
    int a_1313;
    v1.clear();
    v2.clear();
    if (t[0] != 0)
    {
        t[0]->Release();
    }
    t[0] = 0;
    if (t[1])
    {
        t[1]->Release();
    }
    t[1] = 0;
    if (t[2])
    {
        t[2]->Release();
    }
    t[2] = 0;
    if (t[3])
    {
        t[3]->Release();
    }
    t[3] = 0;
    if (t[4])
    {
        t[4]->Release();
    }
    t[4] = 0;
    if (t[5])
    {
        t[5]->Release();
    }
    t[5] = 0;
    if (o244)
    {
        o244->Rel();
    }
    o244 = 0;
    Key key;
    key.inst = 0;
    key.type = 0x7ab50e44;
    key.group = 0x1abe787d;
    Srv_0065D810 srv;
    srv.p = 0;
    {
        fw = FUN_008793ec_0065D810();
        if (fw)
        {
            fw->QI(0x1ac0e11a, 0xfac0e219, &srv.p);
        }
    }
    unsigned char mask = a2 ? 0x80 : 0;
    SetOri_0065D810((unsigned char)a1 | mask);
    int q = (a1 + 3) % 4;
    if (a2 && (a1 == 1 || a1 == 3))
    {
        q = (q + 2) % 4;
    }
    switch (type)
    {
        case 0x800:
        case 0xa00:
        case 0x1400:
        case 0x14e00:
        {
            key.inst = R_0065D810(0x190);
            srv.p->Get(&key, &t[0]);
            key.inst = R_0065D810(0x1a4);
            srv.p->Get(&key, &t[2]);
            key.inst = R_0065D810(0x1b8);
            srv.p->Get(&key, &t[4]);
            o3 = (a1 + 2) % 4;
            if (a2 && (a1 == 0 || a1 == 2)) o3 = (o3 + 2) % 4;
            a_1313 = R_0065D810(0x3c);
            Piece_0065D810(0, 0, &v1, R_0065D810(0x38), R_0065D810(0x60), a_1313, R_0065D810(0x64), q, R_0065D810(0x40), R_0065D810(0x64), o3, R_0065D810(0x48));
            if (0x14e00 == type)
            {
                a1 = (a1 + 2) % 4;
                SetOri_0065D810((unsigned char)a1 | mask);
                Update_0065D810();
                c = (a1 + 3) % 4;
                if (a2 && (a1 == 1 || a1 == 3)) c = (c + 2) % 4;
                int o2 = (a1 + 2) % 4;
                d = (a1 + 2) % 4;
                if (a2 && (a1 == 0 || a1 == 2)) d = (d + 2) % 4;
                key.inst = R_0065D810(0x190);
                srv.p->Get(&key, &t[1]);
                key.inst = R_0065D810(0x1a4);
                srv.p->Get(&key, &t[3]);
                key.inst = R_0065D810(0x1b8);
                srv.p->Get(&key, &t[5]);
                Piece_0065D810(0, 0, &v2, R_0065D810(0x38), R_0065D810(0x60), R_0065D810(0x3c), R_0065D810(0x64), c, R_0065D810(0x40), R_0065D810(0x64), d, R_0065D810(0x48));
                SetOri_0065D810((unsigned char)o2 | mask);
                Update_0065D810();
            }
            break;
        }
        case 0x300:
        key.inst = R_0065D810(0xa0);
        srv.p->Get(&key, &t[0]);
        key.inst = R_0065D810(0xa0);
        srv.p->Get(&key, &t[1]);
        key.inst = R_0065D810(0xb4);
        srv.p->Get(&key, &t[2]);
        key.inst = R_0065D810(0xc8);
        srv.p->Get(&key, &t[4]);
        Piece_0065D810(0, 0, &v1, R_0065D810(0x18), R_0065D810(0x2c), R_0065D810(0xc), R_0065D810(0x28), q, 0, 0, 0, R_0065D810(0x14));
        Piece_0065D810(0, 0, &v2, R_0065D810(0x1c), R_0065D810(0x30), 0, 0, 0, 0, 0, 0, 0);
        break;
        case 0x200:
        key.inst = R_0065D810(0x190);
        srv.p->Get(&key, &t[0]);
        key.inst = R_0065D810(0x190);
        srv.p->Get(&key, &t[1]);
        key.inst = R_0065D810(0x1a4);
        srv.p->Get(&key, &t[2]);
        key.inst = R_0065D810(0x1b8);
        srv.p->Get(&key, &t[4]);
        Piece_0065D810(1, 0, &v1, R_0065D810(0x4c), R_0065D810(0x68), R_0065D810(0x54), R_0065D810(0x70), q, 0, 0, 0, R_0065D810(0x5c));
        Piece_0065D810(1, 0, &v2, R_0065D810(0x50), R_0065D810(0x6c), 0, 0, 0, 0, 0, 0, 0);
        break;
        case 0x4b00:
        {
            o0 = a1;
            a1 = (o0 + 1) % 4;
            if (a2 && (o0 == 1 || o0 == 3))
            {
                a1 = (a1 + 2) % 4;
            }
            char b = 0;
            int u, v;
            switch (GetZipperPieceType_0065D810(&b))
            {
                default:
                v = 0;
                u = R_0065D810(0);
                key.inst = R_0065D810(0xa0);
                srv.p->Get(&key, &t[0]);
                key.inst = R_0065D810(0xb4);
                srv.p->Get(&key, &t[2]);
                key.inst = R_0065D810(0xc8);
                srv.p->Get(&key, &t[4]);
                break;
                case 2:
                v = 0;
                u = R_0065D810(8);
                key.inst = R_0065D810(0xdc);
                srv.p->Get(&key, &t[0]);
                key.inst = R_0065D810(0xf0);
                srv.p->Get(&key, (&t[2]));
                key.inst = R_0065D810(0x104);
                srv.p->Get(&key, &t[4]);
                break;
                case 1:
                u = R_0065D810(8);
                v = R_0065D810(4);
                if (b && (ori == 0 || ori == 3))
                {
                    flag = 1;
                }
                key.inst = R_0065D810(0x154);
                srv.p->Get(&key, (&t[0]));
                key.inst = R_0065D810(0x118);
                srv.p->Get(&key, &t[1]);
                key.inst = R_0065D810(0x168);
                srv.p->Get(&key, &t[2]);
                key.inst = R_0065D810(0x12c);
                srv.p->Get(&key, &t[3]);
                key.inst = R_0065D810(0x17c);
                srv.p->Get(&key, &t[4]);
                key.inst = R_0065D810(0x140);
                srv.p->Get(&key, &t[5]);
                break;
            }
            if (!t[0])
            {
                key.inst = R_0065D810(0xa0);
                srv.p->Get(&key, &t[0]);
            }
            if (!t[2])
            {
                key.inst = R_0065D810(0xb4);
                srv.p->Get(&key, (&t[2]));
            }
            if (!t[4])
            {
                key.inst = R_0065D810(0xc8);
                srv.p->Get(&key, &t[4]);
            }
            if (flag)
            {
                {
                    unsigned x = (GetRotation_0065D810() + 2) % 4;
                    SetOri_0065D810((GetRotationAndFlip_0065D810() & 0x80) | (unsigned char)x);
                }
                Update_0065D810();
                w = q;
                q = a1;
            }
            else
            {
                w = a1;
            }
            Piece_0065D810(0, 0, &v1, u, R_0065D810(0x24), R_0065D810(0xc), R_0065D810(0x28), q, R_0065D810(0x10), R_0065D810(0x28), w, R_0065D810(0x14));
            if (v)
            {
                Piece_0065D810(0, 0, &v2, v, R_0065D810(0x24), R_0065D810(0xc), R_0065D810(0x28), q, R_0065D810(0x10), R_0065D810(0x28), w, R_0065D810(0x14));
            }
            break;
        }
    }
    if (!t[0] || v1.empty())
    {
        key2.inst = 0;
        key2.type = 0x5ad0e817;
        key2.group = 0xbadb57f1;
        key2.inst = GetModelInstanceOffset_0065D810() | type;
        {
            Obj_0065D810* out;
            if (DAT_00b45254_0065D810->Find(&key2, 0x9ad0e7e3, &out, 0, 0))
            {
                out->Make(0, &o244);
                if (o244)
                {
                    o244->Init((char*)this + 4);
                }
                out->Rel();
            }
        }
    }
    if (t1b0)
    {
        t1b0->Release();
        t1b0 = 0;
    }
    if (t178)
    {
        t178->Release();
        t178 = 0;
    }
    key.type = 0x7ab50e44;
    key.group = 0x891b0e1a;
    key.inst = R_0065D810(0x8c);
    srv.p->Get(&key, &t1b0);
    key.inst = R_0065D810(0x78);
    srv.p->Get(&key, &t178);
    if (a3)
    {
        ModelStateChanged(1);
    }
    m262 = 1;
    srv.Dtor();
}
#pragma code_seg()







// submitted: wave10-c; model claude-opus-5-5
// improves: 0065D810


// submitted: ploppable-llama; model claude-opus-5-5
