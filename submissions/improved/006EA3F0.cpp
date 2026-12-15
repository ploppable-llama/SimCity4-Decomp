#define VP_(a,b) a##b
#define VP(a,b) VP_(a,b)
#define V1 virtual void VP(vslot,__COUNTER__)();
#define V4 V1 V1 V1 V1
#define V16 V4 V4 V4 V4
#define V64 V16 V16 V16 V16
void* FUN_005e55e0(int n);
inline void* operator new(unsigned, void* p) { return p; }
void FUN_005e5620(void* p);
struct Pt { int x, y; };
struct IVal { V4 virtual int Count(); V4 V4 virtual void GetU8(unsigned char* o); V4 V4 V1 V1 V1 virtual void GetU32(unsigned* o);
    V4 V4 V1 V1 V1 virtual void GetFloat(float* o); V64 V1 virtual int* Ints(); V4 V1 virtual Pt* Pts(); V1 virtual int* Data(); };
struct IPV { V4 V1 virtual IVal* Value(); };
struct IProps { V4 V4 V1 virtual IPV* Get(unsigned id); };
struct Entry { Entry* Init(int i, int a, Pt b, int c, Pt d); };
struct EntryRef { Entry* p; void Assign(Entry* e); };
struct Row { int *b, *e, *c; unsigned char Resize(int n, int* v); };
struct Rows { Row *b, *e, *c; void Resize(int n); };
struct Cfg {
    int p0, p4;
    int m8;
    unsigned mC;
    float m10;
    EntryRef m14;
    char p18[8];
    unsigned m20;
    Rows m24;
    char Load(int a, IProps* p);
};
#pragma code_seg(".text$006EA3F0")
char Cfg::Load(int a, IProps* props)
{
    unsigned char rows, cols;
    char ok;
    rows = cols = ok = 0;
    m8 = a;
    IPV* v = props->Get(0xca271780);
    if (v)
    {
        v->Value()->GetU32(&mC);
        IPV* pa = props->Get(0xca271781);
        IPV* pb = props->Get(0xca271783);
        IPV* pc = props->Get(0xca271784);
        IPV* pd = props->Get(0xca271786);
        if (pa && pb && pc && pd)
        {
            int* da = pa->Value()->Ints();
            Pt* db = pb->Value()->Pts();
            int* dc = pc->Value()->Ints();
            Pt* dd = pd->Value()->Pts();
            for (unsigned i = 0; i < mC; i++)
            {
                    Entry* m = (Entry*)FUN_005e55e0(0x20);
                    Entry* e;
                    if (m)
                        e = m->Init(i, da[i], db[i], dc[i], dd[i]);
                    else
                        e = 0;
                    m14.Assign(e);
                    if (e)
                        FUN_005e5620(e);
            }
            ok = 1;
        }
        v = props->Get(0xca271785);
        if (v)
        {
            float f;
            v->Value()->GetFloat(&f);
            m10 = f * 0.01f;
        }
        v = props->Get(0xca271787);
        if (v)
            v->Value()->GetU8((unsigned char*)&m20);
        v = props->Get(0xca271788);
        if (v)
            v->Value()->GetU8(&rows);
        v = props->Get(0xca271789);
        if (v)
            v->Value()->GetU8(&cols);
        if (rows > 0 && cols > 0)
        {
            v = props->Get(0xca271800);
            if (v)
            {
                IVal* r = v->Value();
                int* data = r->Data();
                if (rows * cols == r->Count())
                {
                    m24.Resize(rows);
                    {
                        int zero = 0;
                        for (a = 0; a < rows; a++)
                            m24.b[a].Resize(cols, &zero);
                    }
                    int k = 0;
                    for (a = 0; a < rows; a++)
                        for (int x = 0; x < cols; x++, k++)
                            m24.b[a].b[x] = data[k];
                }
            }
        }
    }
    return ok;
}
#pragma code_seg()
// submitted: wave14-c; model claude-opus-5-5
// fixes-bug: best draft uses volatile, returns an uninitialised ok when a property is missing, and passes an uninitialised fill value to the row Resize (zero=0 placed after the loop)
// improves: 006EA3F0




// submitted: noratheexplora
// improves: 006EA3F0
