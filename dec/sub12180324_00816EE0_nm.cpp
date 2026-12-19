#pragma intrinsic(_byteswap_ulong)
extern "C" unsigned long _byteswap_ulong(unsigned long);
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
#include <list>

struct Svc
{
    virtual void vfn_0x00();
    virtual void AddRef();
    virtual void Release();
    virtual void Post(struct Msg *m);   // +0xc
};

template <class T> struct Ref
{
    T *p;
    __forceinline Ref &operator=(T *q)
    {
        if (p != q)
        {
            q->AddRef();
            if (p)
                p->Release();
            p = q;
        }
        return *this;
    }
    __forceinline operator T *() const { return p; }
    __forceinline T *operator->() const { return p; }
};

struct Elem
{
    int a, b;
    cRZString url;
    cRZString path;
};

struct Task   // 0x44
{
    int x0;
    int status;          // +0x04
    cRZString url;       // +0x08
    cRZString path;      // +0x1c
    long time;           // +0x30
    int timeout;         // +0x34
    int x38;
    int x3c;             // +0x3c
    int x40;             // +0x40
    Task();                         // 0x812840
    void Assign(const Elem &e);     // 0x813cb0
};

struct cURL   // 0xc0
{
    char d[0xc0];
    cURL(const cRZString &s);       // 0x821c60
    ~cURL();                        // 0x8128a0
    int Type();                     // 0x8236a0
    cRZString *Server();            // 0x823860
    int Port();                     // 0x8216d0
    cRZString &Path();              // 0x8238d0
};

struct SockAddr   // 0x10
{
    char d[0x10];
    SockAddr(int a, int b);         // 0x81e7d0
    void SetAddr(const char *s);    // 0x81e7b0
    void SetIP(unsigned ip);        // 0x81e7a0
    void SetPort(unsigned short p); // 0x81e790
    unsigned short GetPort();       // 0x81e760
    unsigned GetIP();               // 0x60ce80
};

struct Sock   // 0x60
{
    virtual void vfn_0x00();
    virtual bool IsOpen();
    virtual void vfn_0x08();
    virtual void Close();
    char d[0x5c];
};


struct Msg
{
    virtual void vfn_0x00();
    virtual void AddRef();
    virtual void Release();
    virtual void vfn_0x0c();
    virtual void vfn_0x10();
    virtual void SetType(unsigned t);      // +0x14
    virtual void vfn_0x18(); virtual void vfn_0x1c(); virtual void vfn_0x20(); virtual void vfn_0x24(); virtual void vfn_0x28();
    virtual void Set2c(int v);             // +0x2c
    virtual void SetData(void *p);         // +0x30
    virtual void vfn_0x34(); virtual void vfn_0x38(); virtual void vfn_0x3c();
    virtual void Set40(int v);             // +0x40
    virtual void vfn_0x44(); virtual void vfn_0x48(); virtual void vfn_0x4c(); virtual void vfn_0x50();
    virtual void Set54(int v);             // +0x54
    char pad_0x04[0x28];
    Msg();                                 // 0x9134d6
    void *operator new(unsigned n);        // 0x9133da
};

struct Session   // 0xa48
{
    char pad_0x00[0x10];
    int state;              // +0x10
    char pad_0x14[0xc];
    int timeoutMs;          // +0x20
    char pad_0x24[4];
    Ref<Svc> owner;         // +0x28
    char pad_0x2c[0x3c];
    int defaultPort;        // +0x68
    char pad_0x6c[4];
    std::string host;       // +0x70
    char pad_0x7c[4];
    SockAddr addr;          // +0x80
    Sock sock0;             // +0x90
    Sock sock1;             // +0xf0
    Sock sock2;             // +0x150
    char started;           // +0x1b0
    char pad_0x1b1[7];
    int phase;              // +0x1b8
    int code;               // +0x1bc
    char pad_0x1c0[8];
    std::string cmd;        // +0x1c8
    char pad_0x1d4[0xa14 - 0x1d4];
    char connected;         // +0xa14
    char quitting;          // +0xa15
    char pad_0xa16[0xa48 - 0xa16];
    __forceinline void Quit(int *a, int *b)
    {
        phase = 3;
        cmd.assign("QUIT\r\n", "QUIT\r\n" + 6);
        if (Send(cRZString(cmd)))
            Receive(a, b);
        Sock *s = &sock2;
        if (s->IsOpen())
            s->Close();
        s = &sock1;
        if (s->IsOpen())
            s->Close();
        s = &sock0;
        if (s->IsOpen())
            s->Close();
        phase = 0;
        if (owner)
        {
            Msg *m = new Msg;
            if (m)
                m->AddRef();
            m->SetType(0x57386939);
            m->Set2c(0);
            m->Set40(0);
            m->Set54(1);
            m->SetData(this);
            owner->Post(m);
            m->Release();
        }
        quitting = 0;
    }
    Session();                                   // 0x812390
    ~Session();                                  // 0x816db0
    char Connect();                              // 0x815d30
    char Request(cRZString &path, cRZString *full);  // 0x814560
    void Abort();                                // 0x816ac0
    char Send(const cRZString &s);               // 0x812290
    void Receive(int *a, int *b);                // 0x813d30
    void Close();                                // 0x816cc0
};

