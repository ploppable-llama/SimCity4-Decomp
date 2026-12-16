struct DequeIt439 { void *cur, *first, *last, *node; };
struct Deque439
{
	DequeIt439 start, finish;
	void *map;
	unsigned mapSize;
	void InitializeMap(unsigned count);   // 0x00990F20 _Deque_base<sEl>::_M_initialize_map
	__forceinline void Construct()
	{
		start.cur = 0; start.first = 0; start.last = 0; start.node = 0;
		finish.cur = 0; finish.first = 0; finish.last = 0; finish.node = 0;
		map = 0; mapSize = 0;
		InitializeMap(0);
	}
};
struct cRZRefCount439 { void *vt; int refCount; cRZRefCount439 *Ctor(); };   // 0x0090D957
// cGfxSys (0x009916E0): constructor body; vptrs and the cRZRefCount base at +8 are written by hand.
// TODO(layout): the two interface bases at +0 and +4 are not declared yet, so the vtables are stored as constants.
struct G439 {
	void *vt0, *vt4;
	cRZRefCount439 refCount8;   // +0x08
	int f10;
	int *vecBegin, *vecEnd, *vecCap;   // +0x14 vector
	int f20;
	Deque439 deque24;   // +0x24
	char pad_0x4c[0x5c - 0x4c];
	bool flag5c;
	int f60;
	G439 *Ctor();
};
#pragma code_seg(".text$009916E0")
G439 *G439::Ctor()
{
	vt0 = (void *)0xadb26c;
	vt4 = (void *)0xadb29c;
	refCount8.Ctor();
	vt0 = (void *)0xadb2e0;
	vt4 = (void *)0xadb2c8;
	refCount8.vt = (void *)0xadb2b4;
	vecBegin = 0; vecEnd = 0; vecCap = 0;
	f20 = 0;
	deque24.Construct();
	flag5c = 0;
	f60 = 0;
	return this;
}
#pragma code_seg()
// submitted: noratheexplora
// improves: 009916E0
