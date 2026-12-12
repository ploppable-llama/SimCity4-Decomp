struct Surf_0085E7F0 { char* base; int pitch; unsigned w; unsigned h; int a4; int a5; };
struct Par_0085E7F0 { unsigned x; unsigned y; int a2; int a3; int k; unsigned alpha; unsigned c; };
struct A_0085E7F0 { unsigned a; };
inline unsigned Conv_0085E7F0(unsigned c) { A_0085E7F0 p; p.a = (c >> 8) & 0xf0; return (p.a >> 4) + p.a; }
#define LOAD unsigned v = *sp;
#pragma code_seg(".text$0085E7F0")
void __cdecl FUN_0085E7F0(unsigned* spans, int n, Surf_0085E7F0 dst, Surf_0085E7F0 src, Par_0085E7F0 p)
{
    do {
        unsigned s = spans[0];
        unsigned e = spans[1];
        spans += 2;
        unsigned x = s & 0xffff;
        unsigned y = s >> 16;
        unsigned char* d = (unsigned char*)(dst.base + y * dst.pitch) + x;
        unsigned short* sp = (unsigned short*)(src.base + y * src.pitch) + x;
        for (unsigned len = e - s; len; --len) {
            LOAD
            sp++;
            *d = (unsigned char)Conv_0085E7F0(v);
            d++;
        }
    } while (--n);
}
#pragma code_seg()
// submitted: noratheexplora; model claude
// improves: 0085E7F0
