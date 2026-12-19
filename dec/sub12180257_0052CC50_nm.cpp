#include <string>
#include "gzcom.h"

#if 1
// (game-code lineage: the interface's base has no vtable store either)
class __declspec(novtable) cIGZUnknownNV { public: virtual bool QueryInterface(uint32_t riid, void **ppvObj) = 0; virtual uint32_t AddRef() = 0; virtual uint32_t Release() = 0; };
class __declspec(novtable) cIGZString : public cIGZUnknownNV
#else
class __declspec(novtable) cIGZString : public cIGZUnknown
#endif
{
public:
	virtual void FromChar(const char *otherStr) = 0;
	virtual void FromChar(const char *otherStr, uint32_t length) = 0;
	virtual const char *ToChar() const = 0;
	virtual const char *Data() const = 0;
	virtual uint32_t Strlen() const = 0;
	virtual bool IsEqual(const cIGZString *other, bool caseSensitive) const = 0;
	virtual bool IsEqual(const cIGZString &other, bool caseSensitive) const = 0;
	virtual bool IsEqual(const char *other, uint32_t otherLen, bool caseSensitive) const = 0;
	virtual int CompareTo(const cIGZString &other, bool caseSensitive) const = 0;
	virtual int CompareTo(const char *other, uint32_t otherLen, bool caseSensitive) const = 0;
	virtual cIGZString &operator=(const cIGZString &other) = 0;
	virtual void Copy(const cIGZString &src) = 0;
	virtual void Resize(uint32_t newLength) = 0;
	virtual cIGZString &Append(const char *src, uint32_t srcLen) = 0;
	virtual cIGZString &Append(const cIGZString &src) = 0;
	virtual cIGZString &Insert(uint32_t position, const char *src, uint32_t srcLen) = 0;
	virtual cIGZString &Insert(uint32_t position, const cIGZString &src) = 0;
	virtual cIGZString &Replace(uint32_t position, const char *src, uint32_t srcLen) = 0;
	virtual cIGZString &Replace(uint32_t position, const cIGZString &src) = 0;
	virtual cIGZString &Erase(uint32_t position, uint32_t length) = 0;
	virtual uint32_t Find(const char *needle, uint32_t position, bool caseSensitive) const = 0;
	virtual uint32_t Find(const cIGZString &needle, uint32_t position, bool caseSensitive) const = 0;
	virtual uint32_t RFind(const char *needle, uint32_t position, bool caseSensitive) const = 0;
	virtual uint32_t RFind(const cIGZString &needle, uint32_t position, bool caseSensitive) const = 0;
	virtual void Sprintf(const char *format, ...) = 0;
};


class cRZString : public cIGZString, public std::string
{
public:
	cRZString() : refCount(0) {}
	// (with its default arguments, also the copy constructor)
	cRZString(const cRZString &src, uint32_t position = 0, uint32_t count = (uint32_t)-1) : std::string(src, position, count), refCount(0) {}
	cRZString(const char *src) : std::string(src), refCount(0) {}
	cRZString(const char *src, uint32_t length) : std::string(src, length), refCount(0) {}
	cRZString(const cIGZString &src);
	cRZString(char c, uint32_t count) : std::string(count, c), refCount(0) {}
	cRZString(const std::string &src) : std::string(src), refCount(0) {}
	cRZString &operator=(const cRZString &src) { std::string::operator=(src); return *this; }
	virtual ~cRZString() {}

	void MakeLower();
	void Trim();   // 0x0090E8A6
	cRZString *Assign(const cRZString &src);   // 0x00424380 (out-of-line operator=)
	cRZString Mid(uint32_t position, uint32_t count) const;   // 0x0090EA57
	bool BeginsWith(const char *prefix, uint32_t length);   // 0x0090E443
	cRZString SplitToken(const char *delimiters);   // 0x0090E98C (d16)

	virtual bool QueryInterface(uint32_t riid, void **ppvObj);
	virtual uint32_t AddRef();
	virtual uint32_t Release();

