// @place 0088A240 ?Alloc@cIdxBuf@@QAEPAGI@Z
// An index buffer: a game vector<unsigned short> at +0x24 (resize at 0x465710 takes the fill value by reference).
struct cIdxVec
{
	unsigned short *first, *last, *end;   // +0 +4 +8
	unsigned size() const { return last - first; }
	unsigned capacity() const { return end - first; }
	void resize(unsigned n, const unsigned short &v);   // 0x00465710
	unsigned short &operator[](unsigned i) { return first[i]; }
};
class cIdxBuf {
public:
	char pad_0x00[0x24];
	cIdxVec v;           // +0x24
	unsigned used;       // +0x30
	void Flush();        // 0x00889BF0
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
// submitted: noratheexplora; model Claude Opus 5.5
// fixes-bug: STLport resize(n, T) passes the fill value 0 by value; the callee 0x465710 takes it by reference (orig pushes the address of a zeroed temp)
// improves: 0088A240
