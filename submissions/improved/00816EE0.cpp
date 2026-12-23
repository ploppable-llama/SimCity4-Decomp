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
	virtual bool Send(const char *data, uint32_t &count, int flags);  // +0x10c
#undef SLOT4
#undef SLOT
private:
	char pad_0x04[0x5c];
};

class cRZMessage2Standard : public cIGZUnknown
{
public:
	cRZMessage2Standard();                         // 0x009134D6
	static void *operator new(unsigned int size);  // 0x009133DA
	virtual bool QueryInterface(uint32_t iid, void **outPtr);
	virtual uint32_t AddRef();
	virtual uint32_t Release();
	virtual bool Create(uint32_t iid, void **outPtr) const;
	virtual uint32_t GetType() const;
	virtual void SetType(uint32_t type);           // +0x14
	virtual bool OpEq(const cRZMessage2Standard &other) const;
	virtual bool OpLess(const cRZMessage2Standard &other) const;
	virtual bool GetHasData1() const;
	virtual uint32_t GetData1() const;
	virtual void *GetVoid1() const;
	virtual void SetData1(uint32_t data);          // +0x2c
	virtual void SetVoid1(void *data);             // +0x30
	virtual bool GetHasData2() const;
	virtual uint32_t GetData2() const;
	virtual void *GetVoid2() const;
	virtual void SetData2(uint32_t data);          // +0x40
	virtual void SetVoid2(void *data);             // +0x44
	virtual bool GetHasData3() const;
	virtual uint32_t GetData3() const;
	virtual void *GetVoid3() const;
	virtual void SetData3(uint32_t data);          // +0x54
	char pad_0x04[0x2c - 4];
};

class cIGZMessageTarget : public cIGZUnknown
{
public:
	virtual bool DoMessage(cRZMessage2Standard *message) = 0;   // +0x0c
};

class cRZINetSocketAddress
{
public:
	cRZINetSocketAddress(uint16_t port, uint32_t address);   // 0x0081E7D0
	uint16_t GetPort() const;                                // 0x0081E760
	void SetPort(uint16_t port);                             // 0x0081E790
	uint32_t GetAddress() const;                             // 0x0060CE80
	void SetAddress(uint32_t address);                       // 0x0081E7A0
	void SetAddress(const char *text);                       // 0x0081E7B0
	static bool IsAddressNumeric(const char *text);          // 0x0081E720
private:
	char mAddress[0x10];
};

class cRZNameLookup
{
public:
	int Resolve(const cRZString &name, int arg2, int arg3, uint32_t *address);   // 0x0081E400
};

class cRZURL
{
public:
	enum { kSchemeFTP = 5 };
	cRZURL(const cRZString &url);      // 0x00821C60
	~cRZURL();                         // 0x008128A0
	int GetScheme();                   // 0x008236A0
	const cRZString &GetServer();      // 0x00823860
	const cRZString &GetPath();        // 0x008238D0
	int GetPort();                     // 0x008216D0
private:
	char pad_0x00[0xc0];
};

class cRZCriticalSection
{
public:
	virtual ~cRZCriticalSection();
	virtual void Lock();
	virtual void Unlock();
};

void RZSplitPath(const char *path, char *drive, char *directory, char *name, char *extension);   // 0x00917BCB
void RZMicroSleep(uint32_t microseconds);      // 0x009205A0
extern "C" long __cdecl time(long *result);
extern "C" unsigned long __cdecl _byteswap_ulong(unsigned long value);
#pragma intrinsic(_byteswap_ulong)