	virtual void FromChar(const char *otherStr);
	virtual void FromChar(const char *otherStr, uint32_t length);
	virtual const char *ToChar() const;
	virtual const char *Data() const;
	virtual uint32_t Strlen() const;
	virtual bool IsEqual(const cIGZString *other, bool caseSensitive) const;
	virtual bool IsEqual(const cIGZString &other, bool caseSensitive) const;
	virtual bool IsEqual(const char *other, uint32_t otherLen, bool caseSensitive) const;
	virtual int CompareTo(const cIGZString &other, bool caseSensitive) const;
	virtual int CompareTo(const char *other, uint32_t otherLen, bool caseSensitive) const;
	virtual cIGZString &operator=(const cIGZString &other);
	virtual void Copy(const cIGZString &src);
	virtual void Resize(uint32_t newLength);
	virtual cIGZString &Append(const char *src, uint32_t srcLen);
	virtual cIGZString &Append(const cIGZString &src);
	virtual cIGZString &Insert(uint32_t position, const char *src, uint32_t srcLen);
	virtual cIGZString &Insert(uint32_t position, const cIGZString &src);
	virtual cIGZString &Replace(uint32_t position, const char *src, uint32_t srcLen);
	virtual cIGZString &Replace(uint32_t position, const cIGZString &src);
	virtual cIGZString &Erase(uint32_t position, uint32_t length);
	virtual uint32_t Find(const char *needle, uint32_t position, bool caseSensitive) const;
	virtual uint32_t Find(const cIGZString &needle, uint32_t position, bool caseSensitive) const;
	virtual uint32_t RFind(const char *needle, uint32_t position, bool caseSensitive) const;
	virtual uint32_t RFind(const cIGZString &needle, uint32_t position, bool caseSensitive) const;
	virtual void Sprintf(const char *format, ...);

protected:
	uint32_t refCount;
};


