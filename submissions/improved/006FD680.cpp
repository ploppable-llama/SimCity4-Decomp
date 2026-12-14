//@@block 006FD680
extern void* PTR_FUN_00a80810[];
void* FUN_0090cf54(unsigned int);
void FUN_0090cf63(void*);
struct Str6F {
    char* b; char* e; char* c;
    inline Str6F() { b = 0; e = 0; c = 0; b = (char*)FUN_0090cf54(8); e = b; c = b + 8; *b = 0; }
    inline ~Str6F() { if (b) FUN_0090cf63(b); }
};
struct RZStr6F {
    void* vt;
    Str6F s;
    int m10;
    inline RZStr6F() { vt = PTR_FUN_00a80810; m10 = 0; }
    inline ~RZStr6F() { vt = PTR_FUN_00a80810; }
};
struct Query6F {
    RZStr6F name;
    unsigned int m14;
    int m18, m1c, m20;
    unsigned int m24;
    int m28, m2c, m30, m34, m38, m3c;
    inline Query6F() { m28 = 0; m2c = 0; m34 = 0; }  };
struct Node6F { Node6F* next; Node6F* prev; int d[13]; };
struct List6F {
    Node6F* node;
    void Clear();
};
struct PropHolder6F;
char FUN_005fd480(PropHolder6F*, unsigned int, unsigned int*);
struct Occ6F {
    virtual void f0(); virtual void f1(); virtual void f2(); virtual void f3(); virtual void f4(); virtual void f5();
    virtual PropHolder6F* AsPropertyHolder();
};
struct Curve6F { float GetOutputValue(float); int pad[4]; };
struct OrdList6F { int a; };
#define P4_(a) virtual void a##0(); virtual void a##1(); virtual void a##2(); virtual void a##3();
struct ResSim6F {
    P4_(a) P4_(b) P4_(c) P4_(d) P4_(e) P4_(f) virtual void g0(); virtual void g1();
    virtual bool IsResidential(Occ6F*, Query6F*);
    virtual bool IsRecreation(Occ6F*, Query6F*);
    char pad[0xd8 - 4];
    float md8;
    char pad2[0xe8 - 0xdc];
    Curve6F curveA;
    char pad3[0x138 - 0xe8 - sizeof(Curve6F)];
    float m138;
    char pad4[0x148 - 0x13c];
    Curve6F curveB;
    char pad5[0x194 - 0x148 - sizeof(Curve6F)];
    OrdList6F list194;
    OrdList6F list198;
    void GetOrdinanceEffectListForOccupant(Occ6F*, unsigned int, OrdList6F*, List6F*);
    void GetOrdinanceModifiers(Occ6F*, List6F*, float*, float*, float*);
    bool EstimateIdealFunding(Occ6F* occ, float* pct);
};
#pragma code_seg(".text$006FD680")
bool ResSim6F::EstimateIdealFunding(Occ6F* occ, float* pct)
{
    Query6F q;
    bool res = IsResidential(occ, &q);
    if (!res && !IsRecreation(occ, &q))
        return false;
    unsigned int val = 0xffffffff;
    FUN_005fd480(occ->AsPropertyHolder(), res ? 0x09220161 : 0xc922015c, &val);
    if (val == 0xffffffff)
        return false;
    unsigned int n = q.m24;
    unsigned int id = res ? 0xa92d8e40 : 0x292d8f9b;
    OrdList6F* src;
    if (res)
        src = &list198;
    else
        src = &list194;
    Node6F* head = (Node6F*)FUN_0090cf54(0x3c);
    head->next = head;
    head->prev = head;
    List6F effects;
    effects.node = head;
    GetOrdinanceEffectListForOccupant(occ, id, src, &effects);
    float target;
    {
        float a = 1.0f;
        float b = 1.0f;
        float c = 1.0f;
        GetOrdinanceModifiers(occ, &effects, &a, &b, &c);
        target = (float)n / (float)(unsigned int)((float)q.m14 * b);
    }
    Curve6F* curve = res ? &curveB : &curveA;
    float maxv = res ? m138 : md8;
    float guess = target;
    float out = curve->GetOutputValue(guess * 100.0f) * 0.01f;
    while (out > target)
    {
        guess -= 0.01f;
        out = curve->GetOutputValue(guess * 100.0f) * 0.01f;
        if (guess <= 0.0f)
        {
            guess = 0.0f;
            break;
        }
    }
    if (out < target)
    {
        do
        {
            guess += 0.01f;
            out = curve->GetOutputValue(guess * 100.0f) * 0.01f;
            if (guess > maxv)
            {
                guess = maxv;
                break;
            }
        }
        while (out < target);
    }
    *pct = guess;
    effects.Clear();
    FUN_0090cf63(head);
    return true;
}
#pragma code_seg()



// submitted: noratheexplora
// fixes-bug: draft passed uninitialised floats to GetOrdinanceModifiers (the 1.0 inits went to unused locals), passed an uninitialised val to the property query (val = -1 was unused), read md8/m138 as int (fild) and put list198 at +0x1c4 (12-int OrdList); now float members, 4-byte list, explicit list head
// improves: 006FD680
