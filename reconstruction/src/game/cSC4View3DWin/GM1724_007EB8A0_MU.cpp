#include <hash_map>
#include "gzcom.h"
template <int N> struct Idx_007EB8A0 {};
template <int N> struct Fill : Fill<N - 1> { virtual void f(Idx_007EB8A0<N>) = 0; };
template <> struct Fill<0> { virtual void f(Idx_007EB8A0<0>) = 0; };
typedef std::hash_map<unsigned long, unsigned long> G1724HT_007EB8A0_007EB8A0;
struct G1724H_007EB8A0_007EB8A0 : G1724HT_007EB8A0_007EB8A0 {
	void Erase(const const_iterator &it); // 0x00489CF0
};
struct G1724Msg_007EB8A0_007EB8A0 : cIGZUnknown {
	virtual void s3_007EB8A0(); virtual void s4_007EB8A0();
	virtual void SetType(uint32_t t) = 0;    // 0x14
	virtual void s6_007EB8A0(); virtual void s7_007EB8A0(); virtual void s8_007EB8A0(); virtual void s9_007EB8A0(); virtual void s10_007EB8A0();
	virtual void SetData1(uint32_t v) = 0;   // 0x2c
	virtual void s12_007EB8A0(); virtual void s13_007EB8A0(); virtual void s14_007EB8A0(); virtual void s15_007EB8A0();
	virtual void SetVoid1(void *p) = 0;      // 0x40
};
struct G1724MsgImpl_007EB8A0_007EB8A0 : G1724Msg_007EB8A0_007EB8A0 {
	G1724MsgImpl_007EB8A0_007EB8A0(); // 0x009134D6
	static void *operator new(unsigned int n); // 0x009133DA (framework copy of operator new)
	char pad_0x4[0x2c - 4];
	virtual bool QueryInterface(uint32_t riid, void **ppvObj);
	virtual uint32_t AddRef();
	virtual uint32_t Release();
	virtual void SetType(uint32_t t);
	virtual void SetData1(uint32_t v);
	virtual void SetVoid1(void *p);
};
struct G1724MS_007EB8A0_007EB8A0 : cIGZUnknown { virtual bool Post(G1724Msg_007EB8A0_007EB8A0 *m) = 0; };
extern G1724MS_007EB8A0_007EB8A0 *gG1724MS_007EB8A0_007EB8A0; // 0x00B43CCC
struct G1724_007EB8A0_007EB8A0 {
	char pad_0xad[0x428];
	G1724H_007EB8A0_007EB8A0 triggers;
	void RetractGlobalEffectTrigger(unsigned long id);
};
#pragma code_seg(".text$007EB8A0")
void G1724_007EB8A0_007EB8A0::RetractGlobalEffectTrigger(unsigned long id)
{
	G1724HT_007EB8A0_007EB8A0::iterator it = triggers.find(id);
	if (it != triggers.end()) {
		if ((*it).second > 1) {
			--(*it).second;
		} else {
			triggers.Erase(it);
			G1724MS_007EB8A0_007EB8A0 *ms = gG1724MS_007EB8A0_007EB8A0;
			G1724Msg_007EB8A0_007EB8A0 *m = new G1724MsgImpl_007EB8A0_007EB8A0;
			m->AddRef();
			m->SetType(0xaa375fe8);
			m->SetData1(id);
			m->SetVoid1(0);
			ms->Post(m);
			m->Release();
		}
	}
}
#pragma code_seg()
