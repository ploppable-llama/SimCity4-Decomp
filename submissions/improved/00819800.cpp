//@@block 00819800
typedef unsigned int uint_;
#pragma intrinsic(strlen)
extern "C" unsigned int strlen(const char*);
#define V4(a) virtual void a##0(); virtual void a##1(); virtual void a##2(); virtual void a##3();
#define V10(a) V4(a##x) V4(a##y) virtual void a##8(); virtual void a##9();

extern "C" void* FUN_0090cf54(unsigned int);
extern "C" void FUN_0090cf63(void*);
extern "C" unsigned int FUN_009efb59(int);
extern "C" char* FUN_004426c0(char*, char*, const char*, const char*, int);
extern "C" int FUN_009ef657(int);
extern "C" unsigned int FUN_009f038b(const char*, char**, int);
extern "C" void FUN_009eeb70(void*, const void*, unsigned int);
extern "C" char FUN_00918417(const char*, void*);
extern "C" bool FUN_00818f00(void*, void*, void*);
extern "C" char FUN_0091a1a6(const char*);
extern "C" const char DAT_00aa1634[];
extern "C" const char DAT_00abfd0c[];
extern "C" char DAT_00a80810[];

struct RStr {
    char* b; char* e; char* c;
    void FUN_004425c0(int pos, int n);
    void FUN_00408a70(const char* f, const char* l, char* tag);
    void FUN_0040ebc0(const char* f, const char* l, char* tag);
    void FUN_004081d0(const char* f, const char* l, char* tag);
    void FUN_00408c20(RStr* s);
    void FUN_00442e90(unsigned int n, char ch);
    void FUN_0044d3a0(const char* f, const char* l);
    void FUN_00818ed0(void* a);
};

struct RZA {
    void* vt; RStr s; int ref;
    RZA();
    ~RZA();
};
struct RZB {
    void* vt; RStr s; int ref;
    RZB();
    __forceinline ~RZB() {
        char* p = s.b;
        vt = DAT_00a80810;
        if (p) FUN_0090cf63(p);
    }
};

struct RFile {
    char p0[0x18]; bool isOpen; char p19[0x80 - 0x19];
    RFile();
    ~RFile();
    bool FUN_009183ad(const void* d, int n);
    int FUN_00918345();
    int FUN_00918374(int pos);
    char FUN_009188f1(int n);
    int FUN_00919474(void* path);
    bool FUN_00919b00(int a, int b, int c);
    char FUN_009188a5();
    const char* FUN_0091c570();
};

struct RURL {
    char p[0xc0];
    RURL(const void* s);
    ~RURL();
    const char* FUN_008238d0();
};

struct RSock {
    V10(a) V10(b) V4(c) virtual void c4(); virtual void c5();
    virtual bool Wait(int ms);          // 0x68
    V10(d) V10(e) V10(f)
    virtual bool IsConnected();         // 0xe4
    V4(g) virtual void h0(); virtual void h1(); virtual void h2();
    virtual bool Read(void* d, int* n); // 0x104
};
struct RConn {
    char p0[5]; bool f5; bool f6; char p7[5];
    RSock sock;
};
struct RJob {
    char p0[0x64]; bool toFile; char p65[3];
    RStr data;
};
struct RReq { char p0[0x14]; char* url; };
struct RResp { int p0; int status; unsigned int time; int pc; int p10; RReq* req; };
struct RStream {
    V10(a) V4(b) virtual void c0(); virtual void c1();
    virtual void Write(const void* d, int n); // 0x40
};

struct cRZHTTPClient {
    char p0[0x68]; bool logOn; char p69[0x94 - 0x69];
    RStream* stream;
    char p98[0xe0 - 0x98];
    unsigned int timeout; int pe4; int bytes;
    int ReadMessage(RConn* conn, RJob* job, RStr* out, RResp* resp, int length, bool chunked);
    char FUN_00818020(RResp* resp, int total, int length, int* x);
    void FUN_00817a00(const char* d, int n);
};

static __forceinline const int& imin_(int a, const int& b) { return b < a ? b : a; }

