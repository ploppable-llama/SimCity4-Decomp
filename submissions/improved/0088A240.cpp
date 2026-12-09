// @place 0088A240 ?Alloc@cIdxBuf@@QAEPAGI@Z
#include <vector>
class cIdxBuf {
public:
	char pad[0x24];
	std::vector<unsigned short> v;
	unsigned used;
	void Flush();
	unsigned short *Alloc(unsigned n);
};
unsigned short *cIdxBuf::Alloc(unsigned n)
{
	unsigned need = used + n;
	if (need > v.size()) {
		if (need > v.capacity()) { Flush(); used = 0; }
		v.resize(need, 0);
	}
	unsigned short *r = &v[used];
	used += n;
	return r;
}
// submitted: noratheexplora; model claude-opus-5-5
// improves: 0088A240
