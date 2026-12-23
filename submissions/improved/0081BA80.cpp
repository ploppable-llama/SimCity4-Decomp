//@@block 0081BA80
#include <list>
#include <stdlib.h>
#include <string>
#include <string.h>
#include <time.h>
#include "gzcom.h"
#pragma intrinsic(strlen, strcmp)
// codegen-only (tested: without it the copy is a memmove call): the binary copies char ranges
// between strings byte by byte, the same specialisation as in the integrated 00498270
namespace std { template <> struct _OKToMemCpy<char, char> { typedef __false_type _Type; static _Type _Ret() { return _Type(); } }; }

#define V4(n) virtual void vfn_0x##n##0(); virtual void vfn_0x##n##4(); virtual void vfn_0x##n##8(); virtual void vfn_0x##n##c();

class cIGZString : public cIGZUnknown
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
	cRZString(const cRZString &src, uint32_t position = 0, uint32_t count = (uint32_t)-1) : std::string(src, position, count), refCount(0) {}
	cRZString(const char *src) : std::string(src), refCount(0) {}
	cRZString(const char *src, uint32_t length) : std::string(src, length), refCount(0) {}
	cRZString(const cIGZString &src);
	cRZString(char c, uint32_t count) : std::string(count, c), refCount(0) {}
	cRZString(const std::string &src) : std::string(src), refCount(0) {}
	cRZString &operator=(const cRZString &src) { std::string::operator=(src); return *this; }
	virtual ~cRZString() {}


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

class cRZURL
{
public:
	cRZURL(const cRZString &text);                        // 0x00821C60
	~cRZURL();                                            // 0x008128A0
	const cRZString &GetServer();                         // 0x00823860
	uint32_t GetPort();                                   // 0x008216D0
private:
	char pad_0x00[0xc0];                                  // TODO(layout): only the size is known from the frame
};

class cRZINetSocketAddress
{
public:
	cRZINetSocketAddress(uint16_t port, uint32_t address);   // 0x0081E7D0
	static bool IsNumeric(const char *text);              // 0x0081E720
	void SetAddress(const char *text);                    // 0x0081E7B0
	void SetAddress(uint32_t address);                    // 0x0081E7A0
	void SetPort(uint16_t networkPort);                   // 0x0081E790
private:
	char pad_0x00[0x10];
};

class cRZINetResolver
{
public:
	int Resolve(const cRZString &host, int, int, uint32_t *address);   // 0x0081E400, 1 when found
};

class cRZTCPSocket   // slots named after their use here
{
public:
	~cRZTCPSocket();                                      // 0x008215D0
	virtual void vfn_0x00();
	virtual bool IsOpen();                                // +0x04
	virtual void vfn_0x08(); virtual void vfn_0x0c(); virtual void vfn_0x10();
	virtual bool Open();                                  // +0x14
	virtual void vfn_0x18();
	virtual bool Bind(const cRZINetSocketAddress &address);   // +0x1c
	V4(2) V4(3) V4(4) V4(5)
	virtual void vfn_0x60(); virtual void vfn_0x64();
	virtual bool CanRead(uint32_t milliseconds);          // +0x68
	virtual bool CanWrite(uint32_t milliseconds);         // +0x6c
	V4(7)
	virtual void vfn_0x80(); virtual void vfn_0x84(); virtual void vfn_0x88();
	virtual bool GetReceiveBufferSize(uint32_t *size);    // +0x8c
	virtual bool GetSendBufferSize(uint32_t *size);       // +0x90
	virtual void vfn_0x94(); virtual void vfn_0x98(); virtual void vfn_0x9c();
	V4(a)
	virtual void vfn_0xb0(); virtual void vfn_0xb4(); virtual void vfn_0xb8();
	virtual bool SetReceiveBufferSize(uint32_t size);     // +0xbc
	virtual bool SetSendBufferSize(uint32_t size);        // +0xc0
	virtual void vfn_0xc4(); virtual void vfn_0xc8(); virtual void vfn_0xcc();
	V4(d)
	virtual void vfn_0xe0();
	virtual bool IsConnected();                           // +0xe4
	virtual void vfn_0xe8(); virtual void vfn_0xec();
	virtual bool Connect(const cRZINetSocketAddress &address, bool *connected, int);   // +0xf0
	virtual void vfn_0xf4(); virtual void vfn_0xf8(); virtual void vfn_0xfc();
	virtual void vfn_0x100();
	virtual bool Read(char *buffer, uint32_t *size);      // +0x104
	virtual void vfn_0x108();
	virtual bool Write(const char *buffer, uint32_t *size, int);   // +0x10c
private:
	char pad_0x04[0x5c];
};

