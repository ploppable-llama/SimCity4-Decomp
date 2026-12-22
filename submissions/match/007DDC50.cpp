#include <deque>
#include <list>
struct PathTexture { unsigned int AddRef(); int Release(); };   // 0x4664A0, 0x8090E0
template <class T> class cRZAutoRefCount
{
public:
	cRZAutoRefCount() : p(0) {}
	cRZAutoRefCount(const cRZAutoRefCount &other) : p(other.p) { if (p) p->AddRef(); }
	~cRZAutoRefCount() { if (p) p->Release(); }
	T *p;
};
struct PathVertex { float x, y, z; };
struct Path
{
	Path(int type_, float height_, int color_) : type(type_), color(color_), height(height_) {}
	int type; int color; float height;
	std::deque<PathVertex> vertices;
	cRZAutoRefCount<PathTexture> texture;
	int stripCount;
};
struct cSC4PathView
{
	char pad_0x0[0x14];
	std::list<Path> paths;
	std::list<Path>::iterator current;
	void NewPath(int type, float height, int color);
};
#pragma code_seg(".text$007DDC50")
void cSC4PathView::NewPath(int type, float height, int color)
{
	std::list<Path>::iterator it = paths.begin(), last = paths.end();
	for (; it != last; ++it)
		if (it->height >= height)
			break;
	current = paths.insert(it, Path(type, height, color));
}
#pragma code_seg()
#pragma code_seg()
// submitted: noratheexplora; model Claude Opus 5.6
