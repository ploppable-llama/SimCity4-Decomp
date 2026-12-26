#include <string>
class __declspec(novtable) cIGZUnknown
{
public:
    virtual bool QueryInterface(unsigned riid, void **ppvObj) = 0;
    virtual unsigned AddRef() = 0;
    virtual unsigned Release() = 0;
};
class __declspec(novtable) cIGZString : public cIGZUnknown
{
public:
    virtual void FromChar(const char *s) = 0;
};
class cRZString : public cIGZString, public std::string
{
public:
    cRZString() : refCount(0) {}
    virtual ~cRZString() {}
    virtual bool QueryInterface(unsigned riid, void **ppvObj);
    virtual unsigned AddRef();
    virtual unsigned Release();
    virtual void FromChar(const char *s);
protected:
    unsigned refCount;
};
template <class T> class cRZAutoRefCount
{
public:
    cRZAutoRefCount() : mp_00439E50(0) {}
    cRZAutoRefCount(T *p) : mp_00439E50(p) { if (mp_00439E50) mp_00439E50->AddRef(); }
    T *mp_00439E50;
};
extern unsigned DAT_00b20e3c_00439E50;
struct cS3DVector3_00439E50 { unsigned x, y, z; cS3DVector3_00439E50() : x(DAT_00b20e3c_00439E50), y(DAT_00b20e3c_00439E50), z(DAT_00b20e3c_00439E50) {} };
class cSpinTimer { public: cSpinTimer(int); char d[0x18]; };
class cSC4ViewInputControl_00439E50 { public: cSC4ViewInputControl_00439E50(); virtual void v0_00439E50(); char d[0x24]; };
class cIGZMessageTarget2_00439E50 { public: virtual void b0_00439E50(); };
class cSC4MySimInputControlDispatch_00439E50 : public cSC4ViewInputControl_00439E50, public cIGZMessageTarget2_00439E50
{
public:
    cSC4MySimInputControlDispatch_00439E50(cIGZUnknown *target);
    virtual void v0_00439E50(); virtual void b0_00439E50();
    int f2c_00439E50; bool b30_00439E50; int f34, f38; int f3c;
    cSpinTimer mTimer_00439E50;
    int f58; int f5c_00439E50;
    cRZString mName;
    bool b74_00439E50;
    cRZAutoRefCount<cIGZUnknown> f78;
    cRZAutoRefCount<cIGZUnknown> mTarget_00439E50;
    cS3DVector3_00439E50 mPos; int f8c_00439E50;
};
#pragma code_seg(".text$00439E50")
cSC4MySimInputControlDispatch_00439E50::cSC4MySimInputControlDispatch_00439E50(cIGZUnknown *target)
    : f2c_00439E50(4), b30_00439E50(false), f34(0), f38(0), mTimer_00439E50(4), f5c_00439E50(0), b74_00439E50(false), mTarget_00439E50(target), f8c_00439E50(0)
{
}
#pragma code_seg()
// submitted: alfrothull; model claude-opus-5-6