class cFTPConnection
{
public:
	cFTPConnection();                                               // 0x00812390
	~cFTPConnection();                                              // 0x00816DB0
	void SetOpen() { if (!mOpen) mOpen = true; }
	void SetListener(cIGZMessageTarget *listener)
	{
		if (mListener != listener)
		{
			listener->AddRef();
			if (mListener)
				mListener->Release();
			mListener = listener;
		}
	}
	void SetTimeout(int milliseconds) { mTimeout = milliseconds; }
	void SetThreaded(bool threaded) { mThreaded = threaded; }
	void SetMode(int mode) { mWantedMode = mode; }
	void SetServer(uint32_t address, uint16_t port)
	{
		mServerName.erase();
		if (port == 0)
			port = mDefaultPort;
		mServerAddress.SetPort(port);
		mServerAddress.SetAddress(address);
	}
	bool Connect();                                                 // 0x00815D30
	bool GetFile(const cRZString &remotePath, const cRZString *localPath);   // 0x00814560
	bool Disconnect(bool fromThread);                               // 0x00816AF0
	bool Close();                                                   // 0x00816CC0
private:
	enum { kStateIdle = 0, kStateDisconnecting = 3, kStateBusy = 4 };
	bool SendCommand(const cRZString &command);                     // 0x00812290
	bool WaitForReply(int *replyClass, int *replyCode);             // 0x00813D30
	void StartDisconnectThread();                                   // 0x00816AC0

	char pad_0x00[0x10];
	int mWantedMode;                // +0x10
	char pad_0x14[0xc];
	int mTimeout;                   // +0x20
	char pad_0x24[4];
	cIGZMessageTarget *mListener;   // +0x28
	char pad_0x2c[0x68 - 0x2c];
	uint16_t mDefaultPort;          // +0x68
	cRZString mServerName;          // +0x6c
	cRZINetSocketAddress mServerAddress;   // +0x80
	cRZINetSocket mControlSocket;   // +0x90
	cRZINetSocket mListenSocket;    // +0xf0
	cRZINetSocket mDataSocket;      // +0x150
	bool mOpen;                     // +0x1b0
	char pad_0x1b4[4];
	int mState;                     // +0x1b8
	int mOperation;                 // +0x1bc
	char pad_0x1c0[8];
	std::string mCommand;           // +0x1c8
	char pad_0x1d4[0xa14 - 0x1d4];
	bool mThreaded;                 // +0xa14
	bool mThreadRunning;            // +0xa15
	char pad_0xa18[0xa48 - 0xa18];
};

class cFTPDownloadQueue : public cIGZMessageTarget
{
public:
	struct Job
	{
		enum { kStatusDone = 0, kStatusServerNotFound = 3, kStatusCancelled = 7 };
		Job();                              // 0x00812840
		Job &operator=(const Job &other);   // 0x00813CB0
		int mID;
		int mStatus;              // +0x04
		cRZString mURL;           // +0x08
		cRZString mLocalPath;     // +0x1c
		long mStartTime;          // +0x30
		int mPercentDone;         // +0x34
		int field_0x38;
	};
	struct ThreadContext
	{
		int mIndex;
		bool mActive;             // +0x04
		bool mQuit;               // +0x05
		bool mCancel;             // +0x06
		int mPauseCount;          // +0x08
		Job *mCurrentJob;         // +0x0c
	};
	uint32_t RunThread(ThreadContext *context);
private:
	void PostJobResult(Job *job);   // 0x00812190

	char pad_0x04[0x14];
	int mTimeoutSeconds;          // +0x18
	cRZString mDefaultLocalPath;  // +0x1c
	std::list<Job> mJobs;         // +0x30
	cRZNameLookup *mNameLookup;   // +0x34
	char pad_0x38[8];
	cRZCriticalSection mLock;     // +0x40
	char pad_0x44[4];
	int mThreadRunning;           // +0x48
};

