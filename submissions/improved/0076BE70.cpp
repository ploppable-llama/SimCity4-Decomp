// ---- generated vtable types (work/gx/vtypes.py): use these, do not redefine; adjust param/return types only ----
struct cSC4GraphsViewWinProc_VT {        // vtable 00ab4fe0, 5 slots (OpenSC4 ABI tables)
    virtual int slot0(int, int);   // +0x0
    virtual int slot1();   // +0x4
    virtual int slot2();   // +0x8
    virtual int DoWinProcMessage(int, int);   // +0xc
    virtual int DoWinMsg(int, int, int, int, int);   // +0x10
};
// ---- end generated types ----
//@@block 0076BE70
#define VP_(a,b) a##b
#define VP(a,b) VP_(a,b)
#define V1 virtual void VP(vslot,__COUNTER__)();
#define V4 V1 V1 V1 V1
#define V16 V4 V4 V4 V4
#define V64 V16 V16 V16 V16
extern "C" double __cdecl log(double);
extern "C" double __cdecl fabs(double);
extern "C" double __cdecl ceil(double);
#pragma intrinsic(log, fabs)
void __cdecl rzfree(void*);

struct DateSub {
    V16 V4 V4 V1 V1 V1
    virtual int Cmp(DateSub*); // 27
    int val;
    int Day();
    void Set(int);
};
struct RZDatePart { virtual void r0(); int v; };
struct cGZDate : RZDatePart, DateSub {
    DateSub& S() { return *this; }
    cGZDate(int);
    cGZDate();
    ~cGZDate();
    __forceinline void Assign(const cGZDate& o) { v = o.v; val = o.val; }
};
struct FloatVec {
    float* p; float* e; float* c;
    FloatVec();
    __forceinline ~FloatVec() { if (p) rzfree(p); }
    void resize(unsigned, const float&);
};
struct StrData { char* p; int a; int b; void erase(unsigned, unsigned); };
struct Str {
    virtual void v0();
    StrData d;
    __forceinline ~Str() { if (d.p) rzfree(d.p); }
};
struct SeriesInfo {
    char on; char pad1[7];
    char vis; char pad2[3];
    int color;
    int one;
    Str name;
    int tail;
    SeriesInfo();
};
struct SL {
    virtual void v0();
    char* p; int a; int b; int c; int d; int e; int f;
    SL(unsigned, unsigned, int, int);
    __forceinline ~SL() { if (p) rzfree(p); }
};
struct ScaleEnt { int count; unsigned step; int id; };
extern ScaleEnt gScale[];

struct IGraph2 {
    V1 V1 virtual void Release();
    V16 V1 V1 virtual void SetLine(FloatVec*, unsigned); // 21
    V4 V4 V4 virtual float Max(int); // 34
};
struct IGraph1 {
    V1 V1 virtual void Release();
    V1 V1 virtual void SetCount(unsigned); // 5
    V1 V1 virtual void Clear(); // 8
    V4 V1 virtual void AddSeries(SeriesInfo*, unsigned); // 14
    V1 V1 virtual void SetLabel(const SL&); // 17
    V1 virtual void Commit(); // 19
    virtual void AddPoint(float, int, int); // 20
    V4 virtual float Max(int); // 25
    virtual float Min(int); // 26
};
struct IAxis {
    V4 V4 V4 V1 V1 V1
    virtual void SetMin(int, float); // 15
    virtual void SetMax(int, float); // 16
    V4 V1 V1 V1
    virtual void SetStep(int, float); // 24
    V1 V1
    virtual void SetMode(int, int); // 27
};
struct ICfg { V4 virtual char Enabled(int); };
struct IGraph {
    virtual bool Query(unsigned, void*);
    V16 V16 V1 V1 V1
    virtual bool Child(int, int, ICfg**); // 36
};
#define AXIS(g) ((IAxis*)((char*)(g) + 0xd8))
struct IData { V4 V4 virtual bool Get(int, DateSub*, float*); };
struct ICity { V16 V16 virtual IData* Data(); };
struct IDateSvc {
    V4 V1 virtual void Today(DateSub*); // 5
    V1 V1 virtual int Day(); // 8
};
extern IDateSvc* gDateSvc;
extern ICity* gCity;
struct IGS { V16 V16 V1 V1 virtual int Color(unsigned, unsigned, unsigned); };
IGS* RZ_GS();

struct Series {
    int id; int id2; int line; int op;
    unsigned char r, g, b; char pad0;
    float scale;
    char pad[0x14];
    char enabled; char pad3[3];
};
struct BoolMap { char& operator[](const unsigned&); };

