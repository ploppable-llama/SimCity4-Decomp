//@@block 0081CDA0
#include <string.h>
#include <string>
#include <vector>
#include "gzcom.h"
#include "cIGZString.h"

// The const char * constructor (0x408480) and operator= (0x424380) are defined in the class: the original leaves out the
// vtable pointer store in the destructor of a string that is only passed to these two (0x81CE0D).
class cRZString : public cIGZString, public std::string
{
public:
	cRZString();
	// (with its default arguments, also the copy constructor)
	cRZString(const cRZString &src, uint32_t position = 0, uint32_t count = (uint32_t)-1) : std::string(src, position, count), refCount(0) {}
	cRZString(const char *src) : std::string(src), refCount(0) {}
	cRZString(const char *src, uint32_t length);
	cRZString(const cIGZString &src);
	cRZString(char c, uint32_t count) : std::string(count, c), refCount(0) {}
	cRZString(const std::string &src);
	cRZString &operator=(const cRZString &src) { std::string::operator=(src); return *this; }
	virtual ~cRZString() {}

	void MakeLower();
	void Trim();     // 0x0090E8A6
	const char *ToCharCall() const;   // 0x009D7E63 (ToChar's code, called directly)
	uint32_t StrlenCall() const;      // 0x0090E4B6 (Strlen's code, called directly)
	bool BeginsWith(const char *prefix, uint32_t length);   // 0x0090E443
	bool EndsWith(const char *suffix, uint32_t length);     // 0x0090E478
	void FromCharCall(const char *src, uint32_t length);    // 0x0090F430
	cRZString SplitToken(const char *delimiters);           // 0x0090E98C
	cRZString &AppendText(const char *text);                // 0x00410F00 (std::string::append(const char *))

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

const char *HTTPMethodName(int method);	// 0x817D00

struct tHTTPHeader { std::string name, value; };	// copied by 0x818400

class cHTTPMessage
{
public:
	cHTTPMessage();	// 0x81A910
	virtual ~cHTTPMessage();
	uint32_t AddRef() { return ++mRefCount; }
	uint32_t Release()	// 0x817790
	{
		if (mRefCount > 1)
			return --mRefCount;
		delete this;
		return 0;
	}

	uint32_t mRefCount;	// 0x04
	cRZString mMethod;	// 0x08
	cRZString mURL;	// 0x1c
	cRZString field_0x30;
	int field_0x44;
	int field_0x48;
	std::string field_0x4c;
	std::vector<tHTTPHeader> mHeaders;	// 0x58
	bool field_0x64;
	std::string mBody;	// 0x68
	int field_0x74;
};

class cRZHTTPClient
{
public:
	enum { kPost = 5 };
	int Send(cHTTPMessage *message, int timeout);	// 0x81CA90
	int Request(int method, const cRZString &url, const cRZString *body, bool bodyFlag, const tHTTPHeader *headers,
		uint32_t headerCount, int timeout);
};

// Builds a message and sends it; returns the id of the request, 0 if there is none.
#pragma code_seg(".text$0081CDA0")
int cRZHTTPClient::Request(int method, const cRZString &url, const cRZString *body, bool bodyFlag, const tHTTPHeader *headers,
	uint32_t headerCount, int timeout)
{
	int request = 0;
	if (method != 8 && method != 9 && method != 10)
	{
		cHTTPMessage *message = new cHTTPMessage;
		message->AddRef();
		message->mMethod = HTTPMethodName(method);
		message->mURL = url;
		if (method == kPost)
		{
			if (body)
			{
				message->mBody = *body;
				message->field_0x64 = bodyFlag;
			}
			else
			{
				message->Release();
				return 0;
			}
		}
		for (uint32_t i = 0; i < headerCount; ++i)
			message->mHeaders.push_back(headers[i]);
		request = Send(message, timeout);
		message->Release();
	}
	return request;
}
#pragma code_seg()
// submitted: noratheexplora; model Claude Opus 5.6
// improves: 0081CDA0
// cleaner: real cRZString, std::string and vector of header pairs, message class with inline AddRef/Release; the failure path calls Release (0x817790), not an invented Abort
