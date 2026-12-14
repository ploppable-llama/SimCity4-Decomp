//@@block 00811130
#define VP_(a,b) a##b
#define VP(a,b) VP_(a,b)
#define V1 virtual void VP(vslot,__COUNTER__)();
#define V4 V1 V1 V1 V1
struct Strm879 { V4 V1 V1 virtual unsigned Tell(); V4 V1 V1 V1 virtual bool Read(void*, int); };
extern "C" __declspec(dllimport) void __stdcall Sleep(unsigned long);
struct MC879 {
    char pad[0x120]; Strm879* s; unsigned x124; char pad2[0x170 - 0x128]; int x170;
    bool A();
    bool Cmd(unsigned, bool);
    bool C();
    bool Skip();
    bool D();
    void Stop();
    bool PlayTo(int target);
};

#pragma code_seg(".text$00811130")
#define BODY \
        bool more = target > x170 + 1; \
        idle = false; \
        unsigned tag = 0; \
        ok = st->Read(&tag, 4); \
        if (ok) { \
            switch (tag) { \
            case 0x6c434353: ok = A(); break; \
            case 0x6544414d: if (!more) ok = Cmd(0x6544414d, 0); else Skip(); break; \
            case 0x6b44414d: case 0x6d44414d: ok = Cmd(tag, more); break; \
            case 0x6c444353: ok = C(); break; \
            case 0x6c454353: { int tmp; s->Read(&tmp, 4); ok = true; break; } \
            case 0x6c484353: ok = D(); break; \
            default: Skip(); break; \
            } \
        }
bool MC879::PlayTo(int target)
{
    Strm879* st = s;
    if (st == 0) return false;
    bool ok = true; bool idle = true;
    while (x170 < target) {
        BODY
        if (st->Tell() < x124 && ok) continue;
        Stop(); return ok;
    }
    if (idle) Sleep(1);
    return ok;
}
#pragma code_seg()
// submitted: noratheexplora
