void __cdecl RZFree(void*);
struct cStr {
    char* b; char* e; char* c;
    cStr() {}
    cStr(const cStr& o);                                          // 0x408A20
    void init(const char* f, const char* l, char* al);            // 0x408420
    void assign(const char* f, const char* l, char* al);          // 0x408A70
};
struct cStrD : cStr {
    cStrD(const char* f, const char* l, char* al) { b = 0; e = 0; c = 0; init(f, l, al); }
    ~cStrD() { if (b) RZFree(b); }
};
struct __declspec(novtable) cIGZString { virtual void q0(); };
struct cToken : cIGZString, cStr { unsigned rc; };
struct cTokenVec {
    cToken* b; cToken* e; cToken* c;
    unsigned size() const { return e - b; }
};
struct cParticleDef {
    char d[0x1b8];
    int* ids_b; int* ids_e; int* ids_c;
    char d2[0x208 - 0x1c4];
    cParticleDef();                                    // 0x5B1660
    ~cParticleDef();                                   // 0x59ECB0
    cParticleDef& operator=(const cParticleDef& o);    // 0x5B1CB0
};
struct cParseError { char d[0x1c]; };
void __cdecl FormatError(cParseError* e, const char* fmt, ...);        // 0x67A250
__declspec(noreturn) void __stdcall ThrowError(cParseError* e, void* ti);  // 0x9EF84F
extern char g_parseErrorTI[];
bool __cdecl StrEquals(const cStr* s, const char* t);               // 0x418A40
struct cParticleLib { virtual void l0(); virtual void l1(); virtual void l2(); virtual void l3();
    virtual void l4(); virtual void l5(); virtual void l6(); virtual void l7();
    virtual bool Lookup(const char* name, cParticleDef* def); };
struct VB1 { int v1; };
struct VB2 { int v2; };
struct cEffect : virtual VB1, virtual VB2 {
    virtual void e0();
    char p8[0x90 - 8];
    cParticleLib* lib;
    char p94[0xe0 - 0x94];
    cStr name;
    char pec[0xf0 - 0xec];
    cParticleDef def;
    char p2f8[0x494 - 0x2f8];
    int lastId;
    float scale;
};
struct cEffectParser {
    virtual void p0(); virtual void p1(); virtual void p2();
    virtual void Register(VB2& e);
    void ParseParticle(cTokenVec* v, cEffect* o);
};
#pragma code_seg(".text$005A1A50")
void cEffectParser::ParseParticle(cTokenVec* v, cEffect* o)
{
    cParseError err;
    if (v->size() <= 1) {
        FormatError(&err, "No name specified!");
        ThrowError(&err, g_parseErrorTI);
    }
    char al;
    const cStr* q = &v->b[1];
    cStrD s(q->b, q->e, &al);
    {
        cStr c(s);
        char* p;
        if (&c != &o->name) {
            p = c.b;
            o->name.assign(p, c.e, &al);
        } else
            p = c.b;
        if (p)
            RZFree(p);
    }
    o->def = cParticleDef();
    cToken* t = v->b;
    unsigned cnt = v->e - t;
    if (cnt > 2 && !StrEquals(&t[2], ":")) {
        FormatError(&err, "Expecting ':'");
        ThrowError(&err, g_parseErrorTI);
    }
    if (cnt > 3 && o->lib && !o->lib->Lookup(t[3].b, &o->def)) {
        FormatError(&err, "Unknown particle definition: %s", v->b[3].b);
        ThrowError(&err, g_parseErrorTI);
    }
    if (o->def.ids_b != o->def.ids_e)
        o->lastId = o->def.ids_e[-1];
    else
        o->lastId = 0;
    o->scale = 1.0f;
    Register(*o);
}
#pragma code_seg()
// submitted: noratheexplora; model claude
// improves: 005A1A50
