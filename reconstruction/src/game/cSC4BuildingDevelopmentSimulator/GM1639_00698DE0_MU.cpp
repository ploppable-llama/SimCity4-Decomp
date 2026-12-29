//@@block 00698DE0
#ifndef VP_
#define VP_(a,b) a##b
#define VP(a,b) VP_(a,b)
#define V1 virtual void VP(vslot,__COUNTER__)();
#define V4 V1 V1 V1 V1
#define V16 V4 V4 V4 V4
#define V64 V16 V16 V16 V16
#endif
struct L12V3_00698DE0 { float x, y, z; };
struct L12Sub_00698DE0 { V1 V1 V1 virtual void Commit(); V4 V1 virtual void SetPos(L12V3_00698DE0* p); virtual void GetBox(L12V3_00698DE0* a, L12V3_00698DE0* b); };
struct L12Bldg_00698DE0 {
    virtual void v0_00698DE0(); virtual void AddRef(); virtual void Release(); V1 V1 virtual void Init(int id);
    V1 V1 virtual void SetBox(L12V3_00698DE0* a, L12V3_00698DE0* b); V4 V1 V1 virtual void SetRot(int r);
    L12Sub_00698DE0 sub;
};
struct L12Mem_00698DE0 { L12Bldg_00698DE0* Ctor(); };
void* L12_New_00698DE0(unsigned n);
struct L12Terr_00698DE0 { V16 virtual float Height(float* r, int a, unsigned char b); };
struct L12Sim_00698DE0 {
    V4 V1 virtual bool CanPlace_00698DE0(char id, float x, float z); V1 V1 virtual bool Add(L12Bldg_00698DE0* b);
    V4 V1 V1 virtual bool Valid(char id);
    char pad_0x4[0x6c - 4]; L12Terr_00698DE0* m6c;
    unsigned char Load(L12Bldg_00698DE0* b, int id);
    L12Bldg_00698DE0* AddNewBuildingOccupant(int id, L12V3_00698DE0* pos, int rot);
};
template <class T> inline T *W_addr_00698DE0(T &r) { return &r; }
#pragma code_seg(".text$00698DE0")
L12Bldg_00698DE0* L12Sim_00698DE0::AddNewBuildingOccupant(int id, L12V3_00698DE0* pos, int rot)
{
    L12V3_00698DE0 a;
    L12V3_00698DE0 *a_3060;
    L12V3_00698DE0 c;
    L12V3_00698DE0 *c_3482;
    {
        L12Bldg_00698DE0 *r_2218;
        {
            L12Bldg_00698DE0 *c_2765;
            {
                L12Bldg_00698DE0 *c_3451;
                {
                    void *mem;
                    {
                        L12Bldg_00698DE0 *c_2829;
                        L12Bldg_00698DE0 *b;
                        {
                            L12Bldg_00698DE0 *result;
                            L12Bldg_00698DE0 *r_2625;
                            {
                                {
                                    L12Sub_00698DE0 *c_2441;
                                    {
                                        {
                                            float r[4];
                                            {
                                                {
                                                    {
                                                        {
                                                            float t;
                                                            {
                                                                {
                                                                    {
                                                                        L12Sub_00698DE0 *o;
                                                                        {
                                                                            {
                                                                                result = 0;
                                                                                {
                                                                                    {
                                                                                        if (Valid(id))
                                                                                        {
                                                                                            r_2625 = r_2218;
                                                                                            if (!(!(CanPlace_00698DE0(id, pos->x, pos->z))))
                                                                                            {
                                                                                                {
                                                                                                    {
                                                                                                        void* c_3512 = mem;
                                                                                                    }
                                                                                                    void* c_3609 = mem;
                                                                                                    mem = L12_New_00698DE0(0x5c);
                                                                                                    {
                                                                                                        {
                                                                                                            void* c_2496 = mem;
                                                                                                            if (c_2496 != 0)
                                                                                                            {
                                                                                                                b = ((L12Mem_00698DE0*)c_2496)->Ctor();
                                                                                                            }
                                                                                                            else
                                                                                                            {
                                                                                                                b = 0;
                                                                                                            }
                                                                                                        }
                                                                                                        b->AddRef();
                                                                                                        b->Init(id);
                                                                                                        if (Load(b, id))
                                                                                                        {
                                                                                                            {
                                                                                                                o = &b->sub;
                                                                                                                {
                                                                                                                    {
                                                                                                                        o->GetBox(&a, ((&c)));
                                                                                                                    }
                                                                                                                    if (1 == rot || rot == 3)
                                                                                                                    {
                                                                                                                        t = a.x;
                                                                                                                        *W_addr_00698DE0(a.x) = a.z;
                                                                                                                        *W_addr_00698DE0(a.z) = t;
                                                                                                                        t = c.x;
                                                                                                                        *W_addr_00698DE0(c.x) = c.z;
                                                                                                                        *W_addr_00698DE0(c.z) = t;
                                                                                                                    }
                                                                                                                    {
                                                                                                                        a_3060 = (&a);
                                                                                                                        b->SetBox(a_3060, (&c));
                                                                                                                    }
                                                                                                                    if (pos->y < 0.0f)
                                                                                                                    {
                                                                                                                        r[0] = a.x;
                                                                                                                        r[1] = a.z;
                                                                                                                        r[2] = c.x;
                                                                                                                        r[3] = c.z;
                                                                                                                        *W_addr_00698DE0(pos->y) = (*(L12Terr_00698DE0* *)&m6c)->Height(r, 0, 1);
                                                                                                                    }
                                                                                                                }
                                                                                                                {
                                                                                                                    c_3482 = pos;
                                                                                                                    o->SetPos(c_3482);
                                                                                                                }
                                                                                                                b->SetRot(rot);
                                                                                                                {
                                                                                                                    c_2441 = o;
                                                                                                                }
                                                                                                                c_2441->Commit();
                                                                                                            }
                                                                                                            if (Add(b))
                                                                                                            {
                                                                                                                c_2765 = result;
                                                                                                                {
                                                                                                                    L12Bldg_00698DE0* c_3502 = result;
                                                                                                                    id = (int)(c_3502);
                                                                                                                    {
                                                                                                                        L12Bldg_00698DE0* c_3039 = c_3502;
                                                                                                                    }
                                                                                                                }
                                                                                                                result = b;
                                                                                                            }
                                                                                                        }
                                                                                                        b->Release();
                                                                                                    }
                                                                                                }
                                                                                                id = (int)(result);
                                                                                                rot = (int)(id);
                                                                                                {
                                                                                                    r_2218 = result;
                                                                                                }
                                                                                            }
                                                                                            else
                                                                                            {
                                                                                                {
                                                                                                    c_3451 = result;
                                                                                                    c_2829 = c_3451;
                                                                                                }
                                                                                                r_2218 = c_2829;
                                                                                            }
                                                                                        }
                                                                                        r_2625 = result;
                                                                                        return r_2625;
                                                                                    }
                                                                                }
                                                                            }
                                                                        }
                                                                    }
                                                                }
                                                            }
                                                        }
                                                    }
                                                }
                                            }
                                        }
                                    }
                                }
                            }
                        }
                    }
                }
            }
        }
    }
}
#pragma code_seg()


// submitted: ploppable-llama; model claude-opus-5-5
// replaces: src/game/cSC4BuildingDevelopmentSimulator/GM1639_00698DE0_MU.cpp