struct cSC4GraphsViewWinProc {
    char pad0[0x10];
    int mode;
    char pad1[0x10];
    IGraph* graph;
    int pad2;
    Series* series;
    char pad3[8];
    BoolMap enabledMap;
    char pad4[8];
    unsigned nSeries;
    unsigned nLines;
    int scaleIdx;
    float hi;
    float lo;
    float stepOverride;
    void RefreshGraph();
};

#define NOVAL_HI ((int)0xff7fffff)
#define NOVAL_LO 0x7f7fffff

#pragma code_seg(".text$0076BE70")
void cSC4GraphsViewWinProc::RefreshGraph()
{
    if (!graph)
    {
        return;
    }
    switch (mode)
    {
        case 2:
        {
            IGraph2* g = 0;
            if (!graph->Query(0x22cf2351, &g))
            {
                break;
            }
            cGZDate end(gDateSvc->Day());
            cGZDate start(end.S().Day() - 0x3c);
            IData* data = gCity->Data();
            FloatVec lines[0x10];
            unsigned i;
            for (i = 0; i < nLines; i++)
            {
                float zero = 0.0f;
                lines[i].resize(nSeries, zero);
            }
            for (unsigned j = 0; j < nSeries; j++)
            {
                float v;
                Series* s = &series[j];
                if (!data->Get(s->id, &end.S(), &v))
                {
                    v = 0.0f;
                }
                if (s->op == 5 && *(int*)&hi != NOVAL_HI && *(int*)&lo != NOVAL_LO)
                {
                    if (v > 0.0f)
                    {
                        v = (float)((log(v) / log(hi) + v / hi) * hi * 0.5f);
                    }
                    else
                    {
                        if (v < 0.0f)
                        {
                            v = (float)((log(-v) / log(-lo) + v / lo) * lo * 0.5f);
                        }
                    }
                }
                lines[s->line].p[j] = v * s->scale;
            }
            for (i = 0; i < nLines; i++)
            {
                g->SetLine(&lines[i], i);
            }
            float maxv = g->Max(1);
            float minv = 0.0f;
            float step;
            if (*(int*)&hi != NOVAL_HI)
            {
                maxv = hi;
            }
            if (*(int*)&lo != NOVAL_LO)
            {
                minv = lo;
            }
            unsigned range = (unsigned)(maxv - minv);
            unsigned scale = 1;
            if (range < scale)
            {
                maxv = 1.0f;
                step = 0.2f;
                AXIS(graph)->SetMode(1, 1);
            }
            else
            {
                if (range < 3)
                {
                    float maxv_ip824 = (float)ceil(maxv);
                    step = 0.5f;
                    AXIS(graph)->SetMode(1, 1);
                }
                else
                {
                    while (range >= 100)
                    {
                        scale = (unsigned)(scale * 10.0);
                        range = (range + 9) / 10;
                    }
                    if (range > 50)
                    {
                        step = (float)(scale * 10.0);
                    }
                    else
                    {
                        if (range > 20)
                        {
                            step = (float)(scale * 5.0);
                        }
                        else
                        {
                            if (range > 10)
                            {
                                step = (float)(scale * 4.0);
                            }
                            else
                            {
                                if (range > 5)
                                {
                                    step = (float)(scale * 2.0);
                                }
                                else
                                {
                                    step = (float)scale;
                                }
                            }
                        }
                    }
                    if (*(int*)&hi == NOVAL_HI)
                    {
                        maxv = (float)(maxv * 1.0526315789473684);
                    }
                    AXIS(graph)->SetMode(1, 0);
                }
            }
            if (stepOverride != 0.0f)
            {
                step = stepOverride;
            }
            AXIS(graph)->SetMin(1, minv);
            AXIS(graph)->SetMax(1, maxv);
            AXIS(graph)->SetStep(1, step);
            IGraph2* c_27 = g;
            c_27->Release();
            break;
        }
        case 1:
        {
            IGraph1* g = 0;
            if (!graph->Query(0x12cf2351, &g))
            {
                break;
            }
            int count = gScale[scaleIdx].count;
            unsigned dstep = gScale[scaleIdx].step;
            g->Clear();
            g->SetCount(nSeries);
            unsigned shown = 0;
            for (unsigned i = 0; i < nSeries; i++)
            {
                Series* s = &series[i];
                ICfg* cfg;
                if (graph->Child(i + 0x4000000, 0x8810, &cfg))
                {
                    char en = cfg->Enabled(1);
                    unsigned key = s->id;
                    s->enabled = en;
                    enabledMap[key] = en;
                }
                else
                {
                    s->enabled = 1;
                }
                if (s->enabled)
                {
                    SeriesInfo info;
                    info.on = 0;
                    info.vis = 1;
                    info.color = RZ_GS()->Color(s->r, s->g, s->b);
                    info.one = 1;
                    info.name.d.erase(0, (unsigned)-1);
                    g->AddSeries(&info, shown);
                    shown++;
                }
            }
            cGZDate cursor(gDateSvc->Day() - 4);
            {
                cGZDate today;
                gDateSvc->Today(&today.S());
                IData* data = gCity->Data();
                cursor.S().Set((cursor.S().Day() + dstep - 1) / dstep * dstep);
                int n = count + 1;
                cursor.S().Set(cursor.S().Day() - n * dstep);
                do
                {
                    cGZDate a(cursor.S().Day() + dstep);
                    cGZDate b(cursor.S().Day() - 1);
                    int idx = 0;
                    for (unsigned k = 0; k < nSeries; k++)
                    {
                        Series* s = &series[k];
                        if (s->enabled)
                        {
                            float v, w;
                            int c = today.S().Cmp(&cursor);
                            if (!c)
                            {
                                *(int*)&v = c;
                                goto w0;
                            }
                            if (!data->Get(s->id, &a.S(), &v))
                            {
                                v = 0.0f;
                            }
                            if (s->op && !data->Get(s->id2, &a.S(), &w))
                            {
                                w0:
                                w = 0.0f;
                            }
                            switch (s->op)
                            {
                                case 1:
                                v = w + v;
                                break;
                                case 2:
                                v = v - w;
                                break;
                                case 3:
                                v = w * v;
                                break;
                                case 4:
                                if (fabs(w) > 1e-7)
                                {
                                    v = v / w;
                                }
                                else
                                {
                                    v = 0.0f;
                                }
                                break;
                            }
                            v = v * s->scale;
                            g->AddPoint(v, idx, -1);
                            idx++;
                        }
                    }
                    cursor.Assign(a);
                }
                while (--n);
            }
            g->Commit();
            g->SetLabel(SL(0x6a231eaa, gScale[scaleIdx].id + 1, 1, 0));
            g->SetLabel(SL(0x6a231eaa, 0x8a5d420d, 1, count));
            float maxv = g->Max(1);
            float minv = g->Min(1);
            float step;
            if (minv > 0.0)
            {
                minv = 0.0f;
            }
            if (*(int*)&hi != NOVAL_HI)
            {
                maxv = hi;
            }
            if (*(int*)&lo != NOVAL_LO)
            {
                minv = lo;
            }
            unsigned range = (unsigned)(maxv - minv);
            unsigned scale = 1;
            if (range < scale)
            {
                maxv = 1.0f;
                step = 0.2f;
                AXIS(graph)->SetMode(1, scale);
            }
            else
            {
                if (range < 3)
                {
                    maxv = (float)ceil(maxv);
                    step = 0.5f;
                    AXIS(graph)->SetMode(1, 1);
                }
                else
                {
                    while (range >= 100)
                    {
                        scale = (unsigned)(scale * 10.0);
                        range = (range + 9) / 10;
                    }
                    if (range > 50)
                    {
                        step = (float)(scale * 10.0);
                    }
                    else
                    {
                        if (range > 20)
                        {
                            step = (float)(scale * 5.0);
                        }
                        else
                        {
                            if (range > 10)
                            {
                                step = (float)(scale * 4.0);
                            }
                            else
                            {
                                if (range > 5)
                                {
                                    step = (float)(scale * 2.0);
                                }
                                else
                                {
                                    step = (float)scale;
                                }
                            }
                        }
                    }
                    if (*(int*)&hi == NOVAL_HI)
                    {
                        maxv = (float)(maxv * 1.0526315789473684);
                    }
                    AXIS(graph)->SetMode(1, 0);
                }
            }
            if (stepOverride != 0.0f)
            {
                step = stepOverride;
            }
            AXIS(graph)->SetMin(0, 0.0f);
            AXIS(graph)->SetMin(1, minv);
            AXIS(graph)->SetMax(1, maxv);
            AXIS(graph)->SetStep(1, step);
            g->Release();
            break;
        }
        case 0:
        break;
    }
}
#pragma code_seg()








// submitted: noratheexplora
// fixes-bug: best draft calls the date compare (vtable slot 27, +0x6c) non-virtually on a DateSub member, so cl emits a direct call to a non-existent DateSub::Cmp; original dispatches through the cIGZDate subobject vtable. Rewrite makes the date interface a base class of cGZDate (RZDatePart, DateSub) so the call is virtual; rest is register allocation
// improves: 0076BE70
