// flags: o1
// f191: small framework members: stream-buffer helpers, auto-ref pair copy, locale copy.
#include <deque>

namespace _STL {
class locale
{
public:
	locale(const locale &o);   // 0x009DD850
	void *p;
};
}

struct sRefI191
{
	sRefI191(const sRefI191 &o);   // 0x004E4BB0
	void *p;
};
struct sRefPair191
{
	sRefPair191(const sRefPair191 &o);
	sRefI191 a;
	sRefI191 b;
};

struct sBuf191
{
	char *ptr;
	int cnt;
};
struct sStream191
{
	virtual void vfn_0x0();
	virtual void vfn_0x4();
	virtual void vfn_0x8();
	virtual void vfn_0xc();
	virtual void vfn_0x10();
	virtual void vfn_0x14();
	virtual void vfn_0x18();
	virtual void vfn_0x1c();
	virtual int Underflow();
	sBuf191 *buf;
	int Peek();
};

struct sIos191
{
	int pad[2];
	int state;
};
struct sVStream191 : virtual sIos191
{
};
struct sFail191
{
	int pad[4];
	sVStream191 *s;
	bool GetError();
};

struct sLoc191
{
	char pad[0x20];
	_STL::locale loc;
	_STL::locale GetLoc() const;
};

struct sInfo191
{
	void *target;
	void *msg;
	~sInfo191();   // 0x00473180
};

#pragma code_seg(".text$0092B418")
_STL::locale sLoc191::GetLoc() const
{
	return loc;
}
#pragma code_seg(".text$0092B9EE")
bool sFail191::GetError()
{
	return s->state != 0;
}
#pragma code_seg(".text$0092D293")
// copy constructor
sRefPair191::sRefPair191(const sRefPair191 &o) : a(o.a), b(o.b) {}
#pragma code_seg()