#pragma code_seg(".text$00812B10")
// The file name part of a path.
static __declspec(noinline) void GetFileName(std::string &name, const std::string &path)
{
	char drive[_MAX_DRIVE + 4];
	char directory[_MAX_DIR + 4];
	char baseName[_MAX_FNAME + 4];
	char extension[_MAX_EXT + 4];
	RZSplitPath(path.c_str(), drive, directory, baseName, extension);
	name = baseName;
	name += extension;
}
// The body of the integrated 0x00816AF0: RunThread() has it expanded with `false`.
// codegen-only: forceinline, the plain member stays a call (0.562).
#pragma code_seg(".text$00816AF0")
__forceinline bool cFTPConnection::Disconnect(bool fromThread)
{
	if (mState != kStateIdle)
	{
		if (mThreaded && !mThreadRunning && !fromThread && mListener)
		{
			mThreadRunning = true;
			mState = kStateBusy;
			mOperation = 101;
			StartDisconnectThread();
			return true;
		}
		mState = kStateDisconnecting;
		mCommand = "QUIT\r\n";
		if (SendCommand(cRZString(mCommand)))
		{
			int replyClass;
			int replyCode;
			WaitForReply(&replyClass, &replyCode);
		}
		if (mDataSocket.IsOpen())
			mDataSocket.Close();
		if (mListenSocket.IsOpen())
			mListenSocket.Close();
		if (mControlSocket.IsOpen())
			mControlSocket.Close();
		mState = kStateIdle;
		if (mListener)
		{
			cRZAutoRefCount<cRZMessage2Standard> message(new cRZMessage2Standard());
			message->SetType(0x57386939);
			message->SetData1(0);
			message->SetData2(0);
			message->SetData3(1);
			message->SetVoid1(this);
			mListener->DoMessage(message);
		}
		if (!fromThread)
			mThreadRunning = false;
	}
	return true;
}
#pragma code_seg(".text$00816EE0")
uint32_t cFTPDownloadQueue::RunThread(ThreadContext *context)
{
	cRZINetSocketAddress address(0, 0);
	Job job;
	while (!context->mQuit)
	{
		if (context->mPauseCount > 0)
		{
			RZMicroSleep(1000000);
			continue;
		}
		mLock.Lock();
		if (mJobs.empty())
		{
			context->mActive = false;
			mLock.Unlock();
			break;
		}
		job = mJobs.front();
		mJobs.pop_front();
		context->mCurrentJob = &job;
		job.mStartTime = time(0);
		mLock.Unlock();

		cRZURL url(job.mURL);
		if (url.GetScheme() == cRZURL::kSchemeFTP)
		{
			cFTPConnection connection;
			cRZString server(url.GetServer());
			bool found = true;
			const char *name = server.c_str();
			if (cRZINetSocketAddress::IsAddressNumeric(name))
				address.SetAddress(name);
			else
			{
				uint32_t serverAddress;
				if (mNameLookup->Resolve(server, 0, 0, &serverAddress) == 1)
					address.SetAddress(serverAddress);
				else
					found = false;
			}
			if (found)
			{
				// The binary keeps the value in its own stack slot, before and after the swap.
				uint32_t port = (uint16_t)url.GetPort();
				port = _byteswap_ulong(port);
				address.SetPort((uint16_t)(port >> 16));
				connection.SetOpen();
				connection.SetListener(this);
				connection.SetTimeout(mTimeoutSeconds * 1000);
				connection.SetThreaded(false);
				connection.SetMode(203);
				connection.SetServer(address.GetAddress(), address.GetPort());
				if (!context->mCancel && !context->mQuit && connection.Connect() && !context->mCancel && !context->mQuit)
				{
					const cRZString &path = url.GetPath();
					cRZString fileName;
					GetFileName(fileName, path);
					if (job.mLocalPath.size() == 0)
						job.mLocalPath = mDefaultLocalPath;
					job.mLocalPath += fileName;
					bool received = connection.GetFile(path, &job.mLocalPath);
					connection.Disconnect(false);
					if (received)
						job.mStatus = Job::kStatusDone;
				}
				connection.Close();
			}
			else
				job.mStatus = Job::kStatusServerNotFound;
		}
		if (context->mCancel || context->mQuit)
		{
			context->mCancel = false;
			job.mStatus = Job::kStatusCancelled;
		}
		if (!context->mQuit)
		{
			job.mPercentDone = 100;
			PostJobResult(&job);
		}
		context->mCurrentJob = 0;
	}
	mLock.Lock();
	mThreadRunning = 0;
	delete context;
	mLock.Unlock();
	return 0;
}
#pragma code_seg()
// submitted: noratheexplora; model Claude Opus 5.6
// improves: 00816EE0