#pragma code_seg(".text$00819800")
int cRZHTTPClient::ReadMessage(RConn* conn, RJob* job, RStr* out, RResp* resp, int length, bool chunked)
{
    char tag;
    int total;
    int x;
    int r;
    int n;
    int saved;
    int m;
    int state;
    int rem;
    int len;
    int pos;
    int i;
    int T;
    char* B;
    char* E;
    char* p;
    char ch;
    RSock* sock;
    RStr* d;
    RStr buf;
    char buffer[0x400];
    r = 0;
    total = 0;
    x = 0;
    RFile file;
    out->FUN_004425c0(0, -1);
    int r_s1;
    if (chunked)
    {
        state = 0;
        B = (char*)FUN_0090cf54(8);
        d = &job->data;
        E = B;
        *B = 0;
        buf.b = B;
        buf.e = E;
        buf.c = B + 8;
        n = 0x400;
        if (d != &buf)
        {
            buf.FUN_00408a70(d->b, d->e, &tag);
            E = buf.e;
            B = buf.b;
        }
        d->FUN_004425c0(0, -1);
        for (;;)
        {
            if (conn->f6)
            {
                break;
            }
            if (conn->f5)
            {
                break;
            }
            {
                unsigned int t = FUN_009efb59(0);
                if (this->timeout + resp->time < t)
                {
                    goto L9FC7;
                }
            }
            sock = &conn->sock;
            if (!sock->IsConnected())
            {
                goto LA030;
            }
            if (state == 0)
            {
                len = E - B;
                pos = (uint_)len >= 2 &&
                    (p = FUN_004426c0(B, E, DAT_00aa1634, DAT_00aa1634 + 2, (int)sock)) != E ? p - B : -1;
                if ((uint_)pos < (uint_)len)
                {
                    i = 0;
                    if (FUN_009ef657(B[i]))
                    {
                        do
                        {
                            i++;
                        }
                        while (FUN_009ef657(B[i]));
                    }
                    if (i == 0)
                    {
                        goto LA00F;
                    }
                    ch = B[i];
                    B[i] = 0;
                    r_s1 = FUN_009f038b(B, 0, 16);
                    B[i] = ch;
                    if (r_s1 == 0)
                    {
                        buf.FUN_004425c0(0, pos);
                        E = buf.e;
                        B = buf.b;
                        state = 2;
                    }
                    else
                    {
                        r_s1 += 2;
                        buf.FUN_004425c0(0, pos + 2);
                        E = buf.e;
                        B = buf.b;
                        state = 1;
                    }
                }
                else
                {
                    if (!sock->Wait(1000))
                    {
                        continue;
                    }
                    n = 0x400;
                    if (!sock->Read(buffer, &n))
                    {
                        continue;
                    }
                    goto L9F47;
                }
            }
            else
            {
                if (state == 1)
                {
                    len = E - B;
                    if (len != 0)
                    {
                        if (job->toFile)
                        {
                            if ((uint_)len >= (uint_)r_s1)
                            {
                                file.FUN_009183ad(B, r_s1);
                                int a_129 = file.FUN_00918345() - 2;
                                file.FUN_00918374(a_129);
                                file.FUN_009188f1(file.FUN_00918345());
                                T = total + r_s1 - 2;
                                i = r_s1;
                                r_s1 = 0;
                                total = T;
                                buf.FUN_004425c0(r_s1, i);
                                state = r_s1;
                                goto L9B45;
                            }
                            file.FUN_009183ad(B, len);
                            total += len;
                            r_s1 += B - E;
                            if (E != B)
                            {
                                FUN_009eeb70(B, E, 1);
                                E = B;
                                buf.e = E;
                            }
                            this->FUN_00818020(resp, total, length, &x);
                        }
                        else
                        {
                            if ((uint_)len >= (uint_)r_s1)
                            {
                                d = &job->data;
                                d->FUN_0040ebc0(B, B + r_s1, &tag);
                                d->FUN_00442e90((d->e - d->b - 2), 0);
                                T = total = total + r_s1 - 2;
                                buf.FUN_004425c0(0, r_s1);
                                r_s1 = 0;
                                state = r_s1;
                                L9B45:
                                this->FUN_00818020(resp, T, length, &x);
                                E = buf.e;
                                B = buf.b;
                                continue;
                            }
                            job->data.FUN_004081d0(B, E, &tag);
                            total += len;
                            r_s1 += B - E;
                            if (B != E)
                            {
                                FUN_009eeb70(B, E, 1);
                                E = B;
                                buf.e = E;
                            }
                            this->FUN_00818020(resp, total, length, &x);
                        }
                    }
                    if (!conn->sock.Wait(1000))
                    {
                        continue;
                    }
                    n = 0x400;
                    chunked = conn->sock.Read(buffer, &n);
                    if (!chunked)
                    {
                        goto L9FD2;
                    }
                    if (n != 0)
                    {
                        this->FUN_00817a00(buffer, n);
                        saved = r_s1;
                        this->bytes += n;
                        if (n >= r_s1)
                        {
                            r_s1 = 0;
                        }
                        else
                        {
                            r_s1 -= n;
                        }
                        if (job->toFile)
                        {
                            m = imin_(n, saved);
                            chunked = file.FUN_009183ad(buffer, m);
                            total += m;
                        }
                        else
                        {
                            m = imin_(n, saved);
                            job->data.FUN_0040ebc0(buffer, buffer + m, &tag);
                            total += m;
                            if ((uint_)(job->data.e - job->data.b) > 0x4000)
                            {
                                RZA a;
                                RZA b;
                                RURL url(resp->req->url + 0x1c);
                                FUN_00918417(url.FUN_008238d0(), &b);
                                {
                                    char* z = (char*)this + 0x54;
                                    b.s.FUN_00408c20(z ? (RStr*)((char*)this + 0x58) : 0);
                                }
                                chunked = FUN_00818f00((char*)this + 0x40, &b, &a);
                                if (chunked)
                                {
                                    job->toFile = 1;
                                    file.FUN_00919474(&a);
                                    chunked = file.FUN_00919b00(2, 3, 1);
                                    if (chunked)
                                    {
                                        chunked = file.FUN_009183ad(job->data.b, job->data.e - job->data.b);
                                    }
                                    job->data.FUN_00818ed0(&a);
                                }
                            }
                        }
                        if (r_s1 == 0)
                        {
                            if (job->toFile)
                            {
                                file.FUN_00918374(file.FUN_00918345() - 2);
                                file.FUN_009188f1(file.FUN_00918345());
                                p = buffer + saved;
                                T = total - 2;
                                total = T;
                                buf.FUN_0044d3a0(p, p - saved + n);
                            }
                            else
                            {
                                job->data.FUN_00442e90(job->data.e - job->data.b - 2, 0);
                                p = buffer + saved;
                                T = total - 2;
                                total = T;
                                buf.FUN_0044d3a0(p, p - saved + n);
                            }
                            state = 0;
                            this->FUN_00818020(resp, T, length, &x);
                            B = buf.b;
                            E = buf.e;
                            continue;
                        }
                    }
                    if (!chunked)
                    {
                        goto L9FD2;
                    }
                    E = buf.e;
                }
                else
                {
                    if (state == 2)
                    {
                        m = strlen(DAT_00abfd0c);
                        len = E - B;
                        if ((uint_)m <= (uint_)len &&
                    (p = FUN_004426c0(B, E, DAT_00abfd0c, DAT_00abfd0c + m, (int)sock)) != E)
                        {
                            pos = p - B;
                        }
                        else
                        {
                            pos = -1;
                        }
                        if ((uint_)pos < (uint_)len)
                        {
                            break;
                        }
                        if (!sock->Wait(1000))
                        {
                            continue;
                        }
                        n = 0x400;
                        if (!sock->Read(buffer, &n))
                        {
                            goto LA019;
                        }
                        L9F47:
                        if (n != 0)
                        {
                            this->FUN_00817a00(buffer, n);
                            this->bytes += n;
                            buf.FUN_0040ebc0(buffer, buffer + n, &tag);
                            E = buf.e;
                            B = buf.b;
                        }
                    }
                    else
                    {
                        if (state == -1)
                        {
                            break;
                        }
                    }
                }
            }
        }
        r_s1 = total;
        L9FB1:
        if (B)
        {
            FUN_0090cf63(B);
        }
        goto LA39F;
        L9FC7:
        resp->status = 5;
        r_s1 = 0;
        goto L9FB1;
        L9FD2:
        if (file.isOpen)
        {
            file.FUN_009188a5();
            FUN_0091a1a6(file.FUN_0091c570());
        }
        job->toFile = 0;
        job->data.FUN_004425c0(0, -1);
        LA00F:
        r_s1 = 0;
        goto L9FB1;
        LA019:
        job->toFile = 0;
        job->data.FUN_004425c0(0, -1);
        LA030:
        r_s1 = 0;
        goto L9FB1;
    }
    else
    {
        if (length != 0)
        {
            d = &job->data;
            char* c_67 = d->e;
            r_s1 = c_67 - d->b;
            len = length;
            this->FUN_00818020(resp, r_s1, len, &x);
            if (len >= r_s1)
            {
                rem = len - r_s1;
                if (rem != 0)
                {
                    do
                    {
                        if (conn->f6)
                        {
                            break;
                        }
                        if (conn->f5)
                        {
                            break;
                        }
                        {
                            unsigned int t = FUN_009efb59(0);
                            if (this->timeout + resp->time < t)
                            {
                                resp->status = 5;
                                goto LA39D;
                            }
                        }
                        sock = &conn->sock;
                        if (sock->Wait(1000))
                        {
                            n = 0x400;
                            chunked = sock->Read(buffer, &n);
                            if (!chunked)
                            {
                                if (length == 0x7fffffff)
                                {
                                    break;
                                }
                                goto LA360;
                            }
                            if (n != 0)
                            {
                                if (this->logOn)
                                {
                                    i = n;
                                    if (i == -1)
                                    {
                                        i = strlen(buffer);
                                    }
                                    this->stream->Write(buffer, i);
                                    n = n;
                                }
                                this->bytes += n;
                                if ((uint_)n > (uint_)rem)
                                {
                                    p = buffer + rem;
                                    out->FUN_0044d3a0(p, p - rem + n);
                                    n = rem;
                                }
                                if (job->toFile)
                                {
                                    chunked = file.FUN_009183ad(buffer, n);
                                }
                                else
                                {
                                    d = &job->data;
                                    d->FUN_0040ebc0(buffer, buffer + n, &tag);
                                    if ((uint_)(d->e - d->b) > 0x4000)
                                    {
                                        RZB a;
                                        RZB b;
                                        RURL url(resp->req->url + 0x1c);
                                        FUN_00918417(url.FUN_008238d0(), &b);
                                        {
                                            char* z = (char*)this + 0x54;
                                            RStr* s = z ? (RStr*)((char*)this + 0x58) : 0;
                                            b.s.FUN_004081d0(s->b, s->e, &tag);
                                        }
                                        chunked = FUN_00818f00((char*)this + 0x40, &b, &a);
                                        if (chunked)
                                        {
                                            job->toFile = 1;
                                            file.FUN_00919474(&a);
                                            chunked = file.FUN_00919b00(2, 3, 1);
                                            if (chunked)
                                            {
                                                chunked = file.FUN_009183ad(d->b, d->e - d->b);
                                            }
                                            d->FUN_00818ed0(&a);
                                        }
                                    }
                                }
                                rem -= n;
                                r_s1 += n;
                                this->FUN_00818020(resp, r_s1, length, &x);
                            }
                            if (!chunked)
                            {
                                LA360:
                                if (file.isOpen)
                                {
                                    file.FUN_009188a5();
                                    FUN_0091a1a6(file.FUN_0091c570());
                                }
                                job->toFile = 0;
                                job->data.FUN_004425c0(0, -1);
                                LA39D:
                                r_s1 = 0;
                                break;
                            }
                        }
                        else
                        {
                            if (!sock->IsConnected())
                            {
                                goto LA39D;
                            }
                        }
                    }
                    while (rem != 0);
                }
            }
            else
            {
                p = d->b + len;
                out->FUN_0044d3a0(p, p + (c_67 - d->b - len));
            }
        }
    }
    LA39F:
    if (conn->f6 || conn->f5)
    {
        conn->f6 = 0;
        job->toFile = 0;
        job->data.FUN_004425c0(0, -1);
        resp->status = 7;
        r_s1 = 0;
    }
    if (file.isOpen)
    {
        file.FUN_009188a5();
        if (r_s1 == 0)
        {
            FUN_0091a1a6(file.FUN_0091c570());
        }
    }
    return r_s1;
}
#pragma code_seg()
// submitted: noratheexplora
// fixes-bug: draft read cRZHTTPClient fields at wrong offsets (logOn 0x5e/timeout 0xd8 instead of 0x68/0xe0, so stream/bytes too), called sock->IsConnected() before sock was set, wrote an uninitialised char into the chunk-size string instead of saving/restoring it around strtoul, passed an uninitialised progress int instead of the zeroed one, wrote a stale buffer length when spilling to file, and had the length==0x7fffffff check dead after a goto; volatile removed
// improves: 00819800
