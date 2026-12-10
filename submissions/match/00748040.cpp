#include <list>
struct Rect6 { int x0, y0, x1, y1; bool IsValid() const { return x0 <= x1 && y0 <= y1; } };
struct Area6 { Rect6 r; int a, b; Area6() {} Area6(const Rect6& rr) : r(rr), a(0), b(0) {} };
struct Self6 { char pad[0x1b0]; std::list<Area6> areas; void Merge(Rect6* r); };
// @place 00748040 ?Merge@Self6@@QAEXPAURect6@@@Z
void Self6::Merge(Rect6* r)
{
    if (r->IsValid()) {
    Area6 A(*r);
    for (std::list<Area6>::iterator it = areas.begin(); it != areas.end(); ) {
        if (it->r.x1 >= A.r.x0 && it->r.x0 <= A.r.x1 && it->r.y1 >= A.r.y0 && it->r.y0 <= A.r.y1) {
            if (A.r.x0 >= it->r.x0) A.r.x0 = it->r.x0;
            if (A.r.y0 >= it->r.y0) A.r.y0 = it->r.y0;
            if (A.r.x1 <= it->r.x1) A.r.x1 = it->r.x1;
            if (A.r.y1 <= it->r.y1) A.r.y1 = it->r.y1;
            areas.erase(it++);
        } else ++it;
    }
    areas.push_back(A);
    }
}
// submitted: noratheexplora
