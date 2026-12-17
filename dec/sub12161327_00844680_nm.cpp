struct Surf_00844680 { char* base; int pitch; unsigned w; unsigned h; int a4; int a5; };
struct Par_00844680 { unsigned x; unsigned y; int a2; int a3; int k; unsigned alpha; unsigned c; };
#pragma code_seg(".text$00844680")
struct RGB_00844680 { unsigned r, g, b; };
inline unsigned Conv_00844680(unsigned c) { RGB_00844680 p; p.r = (c >> 8) & 0xf800; p.g = (c >> 5) & 0x7e0; p.b = (c >> 3) & 0x1f; p.b &= 0x1f; p.b += p.r & 0xf800; p.b += p.g & 0x7e0; return p.b; }
#define BODY { unsigned v = *sp; *d = (unsigned short)Conv_00844680(v); }
void __cdecl FUN_00844680(unsigned* spans, int n, Surf_00844680 dst, Surf_00844680 src, Par_00844680 p)
{
    do {
        unsigned s = spans[0];
        unsigned e = spans[1];
        spans += 2;
        unsigned x = s & 0xffff; unsigned y = s >> 16;
        unsigned short* d = (unsigned short*)(dst.base + y * dst.pitch) + x;
        unsigned* sp = (unsigned*)(src.base + y * src.pitch) + x;
        for (unsigned len = e - s; len; --len) {
            BODY
            d++;
            sp++;
        }
    } while (--n);
}
#pragma code_seg()

// submitted: ploppable-llama; model claude-opus-5-5
// improves: 00844680
