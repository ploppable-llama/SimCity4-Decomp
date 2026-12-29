// The root interface has no vtable stores in this object (see gzcom.h).
#define GZ_UNKNOWN_NOVTABLE
#include <string>
#include <list>
#include "gzcom.h"
#include "cRZAutoRefCount.h"
#include <stdlib.h>
#include <string.h>
// cIGZString: the GZCOM string interface (method order as in Scion; MSVC lays
// out each overload group in reverse).

// codegen-only: novtable. The string copies here have no store of the interface's vtable; plain form tested.
class __declspec(novtable) cIGZString : public cIGZUnknown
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
// cRZString: the framework's cIGZString implementation over an STLport string.
// Layout (from the inline constructors in game code): cIGZString vptr
// (vtable 0x00A80810), the string at +4, the reference count at +0x10.

class cRZString : public cIGZString, public std::string
{
public:
	cRZString();
	// (with its default arguments, also the copy constructor)
	cRZString(const cRZString &src, uint32_t position = 0, uint32_t count = (uint32_t)-1)
		: std::string(src, position, count), refCount(0) {}   // inline (ix1, 26 Nov): out-of-line COMDAT copy at 0x408BE0
	// (inline, with an inline operator=: the original's temporaries built
	// from const char * drop the destructor's vptr store, which only an
	// inline body lets cl do; the game-code copies at 0x408480 and
	// 0x4D7ED0 are out-of-line copies of these)
	cRZString(const char *src) : std::string(src), refCount(0) {}
	cRZString(char c, uint32_t count) : std::string(count, c), refCount(0) {}
	cRZString(const std::string &src);   // 0x00408B90
	cRZString &operator=(const cRZString &src) { std::string::operator=(src); return *this; }
	cRZString(const char *src, uint32_t length);
	cRZString(const cIGZString &src);
	virtual ~cRZString() {}

	void MakeLower();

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

// Expanded in the QUIT command of Disconnect().
inline cRZString::cRZString(const std::string &src) : std::string(src), refCount(0) {}

class cRZINetSocketAddress;
class cRZINetSocket
{
public:
#define SLOT(n) virtual void vfn_##n();
#define SLOT4(n) SLOT(n##0) SLOT(n##4) SLOT(n##8) SLOT(n##c)
	SLOT(0x00)
	virtual bool IsOpen();                                          // +0x04
	SLOT(0x08)
	virtual void Close();                                           // +0x0c
	SLOT4(0x1) SLOT(0x20) SLOT(0x24) SLOT(0x28)
	virtual void GetLocalAddress(cRZINetSocketAddress &address);    // +0x2c
	SLOT4(0x3) SLOT4(0x4) SLOT4(0x5) SLOT4(0x6) SLOT4(0x7) SLOT4(0x8) SLOT4(0x9) SLOT4(0xa) SLOT4(0xb)
	SLOT4(0xc) SLOT4(0xd) SLOT4(0xe) SLOT4(0xf)
	virtual bool Accept(cRZINetSocket &connection, bool &accepted);   // +0x100
	SLOT(0x104) SLOT(0x108)
	cRZINetSocket();
	virtual bool Send(const char *data, uint32_t &count, int flags);  // +0x10c
#undef SLOT4
#undef SLOT
private:
	char pad_0x04[0x5c];
};


inline cRZString::cRZString() : refCount(0) {}

extern "C" unsigned long __cdecl _byteswap_ulong(unsigned long value);
#pragma intrinsic(_byteswap_ulong)

class cIGZMessageTarget;
class cRZINetSocketAddress
{
public:
	cRZINetSocketAddress(uint16_t port, uint32_t address);   // 0x0081E7D0
private:
	char mAddress[0x10];
};
class cFTPConnection
{
public:
	cFTPConnection();   // 0x00812390
	virtual void vfn_00();
	virtual void vfn_04();
	virtual void vfn_08();
	virtual void vfn_0c();
	virtual void vfn_10();
private:
	int field_0x04, field_0x08, field_0x0c;
	int mWantedMode;                // +0x10
	int field_0x14;
	bool field_0x18;
	int field_0x1c;
	int mTimeout;                   // +0x20
	int field_0x24;
	cIGZMessageTarget *mListener;   // +0x28
	cRZString mUser;                // +0x2c
	cRZString mPassword;            // +0x40
	cRZString field_0x54;
	uint16_t mDefaultPort;          // +0x68
	cRZString mServerName;          // +0x6c
	cRZINetSocketAddress mServerAddress;   // +0x80
	cRZINetSocket mControlSocket;   // +0x90
	cRZINetSocket mListenSocket;    // +0xf0
	cRZINetSocket mDataSocket;      // +0x150
	bool mOpen;
	int field_0x1b4, mState, mOperation, field_0x1c0, field_0x1c4;
	std::string mCommand;           // +0x1c8
	std::string field_0x1d4, field_0x1e0;
	std::string mLineBuffer;        // +0x1ec
	std::string field_0x1f8;
	char mBuffer[0x800];           // +0x204
	int field_0xa04;
	std::string field_0xa08;
	bool mThreaded, mThreadRunning;
	cRZString field_0xa18, field_0xa2c;
	int field_0xa40, field_0xa44;
};
#pragma code_seg(".text$00812390")
cFTPConnection::cFTPConnection()
	: field_0x04(0), field_0x08(0), field_0x0c(0x136), mWantedMode(0xcb), field_0x14(0xc9), field_0x18(false), field_0x1c(0), mTimeout(15000), field_0x24(0), mListener(0),
	  mUser("anonymous"), mPassword("user"), mDefaultPort((uint16_t)(_byteswap_ulong(21) >> 16)), mServerAddress(0, 0),
	  mOpen(false), field_0x1b4(0), mState(0), mOperation(100), field_0x1c0(400), field_0x1c4(500),
	  mLineBuffer(0x800, 0), field_0xa04(0), mThreaded(false), mThreadRunning(false), field_0xa40(0), field_0xa44(0)
{
}
#pragma code_seg()
// submitted: noratheexplora; model Claude Opus 5.6
// improves: 00812390
