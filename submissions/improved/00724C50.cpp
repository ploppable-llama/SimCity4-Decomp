//@@block 00724C50
#include <vector>
typedef unsigned char uchar; typedef unsigned int uint; typedef unsigned short ushort;
void* __cdecl FUN_009eeb70(void*, const void*, uint);
void __cdecl FUN_0090cf63(void*);
struct PathNode { ushort xy; ushort pad; PathNode* next; };
struct TrueType {};
struct FwdTag {};
struct Alloc { Alloc() {} };
struct PtrVec {
    PathNode** first; PathNode** last; PathNode** eos;
    PtrVec(uint n, PathNode* const& val, const Alloc& a);
    ~PtrVec() { FUN_0090cf63(first); }
};
typedef std::vector<uchar> ByteVec;
struct ByteVecX : ByteVec { void push_back_ool(const uchar& x); };
#pragma code_seg(".text$00724C50")
void __stdcall FUN_00724c50(PathNode* list, ByteVec* out, int* count, char forward)
{
    uchar buf[0x100];
    out->clear();
    *count = 0;
    if (list == 0)
        return;
    int n = 0;
    PathNode* p = list;
    do {
        p = p->next;
        n++;
    } while (p);
    *count = n;
    PtrVec v(n, 0, Alloc());
    p = list;
    PathNode** it;
    if (!forward) {
        it = v.first;
        PathNode** q = it + n;
        do {
            *--q = p;
            p = p->next;
        } while (p);
    } else {
        PathNode** q = v.first;
        do {
            *q++ = p;
            p = p->next;
        } while (p);
        it = v.first;
    }
    PathNode* e = *it++;
    uchar c = 0;
    out->push_back(c);
    uint hi = e->xy >> 8;
    uint lo = e->xy & 0xff;
    c = (uchar)hi;
    out->push_back(c);
    c = (uchar)lo;
    out->push_back(c);
    c = 0;
    for (; it != v.last; ++it) {
        uint w = (*it)->xy;
        uint ph = hi, pl = lo;
        hi = w >> 8;
        lo = w & 0xff;
        short dx = (short)(hi - ph);
        short dz = (short)(lo - pl);
        int dir;
        if (dx == 0) {
            if (dz == -1) dir = 1;
            else if (dz == 1) dir = 3;
            else return;
        } else {
            if (dz != 0) return;
            if (dx == -1) dir = 0;
            else if (dx == 1) dir = 2;
            else return;
        }
        if (c == 0xff) {
            out->push_back(0x40);
            out->push_back(c);
            out->insert(out->end(), buf, buf + 0x40);
            c = 0;
        }
        uint shift = (c & 3) * 2;
        if (shift == 0)
            buf[c >> 2] = (uchar)dir;
        else
            buf[c >> 2] |= (uchar)(dir << shift);
        ++c;
    }
    if (c != 0) {
        ((ByteVecX*)out)->push_back_ool(0x40);
        ((ByteVecX*)out)->push_back_ool(c);
        out->insert(out->end(), buf, buf + (c >> 2) + ((c & 3) != 0));
    }
}
#pragma code_seg()
// submitted: noratheexplora
// fixes-bug: best draft is volatile and wrong code (gm1406 returned without freeing the vector, flush block before the loop); clean real-STLport rewrite (vector<uchar> clear/push_back/range insert, PathNode* buffer freed on every path)
// improves: 00724C50