#include <math.h>
#pragma intrinsic(fabs)
#define D1(a) virtual void a();
#define D2(a) D1(a##0) D1(a##1)
#define D3(a) D2(a##0) D1(a##1)
#define D4(a) D2(a##0) D2(a##1)
#define D8(a) D4(a##0) D4(a##1)
#define D16(a) D8(a##0) D8(a##1)
#define D32(a) D16(a##0) D16(a##1)
class cSLString : public cRZString
{
public:
	cSLString(uint32_t group, uint32_t instance, bool load);   // 0x00603580
	uint32_t type, group, instance;
};
void RZStringSprintf(cRZString *out, const char *format, ...);   // 0x0090F574
extern const char kSituationHtmlFmt[];
struct SrFont {
    D4(a) D1(b) virtual void GetName(cIGZString &name); virtual char v18(int); D3(c) virtual unsigned v28();
};
struct SrWCM { D4(a) D1(b) virtual SrFont* v14(unsigned); };
SrWCM* SrGetWCM();
struct SrInfo {
    D4(a) D2(b) virtual int v18(); D8(c) D3(d) virtual cIGZString *v48(); D1(e) virtual cIGZString *v50();
};
struct SrSit {
    D3(a) virtual SrInfo* vc(); D8(b) D3(c) virtual char v3c(int); D4(d) D2(e)
    virtual cIGZString *v58(); virtual cIGZString *v5c(); D1(f) virtual int v64(); virtual int v68();
    virtual int v6c(); virtual int v70(); virtual int v74(); D2(g) virtual void* v80();
    virtual cIGZString *v84(); virtual cIGZString *v88(); virtual int v8c();
};
struct SrRect { int x0, y0, x1, y1; };
struct SrWin {
    D1(a) virtual void v4(); virtual void v8(); virtual SrWin* vc(); virtual void v10(SrWin*); D2(b) virtual void v1c(void*); D2(c)
    virtual void v28(int*); virtual SrWin* v2c(); D8(d) D2(e)
    virtual void v58(const cIGZString &text, const cIGZString &base); D4(f) D1(g) virtual void v70(int); D4(h) D2(i)
    virtual SrWin* v8c(int); D1(j) virtual char v94(int, unsigned, void*); D3(k)
    virtual int va4(); virtual int va8(); virtual int vac(); virtual int vb0(); D3(l) virtual SrRect* vc0(); D4(m)
    virtual void vd4(int, int); D2(n) virtual void ve0(int, int); D32(o) D8(p) D4(q) D3(r)
    virtual void v1a0(unsigned char*, unsigned char*, unsigned char*); D8(s) D1(t) virtual void v1c8(unsigned, void*);
};
template <class T> class cRZAutoRefCount
{
public:
    cRZAutoRefCount() : p(0) {}
    ~cRZAutoRefCount() { if (p) p->v8(); }
    T *operator->() const { return p; }
    operator T *() const { return p; }
    void **AsPPVoid() { return (void **)&p; }
    T *p;
};
struct SrAf8 { D32(a) D32(b) D4(c) virtual void v110(); };
struct SrVar { void* operator new(unsigned); SrVar(void*); int pad[5]; };
struct SrProc {
    D1(a) virtual void v4(); virtual void v8(); D3(b) virtual void v18(int); D2(c) virtual void v24(int);
    void* operator new(unsigned); SrProc(int); char Init(SrWin*);
    char p0[0x20]; int m24; char p1[0xe8];
};
struct SrFlags { unsigned char a : 1; unsigned char f : 1; unsigned char r : 6; char x; short s; };
struct SrObj { D8(a) virtual void v20(); };
struct SrSub { D8(a) D4(b) virtual SrObj* v30(void*); };
struct SrNode { char p0[8]; SrNode* left; char p1[8]; SrSub* val; };
struct SrIt { SrNode* n; void inc(); };
struct SrTree { D4(a) D2(b) virtual SrFlags* v18(void*); };
struct SrTreeSrc { D8(a) virtual SrNode** v20(); };
struct SrRes { D3(a) virtual char vc(unsigned*, unsigned, void*, int, int); };
extern SrTree* gSrTree;
extern SrTreeSrc* gSrTreeSrc;
extern SrRes* gSrRes;
struct SrMgr {
    D16(a) D1(b) virtual void v44(float*, float*); virtual void v48(__int64*);
    void SetupDialog(SrWin* win, SrSit* sit, void* arg3);
    char p0[0xa18]; SrProc* a1c; char p1[0x28]; int a48; char p2[0xac]; SrWin* af8;
};
#define SR_NBSP "&nbsp;<BR>&nbsp;<BR>"
#define SR_BR "<BR>"
#define SR_GID 0x6a231ea4
#pragma code_seg(".text$0052CC50")
void SrMgr::SetupDialog(SrWin* win, SrSit* sit, void* arg3)
{
    if (win == 0)
    {
        return;
    }
    {
        int img = 3;
        int imgId = 0;
        cRZAutoRefCount<SrWin> text;
        if (win->v94(2, 0x4a11fd4a, text.AsPPVoid()))
        {
            cRZString out;
            SrFont* f1 = SrGetWCM()->v14(0x4a809914);
            SrFont* f2 = SrGetWCM()->v14(0x4a809915);
            cRZString name1("Arta");
            cRZString name2("Arta");
            char bold1 = 0;
            char bold2 = 0;
            int size1 = 4;
            int size2 = 3;
            if (f1)
            {
                f1->GetName(name1);
                bold1 = f1->v18(1);
                size1 = (f1->v28() * 4 + 8) / 18;
            }
            if (f2)
            {
                f2->GetName(name2);
                bold2 = f2->v18(1);
                size2 = (f2->v28() * 4 + 8) / 18;
            }
            unsigned char cr, cg, cb;
            text->vc()->v1a0(&cr, &cg, &cb);
            text->v70(0x40);
            cRZString title;
            cRZString body;
            float time = 0.0f;
            float amount = 0.0f;
            __int64 money = 0;
            v44(&time, &amount);
            v48(&money);
            cSLString slA(SR_GID, 0x2c34e0ac, true);
            cSLString slB(SR_GID, 0xc34e0b1, true);
            if (sit)
            {
                if (sit->v3c(0x20) && af8)
                {
                    ((SrAf8*)af8)->v110();
                }
                static_cast<cIGZString &>(title) = *sit->vc()->v48();
            }
            else
            {
                title = cSLString(SR_GID, 0x4c16bd84, false);
                a48 = 5;
            }
            switch (a48)
            {
                case 6:
                default:
                {
                    static_cast<cIGZString &>(body) = *sit->vc()->v50();
                    img = sit->vc()->v18();
                    imgId = sit->v64();
                    if (fabs(amount) >= 1.0f || money != 0)
                    {
                        {
                            cSLString sl(SR_GID, 0xec34d5ef, true);
                            body.append(cRZString(SR_NBSP) + sl + cRZString(SR_BR));
                            if (fabs(amount) >= 1.0f)
                            {
                                body += slA + cRZString(SR_BR);
                            }
                            if (money != 0)
                            {
                                body += slB + cRZString(SR_BR);
                            }
                        }
                        break;
                    }
                    else
                    {
                        goto done;
                    }
                }
                case 5:
                body = cSLString(SR_GID, 0x2c16bcfe, false);
                img = 3;
                imgId = 0x17;
                break;
                case 1:
                {
                    static_cast<cIGZString &>(body) = *sit->v58();
                    img = sit->v6c();
                    imgId = sit->v68();
                    void* key = sit->v80();
                    if (key)
                    {
                        SrTree* tree = gSrTree;
                        SrTreeSrc* src = gSrTreeSrc;
                        char flag = 0;
                        if (tree == 0)
                        {
                            goto done;
                        }
                        SrFlags* w = tree->v18(key);
                        SrNode* end = *src->v20();
                        SrIt it;
                        for (it.n = end->left; it.n != end; it.inc())
                        {
                            SrSub* sub = it.n->val;
                            if (sub)
                            {
                                SrObj* r = sub->v30(key);
                                if (r)
                                {
                                    r->v20();
                                    if (w != 0)
                                    {
                                        flag = w->f;
                                    }
                                    break;
                                }
                            }
                        }
                        cRZString msg;
                        if (flag)
                        {
                            if (!(w && w->s))
                            {
                                static_cast<cIGZString &>(msg) = *sit->v88();
                                imgId = sit->v8c();
                            }
                        }
                        else
                        {
                            static_cast<cIGZString &>(msg) = *sit->v84();
                        }
                        body.append(cRZString(SR_NBSP) + msg);
                        break;
                    }
                    else
                    {
                        if (fabs(amount) >= 1.0f || money != 0)
                        {
                            body += cRZString(SR_NBSP);
                            if (fabs(amount) >= 1.0f)
                            {
                                body += slA + cRZString(SR_BR);
                            }
                            if (money != 0)
                            {
                                body += slB + cRZString(SR_BR);
                            }
                            break;
                        }
                        goto done;
                    }
                }
                case 2:
                static_cast<cIGZString &>(body) = *sit->v5c();
                img = sit->v74();
                imgId = sit->v70();
                if (fabs(amount) >= 1.0f || money != 0)
                {
                    body.append(cRZString(SR_NBSP));
                    if (fabs(amount) >= 1.0f)
                    {
                        body += slA + cRZString(SR_BR);
                    }
                    if (money != 0)
                    {
                        body += slB + cRZString(SR_BR);
                    }
                    break;
                }
                else
                {
                    goto done;
                }
            }
            done:
            const char* close2 = bold2 ? "</B>" : "";
            const char* open2 = bold2 ? "<B>" : "";
            const char* close1 = bold1 ? "</B>" : "";
            const char* open1 = bold1 ? "<B>" : "";
            RZStringSprintf(&out, kSituationHtmlFmt, 0x39, 0x44, 0x72, cr, cg, cb, 0, 0, 0xff,
                      name1.ToChar(), size1, open1, title.ToChar(), close1,
                      name2.ToChar(), size2, open2, body.ToChar(), close2);
            text->v58(out, cRZString("sc4://"));
            int sz[3];
            text->v28(sz);
            sz[1] += 0x14;
            SrRect rc = *text->vc()->vc0();
            int h = rc.y1 - rc.y0;
            if (sz[1] > h)
            {
                int diff = rc.y0 - rc.y1 + sz[1];
                if (diff + win->va8() > 0x1c2)
                {
                    diff = 0x1c2 - win->va8();
                }
                win->vd4(win->va4(), win->va8() + diff);
                text->vc()->vd4(rc.x1 - rc.x0, diff + h);
                SrWin* child = win->v8c(5);
                if (child)
                {
                    child->ve0(child->vac(), child->vb0() + diff);
                }
            }
        }
        SrWin* parent = win->v2c();
        if (parent)
        {
            win->ve0((parent->va4() - win->va4()) / 2, (parent->va8() - win->va8()) / 2);
        }
        win->v1c8(0xea9f13c0, new SrVar(sit));
        if (arg3)
        {
            win->v1c8(0x8bb696c1, new SrVar(arg3));
        }
        cRZAutoRefCount<SrWin> btn;
        if (win->v94(4, 0x5386d516, btn.AsPPVoid()))
        {
            SrProc* n = new SrProc(imgId);
            {
                SrProc* old = a1c;
                if (n != old)
                {
                    if (n)
                    {
                        n->v4();
                    }
                    a1c = n;
                    if (old)
                    {
                        old->v8();
                    }
                }
            }
            {
                SrProc* p = a1c;
                p->Init(btn->vc());
            }
            a1c->v18(1);
            a1c->v24(img);
            btn->v1c(a1c);
            if (a1c->m24 == 0)
            {
                cRZAutoRefCount<SrWin> tgt;
                if (win->v94(3, 0xc12cea13, tgt.AsPPVoid()))
                {
                    unsigned key[3];
                    SrWin *res = 0;
                    key[0] = 0x856ddbac;
                    key[1] = 0x46a006b0;
                    key[2] = imgId;
                    if (gSrRes->vc(key, 0x6f1568e, &res, 0, 0))
                    {
                        tgt->v10(res->vc());
                    }
                    if (res)
                    {
                        res->v8();
                    }
                }
            }
        }
    }
}
#pragma code_seg()
// submitted: ploppable-llama; model claude-opus-5-5
// improves: 0052CC50
