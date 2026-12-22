#include <string.h>
#include <string>
#include <vector>
#include "gzcom.h"
#pragma intrinsic(strlen)

// (game-code lineage: the interface's base has no vtable store either)
class __declspec(novtable) cIGZUnknownNV { public: virtual bool QueryInterface(uint32_t riid, void **ppvObj) = 0; virtual uint32_t AddRef() = 0; virtual uint32_t Release() = 0; };
class __declspec(novtable) cIGZString : public cIGZUnknownNV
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


struct HTTPHeader
{
    std::string name, value;
    HTTPHeader(const std::string &headerName, const std::string &headerValue);   // 00818C50
    HTTPHeader(const HTTPHeader &other);
    HTTPHeader &operator=(const HTTPHeader &other);
    ~HTTPHeader();                                                               // 008181E0
};
int HTTPMethodFromString(const char *text, uint32_t length);                     // 00817BD0
int __cdecl StringPrintf(std::string &out, const char *format, ...);             // 00818E10

class cRZURL
{
public:
    cRZURL(const cRZString &text);         // 00821C60
    ~cRZURL();                             // 008128A0
    const cRZString &GetServer();          // 00823860
    const cRZString &GetPath();            // 008238D0
    const cRZString &GetParameters();      // 00823940
    const cRZString &GetQuery();           // 008239B0
    const cRZString &GetFragment();        // 00823A20
    uint32_t GetPort();                    // 008216D0
private:
    char pad_0x0[0xc0];                    // TODO(layout): only the size is known from the frame
};

class HTTPMessage
{
public:
    bool RemoveHeader(int header, int index);                                    // 0081AC80
    bool GetHeader(const std::string &name, std::string *value, int index);      // 008190C0
    int pad_0x0[2];
    cRZString method;                      // +0x8
    cRZString url;                         // +0x1c
    char pad_0x30[0x1c];
    std::string header;                    // +0x4c, the header text that is built here
    std::vector<HTTPHeader> headers;       // +0x58
};

class cRZHTTPClient
{
public:
    bool BuildHeaderFromHeaderArray(HTTPMessage &message);
    char pad_0x0[0xcc];
    std::string proxy;                     // +0xcc
};

#pragma code_seg(".text$0081B160")
bool cRZHTTPClient::BuildHeaderFromHeaderArray(HTTPMessage &message)
{
    cRZURL url(message.url);
    int method = HTTPMethodFromString(message.method.c_str(), (uint32_t)-1);
    std::string server;
    std::string path;
    std::string part;
    server = url.GetServer();
    path = url.GetPath();
    if (url.GetParameters().size() != 0) {
        part = url.GetParameters();
        path += part;
    }
    if (url.GetQuery().size() != 0) {
        part = url.GetQuery();
        path += part;
    }
    if (url.GetFragment().size() != 0) {
        part = url.GetFragment();
        path += part;
    }
    if (method != 0) {
        message.header = message.method;
        if (method == 1) {
            if (proxy.size() != 0) {
                message.RemoveHeader(0xe, 0);
                message.header += " http://";
                message.header += server;
                if (url.GetPort() != 0) {
                    std::string port;
                    StringPrintf(port, ":%u", url.GetPort());
                    message.header += port;
                }
            } else {
                message.header += " *";
                if (!message.GetHeader("Host", 0, 0)) {
                    HTTPHeader host("Host", server);
                    message.headers.push_back(host);
                }
            }
        } else {
            if (proxy.size() != 0) {
                message.RemoveHeader(0xe, 0);
                message.header += " http://";
                message.header += server;
                if (url.GetPort() != 0) {
                    std::string port;
                    StringPrintf(port, ":%u", url.GetPort());
                    message.header += port;
                }
            } else {
                message.header += ' ';
                if (!message.GetHeader("Host", 0, 0)) {
                    HTTPHeader host("Host", server);
                    message.headers.push_back(host);
                }
            }
            message.header += path;
        }
        message.header += " HTTP/1.1\r\n";
        for (uint32_t i = 0, count = message.headers.size(); i < count; ++i) {
            const HTTPHeader &entry = message.headers[i];
            message.header += entry.name;
            message.header += ": ";
            message.header += entry.value;
            message.header += "\r\n";
        }
        message.header += "\r\n";
        return true;
    }
    return false;
}
#pragma code_seg()
// submitted: noratheexplora; model Claude Opus 5.6
// fixes-bug: the draft never initialises the server string (its begin/end/capacity go to an unused copy), so assign() and the later appends work on an uninitialised string; full rewrite on real std::string/std::vector
// improves: 0081B160