struct Resolver { int Resolve(cRZString *host, int a, int b, unsigned *ip); };   // 0x81e400
struct Mutex { virtual void vfn_0x00(); virtual void Lock(); virtual void Unlock(); };
struct Arg { int x0; char done; char quit; char cancel; char x7; int busy; Task *task; };

extern "C" void RZSleep(unsigned us);              // 0x9205a0
extern "C" long time(long *t);                      // 0x9efb59
void EncodePath(cRZString *out, const std::string *in);   // 0x812b10 (esi = out in the original)
extern "C" int IsDottedIP(const char *s);           // 0x81e720
bool IsDottedIP2(const char *s);

struct cHTTPThread : Svc
{
    char pad_0x04[0x14];
    int timeoutSec;            // +0x18
    cRZString defaultPath;     // +0x1c
    std::list<Elem> queue;     // +0x30
    Resolver *resolver;        // +0x34
    char pad_0x38[8];
    Mutex mutex;               // +0x40
    char pad_0x44[4];
    int running;               // +0x48
    void Finish(Task *t);      // 0x812190
    unsigned Run(Arg *arg);
};

#pragma code_seg(".text$00816EE0")
unsigned cHTTPThread::Run(Arg *arg)
{
    SockAddr addr(0, 0);
    Task task;
    while (!arg->quit)
    {
        if (arg->busy > 0)
        {
            RZSleep(1000000);
            continue;
        }
        mutex.Lock();
        if (queue.empty())
        {
            arg->done = 0;
            mutex.Unlock();
            break;
        }
        task.Assign(queue.front());
        queue.pop_front();
        arg->task = &task;
        task.time = time(0);
        mutex.Unlock();
        cURL url(task.url);
        if (url.Type() == 5)
        {
            Session sess;
            cRZString host(*url.Server());
            const char *hs = host.c_str();
            if (IsDottedIP2(hs))
                addr.SetAddr(hs);
            else
            {
                unsigned ip;
                if (resolver->Resolve(&host, 0, 0, &ip) == 1)
                    addr.SetIP(ip);
                else
                {
                    task.status = 3;
                    goto failed;
                }
            }
            {
                unsigned long port = (unsigned short)url.Port();
                port = _byteswap_ulong(port);
                addr.SetPort((unsigned short)(port >> 16));
            }
            if (!sess.started)
                sess.started = 1;
            sess.owner = this;
            sess.timeoutMs = timeoutSec * 1000;
            sess.connected = 0;
            sess.state = 0xcb;
            {
                unsigned short port = addr.GetPort();
                unsigned ip = addr.GetIP();
                sess.host.erase();
                if (port == 0)
                    port = (unsigned short)sess.defaultPort;
                sess.addr.SetPort(port);
                sess.addr.SetIP(ip);
            }
            if (!arg->cancel && !arg->quit && sess.Connect() && !arg->cancel && !arg->quit)
            {
                cRZString &path = url.Path();
                cRZString query;
                EncodePath(&query, &path);
                if (task.path.size() == 0)
                    task.path = defaultPath;
                task.path += query;
                char ok = sess.Request(path, &task.path);
                if (sess.phase)
                {
                    if (sess.connected && !sess.quitting && sess.owner)
                    {
                        sess.quitting = 1;
                        sess.phase = 4;
                        sess.code = 0x65;
                        sess.Abort();
                    }
                    else
                    {
                        sess.Quit(&task.x3c, &task.x40);
                    }
                }
                if (ok)
                    task.status = 0;
            }
            sess.Close();
        failed:;
        }
        if (arg->cancel || arg->quit)
        {
            arg->cancel = 0;
            task.status = 7;
        }
        if (!arg->quit)
        {
            task.timeout = 100;
            Finish(&task);
        }
        arg->task = 0;
    }
    mutex.Lock();
    running = 0;
    delete arg;
    mutex.Unlock();
    return 0;
}
#pragma code_seg()
// submitted: ploppable-llama; model claude-opus-5-5
// improves: 00816EE0
