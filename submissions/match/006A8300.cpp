#include <map>
#include <algorithm>

// Orders keys by the value that a map gives them.
struct FloatMapLess
{
	std::map<unsigned long, float> values;
	bool operator()(unsigned long a, unsigned long b)
	{
		float valueA = values[a];
		float valueB = values[b];
		return valueA < valueB;
	}
};
template void std::__partial_sort(unsigned long *, unsigned long *, unsigned long *, unsigned long *, FloatMapLess);
// @place 006A8300 ??$__partial_sort@PAKKUFloatMapLess@@@_STL@@YAXPAK000UFloatMapLess@@@Z
// submitted: noratheexplora; model Claude Opus 5.6
