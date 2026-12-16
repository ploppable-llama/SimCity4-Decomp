#include <list>
struct Span_00A6CC10 {
    int x0;   // 0x0
    int y0;   // 0x4
    int x1;   // 0x8
    int y1;   // 0xc
};
#pragma code_seg(".text$00A6CC10")
void AddSpan_00A6CC10(std::list<Span_00A6CC10> &spans, const Span_00A6CC10 &s, bool atFront)
{
    for (std::list<Span_00A6CC10>::iterator it = spans.begin(); it != spans.end(); ++it) {
        Span_00A6CC10 &v = *it;
        if (s.y0 == v.y0 && s.y1 == v.y1) {
            if (s.x0 == v.x1) { v.x1 = s.x1; return; }
            if (s.x1 == v.x0) { v.x0 = s.x0; return; }
        }
        if (s.x0 == v.x0 && s.x1 == v.x1) {
            if (s.y0 == v.y1) { v.y1 = s.y1; return; }
            if (s.y1 == v.y0) { v.y0 = s.y0; return; }
        }
    }
    if (atFront)
        spans.push_front(s);
    else
        spans.push_back(s);
}
#pragma code_seg()
// submitted: noratheexplora
