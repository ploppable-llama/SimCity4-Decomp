#include <list>
#include <vector>
#include <hash_map>
#include <algorithm>
typedef unsigned int uint32_t;
template <class T> class G1700ARC_004737E0_004737E0
{
public:
	G1700ARC_004737E0_004737E0() : p(0) {}
	G1700ARC_004737E0_004737E0(G1700ARC_004737E0_004737E0 const &other)
	{
		p = other.p;
		if (p)
			p->AddRef();
	}
	~G1700ARC_004737E0_004737E0()
	{
		if (p)
			p->Release();
	}
	G1700ARC_004737E0_004737E0 &operator=(T *q)
	{
		T *old = p;
		if (q != old)
		{
			if (q)
				q->AddRef();
			p = q;
			if (old)
				old->Release();
		}
		return *this;
	}
	G1700ARC_004737E0_004737E0 &operator=(G1700ARC_004737E0_004737E0 const &other)
	{
		if (&other != this)
		{
			T *q = other.p;
			T *old = p;
			if (q != old)
			{
				if (q)
					q->AddRef();
				p = q;
				if (old)
					old->Release();
			}
		}
		return *this;
	}
	T *operator->() const { return p; }
	operator T *() const { return p; }
	T *p;
};
struct G1700U_004737E0_004737E0 { virtual bool QueryInterface(uint32_t iid, void **o) = 0; virtual uint32_t AddRef() = 0; virtual uint32_t Release() = 0; };
struct G1700Msg_004737E0_004737E0 : G1700U_004737E0_004737E0 { virtual bool Create(uint32_t iid, void **o) const = 0; virtual uint32_t GetType() const = 0; };
struct G1700Tgt_004737E0_004737E0 : G1700U_004737E0_004737E0 { virtual bool DoMessage(G1700Msg_004737E0_004737E0 *msg) = 0; };
struct G1700F_004737E0_004737E0 { G1700Msg_004737E0_004737E0 *m; G1700F_004737E0_004737E0() {} G1700F_004737E0_004737E0(G1700Msg_004737E0_004737E0 *x) : m(x) {} void operator()(G1700ARC_004737E0_004737E0<G1700Tgt_004737E0_004737E0> const &r) const { G1700Tgt_004737E0_004737E0 *t = r.p; t->DoMessage(m); } };
struct G1700CS_004737E0_004737E0 { virtual uint32_t Release(); virtual uint32_t Lock(); virtual uint32_t Unlock(); void *data; };
struct G1700S_004737E0_004737E0 {
	typedef std::list< G1700ARC_004737E0_004737E0<G1700Tgt_004737E0_004737E0> > TL_004737E0;
	typedef std::hash_map<uint32_t, TL_004737E0 *> TM_004737E0;
	char pad_0xad0[0x20]; G1700CS_004737E0_004737E0 lock; char pad_0x28[0x64 - 0x28]; int depth; char pad_0x68[0x6c - 0x68];
	TM_004737E0 targets;
	void DoDelayed_0092E8B5_004737E0();
	bool MessageSend(G1700Msg_004737E0_004737E0 *msg);
};
#pragma code_seg(".text$004737E0")
bool G1700S_004737E0_004737E0::MessageSend(G1700Msg_004737E0_004737E0 *msg)
{
	std::vector< G1700ARC_004737E0_004737E0<G1700Tgt_004737E0_004737E0> > v;
	lock.Lock();
	DoDelayed_0092E8B5_004737E0();
	depth++;
	uint32_t type = msg->GetType();
	for (;;)
	{
		TM_004737E0::iterator it = targets.find(type);
		if (it != targets.end())
		{
			TL_004737E0 *l = it->second;
			for (TL_004737E0::iterator lt = l->begin(); lt != l->end(); ++lt)
			{
				G1700Tgt_004737E0_004737E0 *t = *lt;
				v.push_back(G1700ARC_004737E0_004737E0<G1700Tgt_004737E0_004737E0>());
				v.back() = t;
			}
		}
		if (type == 0)
			break;
		type = 0;
	}
	depth--;
	lock.Unlock();
	try {
		typedef std::vector< G1700ARC_004737E0_004737E0<G1700Tgt_004737E0_004737E0> >::iterator It;
		for (It i = v.begin(); i != v.end(); ++i) {
			It j = i;
			G1700Tgt_004737E0_004737E0 *t = *j;
			t->DoMessage(msg);
		}
	} catch (...) {

		v.clear();
		throw;
	}
	return true;
}
#pragma code_seg()
