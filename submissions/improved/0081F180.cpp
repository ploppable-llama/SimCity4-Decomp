#define VP_(a,b) a##b
#define VP(a,b) VP_(a,b)
#define V1 virtual void VP(vslot,__COUNTER__)();
#define V4 V1 V1 V1 V1
#define V16 V4 V4 V4 V4
#define V64 V16 V16 V16 V16
void* __cdecl RZAlloc(unsigned n);
void __cdecl RZFree(void* p);
struct cAlloc { cAlloc() {} };
struct cStr {
    char* b; char* e; char* c;
    cStr() { b = (char*)RZAlloc(8); e = b; *b = 0; c = b + 8; }
    void assign(const char* f, const char* l, const cAlloc& a);          // 0x408A70
    void append(const char* f, const char* l, const cAlloc& a);          // 0x40EBC0
    void appendStr(const char* f, const char* l, const cAlloc& a);       // 0x4081D0
    void Append(const char* t, unsigned n) { append(t, t + n, cAlloc()); }
    void Append(const cStr* s) { appendStr(s->b, s->e, cAlloc()); }
};
struct __declspec(novtable) cIGZString { virtual void q0(); };
struct cRZString : cIGZString, cStr {
    unsigned rc;
    cRZString() : rc(0) {}
    cRZString(const char* t);
};
struct cIGZOStream { V64 V1 V1 V1 virtual bool Write(const char* p, unsigned* len, int flags); };
struct cRZNetCommandGenerator {
    bool WriteCommandOutput(cIGZOStream* out, cRZString* cmd, cRZString* res, int mode);
};
#pragma code_seg(".text$0081F180")
bool cRZNetCommandGenerator::WriteCommandOutput(cIGZOStream* out, cRZString* cmd, cRZString* res, int mode)
{
    cRZString s;
    if (mode == 2) {
        cRZString hdr("HTTP/1.1 200 OK\nServer: cRZNetCommandGenerator/1.0\nContent-type: text/plain\nConnection: close\n\r\n");
        char* p = hdr.b;
        s.assign(p, hdr.e, cAlloc());
        if (p)
            RZFree(p);
        s.Append("Command:\n   ", 12);
        s.Append(cmd);
        s.Append("\n", 1);
        s.Append("Result:\n   ", 11);
        s.Append(res);
    } else
        s.Append(res);
    s.Append("\n", 1);
    char* b = s.b;
    char* e = s.e;
    unsigned i = 0;
    unsigned len = e - b;
    while (len) {
        out->Write(b + i, &len, 0);
        i += len;
        len = e - i - b;
    }
    if (b)
        RZFree(b);
    return true;
}
#pragma code_seg()
// submitted: noratheexplora; model claude
// improves: 0081F180