class HTTPMessage
{
public:
	enum { kHeaderContentLength = 0x26, kHeaderConnection = 2, kHeaderTransferEncoding = 5 };   // as they are used here

	HTTPMessage();                                        // 0x0081A910
	virtual void Destroy(int);
	void AddRef() { ++refCount; }
	void GetVersion(uint32_t *major, uint32_t *minor);    // 0x00818140
	bool GetHeader(int header, std::string *value, int index);   // 0x00819170

	uint32_t refCount;                                    // +0x04
	cRZString method;                                     // +0x08
	cRZString url;                                        // +0x1c
	char pad_0x30[0x1c];
	std::string header;                                   // +0x4c
	char pad_0x58[0x10];
	std::string body;                                     // +0x68
};

struct HTTPJob
{
	enum
	{
		kActive = 1, kBadRequest = 2, kHostNotFound = 3, kNotConnected = 4,
		kTimedOut = 5, kTransferFailed = 6, kCancelled = 7
	};

	uint32_t id;
	int state;                                            // +0x04
	uint32_t startTime;                                   // +0x08
	uint32_t retries;                                     // +0x0c
	int field_0x10;
	HTTPMessage *request;                                 // +0x14
	HTTPMessage *reply;                                   // +0x18
	int field_0x1c;
};

struct HTTPWorker
{
	uint32_t id;
	bool busy;                                            // +0x04
	bool quit;                                            // +0x05
	bool cancel;                                          // +0x06
	int suspended;                                        // +0x08
	cRZTCPSocket socket;                                  // +0x0c
	HTTPJob *job;                                         // +0x6c
};

class cIGZOutputStream
{
public:
	V4(0) V4(1) V4(2) V4(3)
	virtual void Write(const char *data, uint32_t size);  // +0x40
};

class cRZCriticalSection
{
public:
	virtual void vfn_0x00();
	virtual void Lock();
	virtual void Unlock();
private:
	int field_0x04;
};

void RZMicroSleep(uint32_t microseconds);                 // 0x009205A0
int HTTPMethodFromString(const char *text, uint32_t length);   // 0x00817BD0

// (a bool local in the caller was tested: it leaves a setcc that the binary does not have)
inline bool IsClose(std::string &connection)
{
	if (connection.size() > 5)
		connection.erase(connection.begin() + 5, connection.end());
	return strcmp(connection.c_str(), "close") == 0;
}

class cRZHTTPClient
{
public:
	uint32_t WorkerThreadFunction(HTTPWorker *worker);

	void CloseSocket(cRZTCPSocket &socket);               // 0x00817AF0
	bool BuildHeaderFromHeaderArray(HTTPMessage &message);   // 0x0081B160
	int ReadHeader(HTTPWorker *worker, HTTPMessage *reply, HTTPJob *job, int);   // 0x0081B7A0, the status code or 0
	bool ReadBody(HTTPWorker *worker, HTTPMessage *reply, std::string *received, HTTPJob *job, uint32_t length, bool chunked);   // 0x00819800
	int HandleReply(HTTPWorker *worker, HTTPJob *job, int method, int status, std::string *received, bool persistent);           // 0x0081A470
	bool DoJobCompletion(HTTPJob *job);                   // 0x008196E0

	void LogSent(const char *data, uint32_t size)
	{
		if (logTraffic)
		{
			if (size == 0xffffffff)
				size = strlen(data);
			sentLog->Write(data, size);
		}
	}
	void LogReceived(const char *data, uint32_t size)
	{
		if (logTraffic)
		{
			if (size == 0xffffffff)
				size = strlen(data);
			receivedLog->Write(data, size);
		}
	}
	// the same sequence stands at all four places where a job is put back
	void RetryJob(HTTPJob &job)
	{
		jobLock.Lock();
		++job.retries;
		job.field_0x10 = 0;
		job.state = HTTPJob::kActive;
		jobs.push_back(job);
		jobLock.Unlock();
	}

