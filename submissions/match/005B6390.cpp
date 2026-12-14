struct B1Vec {
    float x, y, z;
    B1Vec() {}
    B1Vec(float a, float b, float c) : x(a), y(b), z(c) {}
    B1Vec(const B1Vec& o) : x(o.x), y(o.y), z(o.z) {}
    B1Vec& operator=(const B1Vec& o) { x = o.x; y = o.y; z = o.z; return *this; }
    B1Vec operator+(const B1Vec& o) const { return B1Vec(x + o.x, y + o.y, z + o.z); }
    B1Vec operator*(float f) const { return B1Vec(x * f, y * f, z * f); }
    B1Vec& operator+=(const B1Vec& o) { x += o.x; y += o.y; z += o.z; return *this; }
};
//@@block 005B6390
#pragma code_seg(".text$005B6390")
__forceinline float B1Max(float a, float b) { return (a > b) ? a : b; }
__forceinline float B1Min(float a, float b) { return (a < b) ? a : b; }
struct B1M3_d { float m[9];
    B1Vec operator*(const B1Vec& v) const {
        float a = (v.z * m[2] + v.y * m[1]) + v.x * m[0];
        float b = v.x * m[3]; b += v.z * m[5]; b += v.y * m[4];
        float c = v.x * m[6]; c += v.z * m[8]; c += v.y * m[7];
        return B1Vec(a, b, c);
    }
};
template <class T> struct W_prmw { T v; W_prmw() {} W_prmw(T x) : v(x) {} operator T &() { return v; } operator const T &() const { return v; } W_prmw &operator=(T x) { v = x; return *this; } };
typedef float SCT;
struct B1Box { B1Vec mn, mx;
    __forceinline void Add(const B1Vec& c) {
        if (!(mn.x > mx.x))
        {
            mx.x = B1Max(mx.x, c.x);
            mn.x = B1Min(mn.x, c.x);
            mx.y = B1Max(mx.y, c.y);
            mn.y = B1Min(mn.y, c.y);
            mx.z = B1Max(mx.z, c.z);
            mn.z = B1Min(mn.z, c.z);
        }
        else
        {
            mx = c;
            mn = c;
        }
    }
};
struct B1Item { char p0[0xc]; B1Vec pos; };
struct B1Node { B1Node* next; B1Node* prev; B1Item* item; };
struct B1Desc { char p0[0xac]; float* rad; };
struct B1Fx {
    char p0[0x14]; B1Node* head; char p18[0x24 - 0x18]; B1Desc* desc;
    char p28[0xc8 - 0x28]; B1M3_d rot; B1Vec t; SCT s;
    char pfc[0x1a0 - 0xfc]; B1Box box;
    void Calc();
};
#define mn box.mn
#define mx box.mx
#pragma code_seg(".text$005B6390")
void B1Fx::Calc()
{
    mn.x = 1.0f; mn.y = 1.0f; mn.z = 1.0f;
    mx.x = 0.0f; mx.y = 0.0f; mx.z = 0.0f;
    for (B1Node* n = head->next; n != head; n = n->next)
    {
        B1Vec p = n->item->pos;
        B1Vec c = rot * p * s;
        c += t;
        box.Add(c);
    }
    if (!(mn.x > mx.x))
    {
        float r = desc->rad[0];
        mn.x = mn.x - r;
        mn.y = mn.y - r;
        mn.z = mn.z - r;
        mx.x = r + mx.x;
        mx.y = r + mx.y;
        mx.z = r + mx.z;
    }
}
#undef mn
#undef mx
#pragma code_seg()
// submitted: noratheexplora
