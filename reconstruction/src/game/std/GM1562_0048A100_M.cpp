#include <algorithm>
struct Cmp_48A100
{
    bool operator()(void *a, void *b) const { return (unsigned long)a < (unsigned long)b; }
};
// @place 0048A100 ??$__insertion_sort@PAPAXUCmp_48A100@@@_STL@@YAXPAPAX0UCmp_48A100@@@Z
template void std::__insertion_sort<void **, Cmp_48A100>(void **, void **, Cmp_48A100);