	char pad_0x00[0x68];
	bool logTraffic;                                      // +0x68
	char pad_0x69[0x2b];
	cIGZOutputStream *receivedLog;                        // +0x94
	cIGZOutputStream *sentLog;                            // +0x98
	char pad_0x9c[8];
	cRZCriticalSection jobLock;                           // +0xa4
	void *workerThread;                                   // +0xac
	std::list<HTTPJob> jobs;                              // +0xb0
	cRZINetResolver *resolver;                            // +0xb4
	char pad_0xb8[0x28];
	uint32_t timeout;                                     // +0xe0, seconds
	uint32_t bytesSent;                                   // +0xe4
	uint32_t bytesReceived;                               // +0xe8
};

#pragma code_seg(".text$0081BA80")
uint32_t cRZHTTPClient::WorkerThreadFunction(HTTPWorker *worker)
{
	cRZString currentHost;
	uint32_t currentPort = 0;
	cRZINetSocketAddress address(0, 0);
	uint32_t major = 1, minor = 1;
	bool persistent = true;
	std::string received;

	while (!worker->quit)
	{
		// a job that is retried goes round this loop without looking at quit
		while (worker->suspended <= 0)
		{
			jobLock.Lock();
			if (jobs.empty())
			{
				worker->busy = false;
				CloseSocket(worker->socket);
				jobLock.Unlock();
				goto stopped;
			}
			HTTPJob job = jobs.front();
			bool succeeded = true;
			jobs.pop_front();
			worker->job = &job;
			job.startTime = time(0);
			jobLock.Unlock();

			{
				cRZURL url(job.request->url);
				cRZString host(url.GetServer());
				uint32_t port = url.GetPort();
				if (job.request->header.size() == 0 && !BuildHeaderFromHeaderArray(*job.request))
				{
					job.state = HTTPJob::kBadRequest;
					succeeded = false;
					goto finished;
				}
				int method = HTTPMethodFromString(job.request->method.c_str(), 0xffffffff);

				cRZTCPSocket &socket = worker->socket;
				if (!socket.IsOpen() || !socket.IsConnected() || static_cast<uint16_t>(port) != static_cast<uint16_t>(currentPort)
					|| _stricmp(host.c_str(), currentHost.c_str()) != 0)
				{
					CloseSocket(socket);
					if (cRZINetSocketAddress::IsNumeric(host.c_str()))
						address.SetAddress(host.c_str());
					else
					{
						uint32_t hostAddress;
						if (resolver->Resolve(host, 0, 0, &hostAddress) != 1)
						{
							job.state = HTTPJob::kHostNotFound;
							succeeded = false;
							goto finished;
						}
						address.SetAddress(hostAddress);
					}
					currentHost = host;
					currentPort = port;
					// network byte order; the binary swaps a value in memory, probably an inline assembly helper
					if (static_cast<uint16_t>(port))
						address.SetPort(static_cast<uint16_t>(_byteswap_ulong(static_cast<uint16_t>(port)) >> 16));
					else
						address.SetPort(static_cast<uint16_t>(_byteswap_ulong(80) >> 16));

					bool connected = false;
					if (socket.Open())
					{
						uint32_t size = 0x4000;
						if (!socket.GetReceiveBufferSize(&size))
							size = 0x20000;
						for (uint32_t newSize = 0x20000; newSize >= size; newSize >>= 1)
						{
							if (socket.SetReceiveBufferSize(newSize))
								break;
						}
						if (!socket.GetSendBufferSize(&size))
							size = 0x8000;
						for (uint32_t newSize = 0x8000; newSize >= size; newSize >>= 1)
						{
							if (socket.SetSendBufferSize(newSize))
								break;
						}
						if (socket.Bind(cRZINetSocketAddress(0, 0)))
							socket.Connect(address, &connected, 0);
					}
					if (!connected)
					{
						job.state = HTTPJob::kNotConnected;
						succeeded = false;
						goto finished;
					}
				}

				{
					std::string message(job.request->header + job.request->body);
					uint32_t sent = 0;
					uint32_t remaining = message.size();
					received.erase();
					while (remaining != 0 && !worker->cancel && !worker->quit)
					{
						if (timeout + job.startTime < static_cast<uint32_t>(time(0)))
						{
							job.state = HTTPJob::kTimedOut;
							succeeded = false;
							goto finished;
						}
						cRZTCPSocket &output = worker->socket;
						if (output.CanWrite(1000) || !output.IsConnected())
						{
							if (!output.Write(message.c_str() + sent, &remaining, 0))
							{
								if (job.retries > 2 || !persistent)
								{
									job.state = HTTPJob::kTransferFailed;
									succeeded = false;
									goto finished;
								}
								RetryJob(job);
								currentHost.erase();
								currentPort = 0;
								CloseSocket(worker->socket);
								goto nextJob;
							}
							if (remaining != 0)
							{
								LogSent(message.c_str() + sent, remaining);
								bytesSent += remaining;
								sent += remaining;
								remaining = message.size() - sent;
							}
						}
						cRZTCPSocket &input = worker->socket;
						if (input.CanRead(0))
						{
							char buffer[0x400];
							uint32_t count = sizeof(buffer);
							if (!input.Read(buffer, &count))
							{
								if (job.retries > 2 || !persistent)
								{
									job.state = HTTPJob::kTransferFailed;
									succeeded = false;
									goto finished;
								}
								RetryJob(job);
								currentHost.erase();
								currentPort = 0;
								CloseSocket(worker->socket);
								goto nextJob;
							}
							if (count != 0)
							{
								LogReceived(buffer, count);
								bytesReceived += count;
								received.append(buffer, buffer + count);
							}
						}
					}
				}
				if (worker->cancel)
				{
					succeeded = false;
					goto finished;
				}

				HTTPMessage *reply = new HTTPMessage;
				reply->AddRef();
				reply->header.assign(received.begin(), received.end());
				int status = ReadHeader(worker, reply, &job, 0);
				if (status != 0)
				{
					reply->GetVersion(&major, &minor);
					// the binary tests major twice (ja, jb) before minor
					if (major > 1 || (major >= 1 && minor >= 1))
						persistent = true;
					else
						persistent = false;

					std::string value;
					uint32_t length = 0;
					bool chunked = false;
					if (reply->GetHeader(HTTPMessage::kHeaderContentLength, &value, 0))
						length = atol(value.c_str());
					if (reply->GetHeader(HTTPMessage::kHeaderTransferEncoding, &value, 0) && strcmp(value.c_str(), "chunked") == 0)
						chunked = true;
					if (length == 0 && !chunked)
					{
						// without a length the body ends when the server closes the connection
						if ((!reply->GetHeader(HTTPMessage::kHeaderConnection, &value, 0) || IsClose(value))
							&& (method == 2 || method == 4) && status >= 200 && status <= 299)
							length = 0x7fffffff;
					}
					if (length != 0 || chunked)
					{
						bool complete = ReadBody(worker, reply, &received, &job, length, chunked);
						if (received.size() != 0)
						{
							uint32_t replyMajor, replyMinor;
							reply->GetVersion(&replyMajor, &replyMinor);
							received.erase();
						}
						if (!complete)
						{
							if (job.state == HTTPJob::kTimedOut || job.state == HTTPJob::kCancelled || job.retries > 2 || !persistent)
							{
								if (job.state == HTTPJob::kActive)
									job.state = HTTPJob::kTransferFailed;
								succeeded = false;
								goto finished;
							}
							RetryJob(job);
							currentHost.erase();
							currentPort = 0;
							CloseSocket(worker->socket);
							goto nextJob;
						}
					}
				}
				else
				{
					if (job.state == HTTPJob::kTimedOut || job.state == HTTPJob::kCancelled || job.retries > 2 || !persistent)
					{
						if (job.state == HTTPJob::kActive)
							job.state = HTTPJob::kTransferFailed;
						succeeded = false;
						goto finished;
					}
					RetryJob(job);
					currentHost.erase();
					currentPort = 0;
					CloseSocket(worker->socket);
					goto nextJob;
				}

				job.reply = reply;
				int result = HandleReply(worker, &job, method, status, &received, persistent);
				if (result == 1 || result == 2)
				{
					currentHost.erase();
					currentPort = 0;
					CloseSocket(worker->socket);
					if (result == 1)
						goto nextJob;
				}

finished:
				if (worker->cancel || worker->quit)
				{
					worker->cancel = false;
					job.state = HTTPJob::kCancelled;
					succeeded = false;
				}
				if (!succeeded)
				{
					currentHost.erase();
					currentPort = 0;
					CloseSocket(worker->socket);
				}
				if (!worker->quit)
					DoJobCompletion(&job);
				worker->job = 0;
			}
			goto jobDone;
nextJob:;
		}
		RZMicroSleep(1000000);
jobDone:;
	}
stopped:

	jobLock.Lock();
	workerThread = 0;
	CloseSocket(worker->socket);
	delete worker;
	jobLock.Unlock();
	return 0;
}
#pragma code_seg()
// submitted: noratheexplora; model Claude Opus 5.6
// improves: 0081BA80
