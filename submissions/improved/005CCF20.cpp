//@@block 005CCF20
#undef VP_
#undef VP
#undef V1
#undef V4
#undef V16
#undef V64
#define VP_(a,b) a##b
#define VP(a,b) VP_(a,b)
#define V1 virtual void VP(vslot,__COUNTER__)();
#define V4 V1 V1 V1 V1
#define V16 V4 V4 V4 V4
#define V64 V16 V16 V16 V16
#undef M
#define M(T,o) (*(T*)((char*)s + (o)))
struct Tb5C { unsigned id; float w, h; };
extern Tb5C *DAT_00b22fa0;
extern int DAT_00aa2088[];
struct Rn5C { unsigned Uint(unsigned); double Range(double, double); };
extern Rn5C DAT_00b22fb0;
struct V5C { float x, y, z; };
struct Xf5C { V4 V4 virtual void GetPos(V5C *); virtual void SetPos(V5C *); V16 V1 V1 V1 virtual void SetFl(int); };
struct Pr5C { V1 V1 V1 virtual Xf5C *Xf(); V4 V1 V1 virtual void SetRot(int); };
struct Fo5C { V1 V1 V1 virtual Xf5C *Xf(); };
struct Pm5C { V16 V16 V16 V1 V1 V1 virtual Fo5C *Find(int); };
struct Mg5C { V16 V16 V4 virtual Pm5C *Get(); };
extern Mg5C *DAT_00b43d68;
struct Pf5C { V4 V4 V4 V1 V1 V1 virtual char Create(unsigned, Pr5C **); V4 V4 V1 virtual void Place(int, Xf5C *); };
extern Pf5C *DAT_00b43d10;
struct Tr5C { V4 V4 V4 V1 virtual float H(float, float); };
extern Tr5C *DAT_00b43cf4;
struct W5C { void Remove(float *, float *); };
#pragma code_seg(".text$005CCF20")
char __fastcall FUN_005ccf20(char *s, int, float *r, int idx, Pr5C **pp, char flag)
{
    char r_572 = 0;
    if (DAT_00b43d10->Create(DAT_00b22fa0[idx].id, pp))
    {
        float * c_190 = r;
        float w = c_190[3] - c_190[0];
        float h = c_190[5] - c_190[2];
        int rot;
        if (w > DAT_00b22fa0[idx].h && h > DAT_00b22fa0[idx].w)
        {
            rot = DAT_00aa2088[DAT_00b22fb0.Uint(4)];
        }
        else
        {
            rot = DAT_00aa2088[DAT_00b22fb0.Uint(2)];
        }
        float A, B;
        if (rot == 0 || rot == 2)
        {
            B = DAT_00b22fa0[idx].w;
            A = DAT_00b22fa0[idx].h;
        }
        else
        {
            B = DAT_00b22fa0[idx].h;
            A = DAT_00b22fa0[idx].w;
        }
        float hb = B * 0.5;
        float ha = A * 0.5;
        V5C pos;
        pos.x = DAT_00b22fb0.Range(0.0, w - B) + c_190[0] + hb;
        pos.z = DAT_00b22fb0.Range(0.0, h - A) + c_190[2] + ha;
        Mg5C * c_15 = DAT_00b43d68;
        {
            Fo5C *f = c_15->Get()->Find(M(int,0x68));
            if (f)
            {
                V5C t;
                {
                    V5C c_106;
                    c_106 = t;
                }
                f->Xf()->GetPos(&t);
                pos.y = t.y;
                V5C c_255 = t;
            }
            else
            {
                float x0 = pos.x - hb;
                float z0 = pos.z - ha;
                float x1 = pos.x + hb;
                Tr5C *tr = DAT_00b43cf4;
                float z1 = pos.z + ha;
                pos.y = tr->H(x0, z0);
                float v = tr->H(x1, z0);
                if (v > pos.y)
                {
                    pos.y = v;
                }
                float v_s1 = tr->H(x1, z1);
                if (v_s1 > pos.y)
                {
                    pos.y = v_s1;
                }
                v_s1 = tr->H(x0, z1);
                if (v_s1 > pos.y)
                {
                    pos.y = v_s1;
                }
            }
        }
        (*pp)->Xf()->SetPos(&pos);
        (*pp)->SetRot(rot);
        if (!flag)
        {
            (*pp)->Xf()->SetFl(0x10);
        }
        Pf5C * c_237 = DAT_00b43d10;
        int a_99 = M(int,0x68);
        Pf5C * c_25 = c_237;
        c_25->Place(a_99, (*pp)->Xf());
        {
            float box[6];
            box[0] = pos.x - hb;
            box[1] = 0.0f;
            box[2] = pos.z - ha;
            box[3] = pos.x + hb;
            float * c_5 = c_190;
            char * c_128 = *(char * *)&s;
            box[4] = 1.0;
            box[5] = pos.z + ha;
            ((W5C *)c_128)->Remove(c_5, box);
        }
        r_572 = 1;
    }
    return r_572;
}
#pragma code_seg()
// submitted: noratheexplora
// fixes-bug: best draft calls (*pp) vtable slot +0x2C with rot before the Find (orig: slot +0x28 after Xf()->SetPos) and writes box[4]/box[5] after the Remove (0x5CCD70) call that reads them (orig sets them before the call)
// improves: 005CCF20
