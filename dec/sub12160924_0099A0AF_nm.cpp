// flags: o1
typedef unsigned int uint32_t;
typedef unsigned char uint8_t;
struct R16 { int l, t, r, b; int Width() const { return r - l; } int Height() const { return b - t; } void SetWidth(int w) { r = l + w; } void SetHeight(int h) { b = t + h; } };
struct Lim { int minw, minh, maxw, maxh; Lim() : maxw(0x7fffffff), maxh(0x7fffffff), minw(0), minh(0) {} };
struct Msg { uint32_t id; void *p; void *q; int r; };
struct MsgInit : Msg { MsgInit(uint32_t i, void *a, void *b, int c) { id = i; p = a; q = b; r = c; } };
class cIMsgSink
{
public:
	virtual void s0(); virtual void s1(); virtual void s2();
	virtual bool m0c(void *who, Msg *m);
	virtual bool m10(void *who, uint32_t a, void *b, void *c, int d);
};
struct WinA
{
	virtual void v0(); virtual void v1(); virtual void v2(); virtual void v3(); virtual void v4(); virtual void v5(); virtual void v6(); virtual void v7(); virtual void v8(); virtual void v9();
	virtual void v10(); virtual void v11(); virtual void v12(); virtual void v13(); virtual void v14(); virtual void v15(); virtual void v16(); virtual void v17(); virtual void v18(); virtual void v19();
	virtual void v20(); virtual void v21(); virtual void v22(); virtual void v23(); virtual void v24(); virtual void v25(); virtual void v26(); virtual void v27(); virtual void v28(); virtual void v29();
	virtual void v30(); virtual void v31(); virtual void v32(); virtual void v33(); virtual void v34(); virtual void v35(); virtual void v36(); virtual void v37(); virtual void v38(); virtual void v39();
	virtual void v40();
	virtual int GetWidth();    // +0xa4
	virtual int GetHeight();   // +0xa8
	virtual void v43(); virtual void v44(); virtual void v45(); virtual void v46(); virtual void v47();
	virtual void *GetData();   // +0xc0
	char pad4[0xe8 - 4];
	int minW;           // +0xe8
	int minH;           // +0xec
	char padf0[0xfc - 0xf0];
	R16 inner;          // +0xfc
	cIMsgSink *sink;    // +0x10c
	void SetArea(int l, int t, int r, int b);
	void SetAreaBase(int l, int t, int r, int b);   // 0x0099C837
	void F99922F(int w, int h, R16 *out);   // 0x0099922F
	void F9992AE(R16 *in, R16 *out);   // 0x009992AE
	void F999BDD();
	__forceinline void SetWH(int l, int t, int w, int h) { SetAreaBase(l, t, w + l, h + t); }   // 0x00999BDD
	__forceinline bool Post(uint32_t a, void *b, void *c, int d) { return sink->m10(this, a, b, c, d); }
};
#pragma code_seg(".text$0099A0AF")
void WinA::SetArea(int l, int t, int r, int b)
{
	int w = r - l;
	int h = b - t;
	if (w <= minW)
		w = minW;
	if (h <= minH)
		h = minH;
	if (w == GetWidth() && h == GetHeight())
	{
		SetAreaBase(l, t, w + l, h + t);
	}
	else
	{
	if (sink)
	{
		R16 rc;
		F99922F(w, h, &rc);
		Lim lim;
		MsgInit m(0xa2bf8ad2, &lim, &rc, 0);
		if (sink->m0c(this, &m) || (sink && Post(m.id, m.p, m.q, 0)))
		{
			if (rc.Width() >= lim.minw) {
				if (rc.Width() > lim.maxw)
					rc.SetWidth(lim.maxw);
			} else
				rc.SetWidth(lim.minw);
			if (rc.Height() < lim.minh)
				rc.SetHeight(lim.minh);
			else if (rc.Height() > lim.maxh)
				rc.SetHeight(lim.maxh);
			R16 out;
			F9992AE(&rc, &out);
			w = out.r - out.l;
			h = out.b - out.t;
		}
	}
	SetAreaBase(l, t, w + l, h + t);
	F999BDD();
	F99922F(w, h, &inner);
	}
	if (sink)
	{
		Msg m;
		m.p = &inner;
		m.r = 0;
		m.q = 0;
		m.id = 0xa2bf8ad3;
		m.q = GetData();
		if (!sink->m0c(this, &m) && sink)
			Post(m.id, m.p, m.q, m.r);
	}
}
#pragma code_seg()
// submitted: noratheexplora
// improves: 0099A0AF
