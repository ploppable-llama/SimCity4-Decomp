//@@block 004B1110
#define VP_(a,b) a##b
#define VP(a,b) VP_(a,b)
#define V1 virtual void VP(vslot,__COUNTER__)();
#define V4 V1 V1 V1 V1
#define V16 V4 V4 V4 V4
struct cOcc588 {
    V16 V4 V1 V1
    virtual char IsType(int t);
    V16 V16 V4
    virtual void GetXZ(int* x, int* z);
};
struct Grid588 {
    V4 V4 V4
    virtual unsigned short* Get(int x, int z, int a, int b);
};
struct Info588 { int type; char flag; float a; float b; float c; };
struct HNode588 { HNode588* next; cOcc588* key; Info588 info[4]; };
struct RbNode588 { char color; RbNode588* parent; RbNode588* left; RbNode588* right; cOcc588* val; };
struct Pair588 { RbNode588* it; char ok; };
RbNode588* Rebalance588(RbNode588* z, RbNode588** root, RbNode588** lm, RbNode588** rm);
struct Set588 {
    RbNode588* head;
    int count;
    char cmp;
    void* insert(Pair588* r, cOcc588** v);
    void erase(RbNode588* x);
    __forceinline void init() {
        head = 0;
        head = (RbNode588*)operator new(0x14);
        count = 0;
        head->color = 0;
        head->parent = 0;
        head->left = head;
        head->right = head;
    }
    __forceinline void destroyCall() {
        if (count) {
            erase(head->parent);
            head->left = head;
            head->parent = 0;
            head->right = head;
            count = 0;
        }
        if (head) operator delete(head);
    }
    __forceinline void destroyLoop() {
        if (count) {
            RbNode588* x = head->parent;
            while (x) {
                erase(x->right);
                RbNode588* y = x->left;
                operator delete(x);
                x = y;
            }
            head->left = head;
            head->parent = 0;
            head->right = head;
            count = 0;
        }
        if (head) operator delete(head);
    }
};
__forceinline RbNode588* Next588(RbNode588* n) {
    RbNode588* x = n;
    RbNode588* r = n->right;
    if (r) {
        x = r;
        r = x->left;
        while (r) { x = r; r = x->left; }
    } else {
        r = n->parent;
        while (x == r->right) { x = r; r = r->parent; }
        if (x->right != r) x = r;
    }
    return x;
}
extern Grid588* g_grid588;
extern const float k2_588;
extern const float k05_588;
extern float g0_588;
extern float g1_588;
extern float g2_588;
struct Map588 {
    V4 V4 V4 V1 V1 V1
    virtual cOcc588** GetN(cOcc588* k, int i, int a, int b);
    char pad[0x28];
    HNode588** bBegin;
    HNode588** bEnd;
    void UpdateIntersectionProps(cOcc588* k, Info588* e, int z);
    void Update(cOcc588* occ, int unused);
};
#pragma code_seg(".text$004B1110")
void Map588::Update(cOcc588* occ, int unused)
{
    cOcc588 **q;
    int cnt;
    char changed;
    Set588 A, B, C;
    Pair588 r;
    A.init();
    B.init();
    C.init();
    A.insert(&r, &occ);
    RbNode588* it = A.head->left;
    if (it != A.head)
    {
        do
        {
            cOcc588* key = it->val;
            HNode588* n = bBegin[(unsigned)key % (unsigned)(bEnd - bBegin)];
            int is = 0;
            for (; n && n->key != key; n = n->next)
            {
                ;
            }
            if (n)
            {
                if (n->info[0].type == 2)
                {
                    is = 1;
                }
                if (n->info[1].type == 2)
                {
                    is = 1;
                }
                if (n->info[2].type == 2)
                {
                    is = 1;
                }
                if (n->info[3].type == 2)
                {
                    is = 1;
                }
            }
            if (!is)
            {
                C.insert(&r, &key);
            }
            else
            {
                B.insert(&r, &key);
                for (int i = 0; i < 4; i++)
                {
                    q = GetN(key, i, 1, 1);
                    if (q)
                    {
                        cOcc588* nb = *q;
                        HNode588* m = bBegin[(unsigned)nb % (unsigned)(bEnd - bBegin)];
                        cnt = 0;
                        for (; m; m = m->next)
                        {
                            if (m->key == nb)
                            {
                                cnt++;
                            }
                        }
                        if (cnt)
                        {
                            RbNode588* h = B.head;
                            RbNode588* x = h->parent;
                            {
                                RbNode588* y = h;
                                while (x)
                                {
                                    if (!(x->val < nb))
                                    {
                                        y = x;
                                        x = x->left;
                                    }
                                    else
                                    {
                                        x = x->right;
                                    }
                                }
                                if (y == h || nb < y->val)
                                {
                                    h = C.head;
                                    y = h;
                                    x = h->parent;
                                    while (x)
                                    {
                                        if (!(x->val < nb))
                                        {
                                            y = x;
                                            x = x->left;
                                        }
                                        else
                                        {
                                            x = x->right;
                                        }
                                    }
                                    if (y == h || nb < y->val)
                                    {
                                        A.insert(&r, &nb);
                                    }
                                }
                            }
                        }
                    }
                }
            }
            RbNode588* z = Rebalance588(it, &A.head->parent, &A.head->left, &A.head->right);
            if (z)
            {
                operator delete(z);
            }
            A.count--;
            it = A.head->left;
        }
        while (it != A.head);
    }
    if (B.count == 0)
    {
        C.destroyCall();
        B.destroyCall();
        A.destroyCall();
        return;
    }
    RbNode588* headB = B.head;
    {
        RbNode588* p = headB->left;
        int s2 = 0;
        int s1 = 0;
        int cx, cz;
        float ratio;
        if (p == headB)
        {
            goto one;
        }
        do
        {
            Grid588* g = g_grid588;
            p->val->GetXZ(&cx, &cz);
            unsigned short* w = g->Get(cx, cz, 1, 0);
            s1 += w[0] + w[1] + w[2] + w[3] + w[8] + w[9] + w[10] + w[11];
            s2 += w[4] + w[5] + w[6] + w[7] + w[12] + w[13] + w[14] + w[15];
            p = Next588(p);
        }
        while (headB != p);
        cx = s2;
        cz = s1;
        if (s1 > 0)
        {
            if (s2 > 0)
            {
                ratio = (float)cx / cz;
                const float* f = &k2_588;
                if (!(k2_588 < ratio))
                {
                    f = &ratio;
                }
                if (*f < k05_588)
                {
                    f = &k05_588;
                }
                *(int*)&ratio = *(int*)f;
            }
            else
            {
                *(int*)&ratio = *(int*)&k05_588;
            }
        }
        else
        {
            ratio = 2.0f;
            if (s2 <= 0)
            {
                one:
                ratio = 1.0f;
            }
        }
        {
            char found = 0;
            char dir;
            cOcc588* c_89 = occ;
            {
                float c = g0_588;
                float s = (c_89->IsType(0) ? g1_588 : (c_89->IsType(6) ? g2_588 : c)) * 2.0f;
                p = headB->left;
                if (p != headB)
                {
                    float fa = s / (ratio + 1.0f);
                    float fb = s - fa;
                    do
                    {
                        {
                            cOcc588* key = p->val;
                            HNode588* n = bBegin[(unsigned)key % (unsigned)(bEnd - bBegin)];
                            for (; n && n->key != key; n = n->next)
                            {
                                ;
                            }
                            if (n)
                            {
                                Info588* e = n->info;
                                if (!found)
                                {
                                    for (int i = 0; i < 4; i++)
                                    {
                                        if (found)
                                        {
                                            break;
                                        }
                                        if (e[i].type == 2)
                                        {
                                            c = e[i].c;
                                            dir = e[i].flag;
                                            if (i == 0 || i == 2)
                                            {
                                                dir = !dir;
                                            }
                                            found = 1;
                                        }
                                    }
                                    if (found)
                                    {
                                        goto ok;
                                    }
                                    C.destroyLoop();
                                    B.destroyLoop();
                                    A.destroyLoop();
                                    return;
                                }
                                ok:
                                changed = 0;
                                for (int j = 0; j < 4; j++)
                                {
                                    if (e[j].type == 2)
                                    {
                                        if (j & 1)
                                        {
                                            e[j].a = fb;
                                            e[j].b = fa;
                                            e[j].c = c;
                                            if (e[j].flag != dir)
                                            {
                                                e[j].flag = dir;
                                                changed = 1;
                                            }
                                        }
                                        else
                                        {
                                            e[j].a = fa;
                                            e[j].b = fb;
                                            e[j].c = c;
                                            if (e[j].flag == dir)
                                            {
                                                changed = 1;
                                                e[j].flag = !dir;
                                            }
                                        }
                                    }
                                }
                                if (changed)
                                {
                                    UpdateIntersectionProps(key, e, 0);
                                }
                            }
                        }
                        p = Next588(p);
                    }
                    while (p != headB);
                }
            }
        }
    }
    C.destroyLoop();
    B.destroyLoop();
    A.destroyLoop();
}
#pragma code_seg()
// submitted: noratheexplora
// fixes-bug: hash lookup compared a key read once from the first bucket node (c_6, also a null deref on an empty bucket) instead of n->key per node; the second set search (C) did not restart y at C.head and then overwrote y = h after the walk, so every neighbour was inserted into A even when already in C. Volatile cast removed
// improves: 004B1110
