//@@block 00580D20
#ifndef VP_
#define VP_(a,b) a##b
#define VP(a,b) VP_(a,b)
#define V1 virtual void VP(vslot,__COUNTER__)();
#define V4 V1 V1 V1 V1
#define V16 V4 V4 V4 V4
#define V64 V16 V16 V16 V16
#endif
struct KBVec { float x, y, z; };
struct KBXf {
    bool a, b; float m[9]; KBVec t; float s;
    __forceinline void CopyFrom(const KBXf& o) {
        m[0] = o.m[0]; m[1] = o.m[1]; m[2] = o.m[2]; m[3] = o.m[3]; m[4] = o.m[4];
        m[5] = o.m[5]; m[6] = o.m[6]; m[7] = o.m[7]; m[8] = o.m[8];
        t.x = o.t.x; t.y = o.t.y; t.z = o.t.z; s = o.s;
    }
};
struct KBNode { V4 V4 V1 virtual void SetPos(KBVec* p); };
struct KBScene { V4 V4 V4 V1 V1 V1 virtual void Update(KBNode* n); };
struct KBSim { V16 V16 V4 V4 V4 V1 V1 V1 virtual KBScene* GetScene(); };
extern KBSim* g_b43cec;
struct KBObj { char p0[0x10]; KBVec pos; char p1c[0x24 - 0x1c]; KBNode* node; void Place(KBXf* loc, KBXf* par); };
template <class T> inline T *W_addr(T &r) { return &r; }
#pragma code_seg(".text$00580D20")
void KBObj::Place(KBXf* loc, KBXf* par)
{
    KBXf x;
    KBXf* c_135 = par;
    x.CopyFrom(*c_135);
    if (loc->b)
    {
        if (c_135->b)
        {
            KBVec r;
            r.x = x.m[2] * loc->t.z + x.m[0] * loc->t.x + x.m[1] * loc->t.y;
            *W_addr(r.y) = x.m[5] * loc->t.z + x.m[3] * loc->t.x + x.m[4] * loc->t.y;
            r.z = x.m[8] * loc->t.z + x.m[6] * loc->t.x + x.m[7] * loc->t.y;
            KBVec rs;
            rs.x = x.s * r.x;
            *W_addr(rs.y) = r.y * x.s;
            rs.z = r.z * x.s;
            KBVec n;
            n.x = x.t.x + rs.x;
            n.y = x.t.y + rs.y;
            n.z = x.t.z + rs.z;
            x.t = n;
        }
        else
        {
            x.t.x = loc->t.x;
            x.t.y = loc->t.y;
            *W_addr(x.t.z) = loc->t.z;
        }
    }
    KBNode *& pm_node = node;
    pos = x.t;
    if (pm_node)
    {
        {
            pm_node->SetPos(&pos);
            g_b43cec->GetScene()->Update(node);
        }
    }
}
#pragma code_seg()
// submitted: noratheexplora
// fixes-bug: best draft assigns x.t = n before computing n.z, so pos.z gets an uninitialised value (original stores t.z + s*r.z into the position)
// improves: 00580D20
