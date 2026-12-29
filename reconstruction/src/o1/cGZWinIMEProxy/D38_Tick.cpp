// flags: o1
// NM 00993CE7 Obj::OnTick: orig 319 B, ours 319 B, ~20 diff lines; flag byte lives in memory ([ebp-1], stored after the 0x30/0x34 stores, reloaded for the second if(!flag)); volatile makes it worse. Earlier near miss from f13_b_nm.cpp, now standalone.
typedef unsigned int uint32_t;
typedef unsigned char uint8_t;
#define FLD(t, o) (*(t *)((char *)this + (o)))
template <int N> struct Idx {};
template <int N> struct Fill : Fill<N - 1> { virtual void f(Idx<N>) = 0; };
template <> struct Fill<0> {};
struct Obj { bool OnTick(int); };
struct cGZMessage { uint32_t type, data1, data2, data3; };
class IU { public: virtual bool QI(uint32_t, void **) = 0; virtual uint32_t AddRef() = 0; virtual uint32_t Release() = 0; };
struct IUPtr
{
	IUPtr() : p(0) {}
	~IUPtr() { if (p) p->Release(); }
	IU **operator&() { if (p) { IU *t = p; p = 0; t->Release(); } return &p; }
	IU *p;
};
class ISrc : public Fill<36> { public: virtual IU *s36() = 0; };
class IWin3c : public Fill<8> { public: virtual bool s8() = 0; virtual void s9(int) = 0; };
class ISend : public Fill<3> { public: virtual void s3(cGZMessage *) = 0; };

#pragma code_seg(".text$00993CE7")
bool Obj::OnTick(int)
{
	if (!(++FLD(uint32_t, 0x28) & 3))
	{
		ISrc *src = FLD(ISrc *, 0x40);
		if (src && FLD(IWin3c *, 0x3c))
		{
			IU *cur = src->s36();
			if (!(FLD(IU *, 0x44) == cur && (FLD(uint32_t, 0x28) & 7)))
			{
				uint8_t flag = FLD(uint8_t, 0x38);
				{ IU **p44 = &FLD(IU *, 0x44); *p44 = cur; }
				FLD(uint32_t, 0x30) = 0x7fffffff;
				FLD(uint32_t, 0x34) = 0x7fffffff;
				if (!flag)
				{
					IUPtr r0, r1, r2;
					IU **pc = &cur;
					if ((*pc)->QI(0x231a1c57, (void **)&r0) || FLD(IU *, 0x44)->QI(0x2ac44a90, (void **)&r1) || FLD(IU *, 0x44)->QI(0x2ac44a93, (void **)&r2))
						flag = 1;
				}
				if (!*(volatile uint8_t *)&flag)
				{
					cGZMessage msg;
					msg.type = 0xbe10a20;
					msg.data1 = 0;
					msg.data2 = 2;
					msg.data3 = 2;
					FLD(ISend *, 0x2c)->s3(&msg);
					if (msg.data1)
					{
						FLD(uint32_t, 0x30) = msg.data2;
						FLD(uint32_t, 0x34) = msg.data3;
					}
					else if (FLD(IWin3c *, 0x3c)->s8())
						FLD(IWin3c *, 0x3c)->s9(0);
				}
			}
		}
	}
	return true;
}
#pragma code_seg()
