//@@block 0081BA80
#include <algorithm>
#include <ctype.h>
#include <list>
#include <stdlib.h>
#include <string>
#include <string.h>
#include <time.h>
#include <utility>
#include <vector>
#define GZ_UNKNOWN_NOVTABLE   // the binary stores one vtable pointer per string constructor
#include "gzcom.h"
#pragma intrinsic(strlen, strcmp)
// codegen-only (tested: without it the copy is a memmove call): the binary copies char ranges
// between strings byte by byte, the same specialisation as in the integrated 00498270
namespace std { template <> struct _OKToMemCpy<char, char> { typedef __false_type _Type; static _Type _Ret() { return _Type(); } }; }

#define V4(n) virtual void vfn_0x##n##0(); virtual void vfn_0x##n##4(); virtual void vfn_0x##n##8(); virtual void vfn_0x##n##c();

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
	cRZString(char *first, char *last) : std::string(first, last), refCount(0) {}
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

class cIGZFile : public cIGZUnknown
{
public:
	virtual bool Open(uint32_t accessFlags, uint32_t createMode, uint32_t shareFlags) = 0;
	virtual bool IsOpen() const = 0;
	virtual bool Close() = 0;
	virtual int32_t Position() = 0;
	virtual int32_t Length() = 0;
	virtual bool SetLength(uint32_t length) = 0;
	virtual int32_t SeekToBegin() = 0;
	virtual int32_t SeekToEnd() = 0;
	virtual int32_t SeekToRelativePosition(int32_t offset) = 0;
	virtual int32_t SeekToPosition(int32_t position) = 0;
	virtual int32_t Seek(int32_t offset, int32_t mode) = 0;
	virtual bool Read(void *data, uint32_t byteCount) = 0;
	virtual bool ReadWithCount(void *data, uint32_t &byteCount) = 0;
	virtual bool Write(const void *data, uint32_t byteCount) = 0;
	virtual bool WriteWithCount(const void *data, uint32_t &byteCount) = 0;
};

class cRZFile : public cIGZFile
{
public:
	cRZFile();                                            // 0x00918B96
	virtual ~cRZFile();                                   // 0x00918C70

	virtual bool QueryInterface(uint32_t iid, void **outPtr);
	virtual uint32_t AddRef();
	virtual uint32_t Release();
	virtual bool Open(uint32_t accessFlags, uint32_t createMode, uint32_t shareFlags);
	virtual bool IsOpen() const { return isOpen; }
	virtual bool Close();
	virtual int32_t Position();
	virtual int32_t Length();
	virtual bool SetLength(uint32_t length);
	virtual int32_t SeekToBegin();
	virtual int32_t SeekToEnd();
	virtual int32_t SeekToRelativePosition(int32_t offset);
	virtual int32_t SeekToPosition(int32_t position);
	virtual int32_t Seek(int32_t offset, int32_t mode);
	virtual bool Read(void *data, uint32_t byteCount);
	virtual bool ReadWithCount(void *data, uint32_t &byteCount);
	virtual bool Write(const void *data, uint32_t byteCount);
	virtual bool WriteWithCount(const void *data, uint32_t &byteCount);

	const cIGZString &GetPath() const;                    // 0x0091C570
	void SetPath(const cIGZString &path);                 // 0x00919474
	static bool Remove(const cIGZString &name);           // 0x0091A1A6

private:
	cRZString path;                                       // +0x04
	bool isOpen;                                          // +0x18
	char pad_0x1c[0x64];
};

class cRZURL
{
public:
	cRZURL(const cRZString &text);                        // 0x00821C60
	~cRZURL();                                            // 0x008128A0
	const cRZString &GetServer();                         // 0x00823860
	const cRZString &GetPath();                           // 0x008238D0
	const cRZString &GetURL();                            // 0x008216C0
	void SetRelative(const cRZString &url, const cRZString &base);   // 0x00823A90
	uint32_t GetPort();                                   // 0x008216D0
private:
	char pad_0x00[0xc0];                                  // TODO(layout): only the size is known from the frame
};

bool RZGetFileExtension(const cIGZString &path, cIGZString &extension);   // 0x00918417
bool MakeUniqueFileName(const cRZString &prefix, const cRZString &suffix, cRZString &path);   // 0x00818F00

bool IsRelativeURL(const cRZString &url);                 // 0x00823660
const char *HTTPHeaderName(int header);
// "\r\n\r\n"
extern const char DAT_00abfd0c[];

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

class cRZNetStreamSocket   // slot names from the Mac build
{
public:
	~cRZNetStreamSocket();                                      // 0x008215D0
	virtual void vfn_0x00();
	virtual bool IsSocketCreated();                                // +0x04
	virtual void vfn_0x08(); virtual void vfn_0x0c(); virtual void vfn_0x10();
	virtual bool CreateSocket();                                  // +0x14
	virtual void vfn_0x18();
	virtual bool BindSocket(const cRZINetSocketAddress &address);   // +0x1c
	V4(2) V4(3) V4(4) V4(5)
	virtual void vfn_0x60(); virtual void vfn_0x64();
	virtual bool IsWaitingDataAvailable(uint32_t milliseconds);          // +0x68
	virtual bool IsWritable(uint32_t milliseconds);         // +0x6c
	V4(7)
	virtual void vfn_0x80(); virtual void vfn_0x84(); virtual void vfn_0x88();
	virtual bool GetReceiveBufferOption(uint32_t *size);    // +0x8c
	virtual bool GetSendBufferOption(uint32_t *size);       // +0x90
	virtual void vfn_0x94(); virtual void vfn_0x98(); virtual void vfn_0x9c();
	V4(a)
	virtual void vfn_0xb0(); virtual void vfn_0xb4(); virtual void vfn_0xb8();
	virtual bool SetReceiveBufferOption(uint32_t size);     // +0xbc
	virtual bool SetSendBufferOption(uint32_t size);        // +0xc0
	virtual void vfn_0xc4(); virtual void vfn_0xc8(); virtual void vfn_0xcc();
	V4(d)
	virtual void vfn_0xe0();
	virtual bool IsSocketConnected();                           // +0xe4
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
	bool GetHTTPVersionOfMessage(uint32_t *major, uint32_t *minor);    // 0x00818140
	bool GetMessageHeaderEntryCopy(int header, std::string *value, int index);   // 0x00819170
	bool GetMessageHeaderEntryCopy(const std::string &name, std::string *value, uint32_t index);   // 0x008190C0

	uint32_t refCount;                                    // +0x04
	cRZString method;                                     // +0x08
	cRZString url;                                        // +0x1c
	cRZString originalUrl;                                // +0x30
	int versionMajor;                                     // +0x44, -1 until GetHTTPVersionOfMessage
	int versionMinor;                                     // +0x48
	std::string header;                                   // +0x4c
	std::vector<std::pair<std::string, std::string> > headers;   // +0x58
	bool bodyInFile;                                      // +0x64, body is then the name of the file
	std::string body;                                     // +0x68
	uint32_t redirectCount;                               // +0x74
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

class cRZHTTPClient;

struct HTTPWorker
{
	cRZHTTPClient *client;                                // +0x00, see 0x0081C9B0
	bool busy;                                            // +0x04
	bool quit;                                            // +0x05
	bool cancel;                                          // +0x06
	int suspended;                                        // +0x08
	cRZNetStreamSocket socket;                                  // +0x0c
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

class cRZSyncLock
{
public:
	cRZSyncLock(cRZCriticalSection &section) : section(section) { section.Lock(); }
	~cRZSyncLock() { section.Unlock(); }
private:
	cRZCriticalSection &section;
};

void RZMicroSleep(uint32_t microseconds);                 // 0x009205A0
int HTTPMethodFromString(const char *text, uint32_t length);   // 0x00817BD0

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

	void CloseSocket(cRZNetStreamSocket &socket);               // 0x00817AF0
	bool BuildHeaderFromHeaderArray(HTTPMessage &message);   // 0x0081B160
	int ReadMessageHeader(HTTPWorker *worker, HTTPMessage *reply, HTTPJob *job, bool skipContinue);   // 0x0081B7A0, the status code or 0
	int ReadMessage(HTTPWorker *worker, HTTPMessage *reply, std::string *received, HTTPJob *job, int length, bool chunked);   // 0x00819800
	int DoJobFinalization(HTTPWorker *worker, HTTPJob *job, int method, int status, std::string *received, bool persistent);           // 0x0081A470
	bool DoJobCompletion(HTTPJob *job);                   // 0x008196E0

	bool DoJobUpdate(HTTPJob *job, uint32_t current, int total, uint32_t *lastPercent);   // 0x00818020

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
	char pad_0x00[0x40];
	cRZString temporaryPrefix;                            // +0x40
	cRZString temporarySuffix;                            // +0x54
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

// The functions below stand before WorkerThreadFunction in the same source file. Their bodies are visible here
// because cl then knows that received and value, passed to them, do not escape. 0x00818140, 0x00819170, 0x00818E60 and
// 0x0081A470 give the bytes of the game; 0x008190C0 (6 rows differ) and 0x00819800 (a draft) do not yet.
// Without 0x00818140 the frame is 0x588 instead of 0x580.
#pragma code_seg(".text$x00818140")
bool HTTPMessage::GetHTTPVersionOfMessage(uint32_t *major, uint32_t *minor)
{
	if (versionMajor == -1)
	{
		versionMinor = 0;
		versionMajor = 0;
		if (!headers.empty())
		{
			const std::string &line = headers[0].first;
			if (line.size() >= 8 && line.find("HTTP") == 0)
			{
				char majorDigit = line[5];
				char minorDigit = line[7];
				if (majorDigit >= '0' && majorDigit <= '9')
					versionMajor = majorDigit - '0';
				if (minorDigit >= '0' && minorDigit <= '9')
					versionMinor = minorDigit - '0';
			}
		}
	}
	*major = versionMajor;
	*minor = versionMinor;
	return true;
}
#pragma code_seg()
#pragma code_seg(".text$x008190C0")
bool HTTPMessage::GetMessageHeaderEntryCopy(const std::string &name, std::string *value, uint32_t index)
{
	uint32_t found = 0;
	uint32_t count = headers.size();
	for (uint32_t i = 0; i < count; i++)
	{
		if (_stricmp(headers[i].first.c_str(), name.c_str()) == 0)
		{
			if (found == index)
			{
				if (value)
					*value = headers[i].second;
				return true;
			}
			found++;
		}
	}
	if (value)
		value->erase();
	return false;
}
#pragma code_seg()

#pragma code_seg(".text$x00819170")
bool HTTPMessage::GetMessageHeaderEntryCopy(int header, std::string *value, int index)
{
	const char *name = HTTPHeaderName(header);
	if (name)
		return GetMessageHeaderEntryCopy(std::string(name), value, index);
	return false;
}
#pragma code_seg()

void SetFileName(std::string &body, const cRZString &path);   // 0x00818ED0

#pragma code_seg(".text$x00819800")
int cRZHTTPClient::ReadMessage(HTTPWorker *worker, HTTPMessage *reply, std::string *received, HTTPJob *job, int length, bool chunked)
{
	enum { kChunkSize = 0, kChunkData = 1, kTrailer = 2, kDone = -1 };

	int total = 0;
	uint32_t lastPercent = 0;
	cRZFile file;

	received->erase();
	if (chunked)
	{
		int chunkLeft = 0;
		int state = kChunkSize;
		uint32_t size = 0x400;
		std::string line;
		line = reply->body;
		reply->body.erase();

		while (true)
		{
			if (worker->cancel || worker->quit)
				break;
			if (timeout + job->startTime < (uint32_t)time(0))
			{
				job->state = HTTPJob::kTimedOut;
				total = 0;
				break;
			}
			cRZNetStreamSocket &socket = worker->socket;
			if (!socket.IsSocketConnected())
			{
				total = 0;
				break;
			}

			char buffer[0x400];
			if (state == kChunkSize)
			{
				uint32_t end = line.find("\r\n");
				if (end < line.size())
				{
					int digits;
					for (digits = 0; isxdigit(line[digits]); ++digits)
						;
					if (digits == 0)
					{
						total = 0;
						break;
					}
					char saved = line[digits];
					line[digits] = 0;
					chunkLeft = strtoul(line.c_str(), 0, 16);
					line[digits] = saved;
					if (chunkLeft == 0)
					{
						line.erase(0, end);
						state = kTrailer;
					}
					else
					{
						chunkLeft += 2;
						line.erase(0, end + 2);
						state = kChunkData;
					}
					continue;
				}
				if (socket.IsWaitingDataAvailable(1000))
				{
					size = sizeof(buffer);
					if (socket.Read(buffer, &size) && size)
					{
						LogReceived(buffer, size);
						bytesReceived += size;
						line.append(buffer, buffer + size);
					}
				}
			}
			if (state == kChunkData)
			{
				if (line.size())
				{
					if (reply->bodyInFile)
					{
						if (line.size() >= chunkLeft)
						{
							file.Write(line.data(), chunkLeft);
							file.SeekToPosition(file.Position() - 2);
							file.SetLength(file.Position());
							total += chunkLeft - 2;
							line.erase(0, chunkLeft);
							chunkLeft = 0;
							state = kChunkSize;
							DoJobUpdate(job, total, length, &lastPercent);
							continue;
						}
						file.Write(line.data(), line.size());
						total += line.size();
						chunkLeft -= line.size();
						line.erase(line.begin(), line.end());
						DoJobUpdate(job, total, length, &lastPercent);
					}
					else
					{
						if (line.size() >= chunkLeft)
						{
							reply->body.append(line.begin(), line.begin() + chunkLeft);
							reply->body.resize(reply->body.size() - 2);
							total += chunkLeft - 2;
							line.erase(0, chunkLeft);
							chunkLeft = 0;
							state = kChunkSize;
							DoJobUpdate(job, total, length, &lastPercent);
							continue;
						}
						reply->body.append(line);
						total += line.size();
						chunkLeft -= line.size();
						line.erase(line.begin(), line.end());
						DoJobUpdate(job, total, length, &lastPercent);
					}
				}
				if (socket.IsWaitingDataAvailable(1000))
				{
					size = sizeof(buffer);
					bool succeeded = socket.Read(buffer, &size);
					if (succeeded && size)
					{
						LogReceived(buffer, size);
						bytesReceived += size;
						int wanted = chunkLeft;
						if (size >= chunkLeft)
							chunkLeft = 0;
						else
							chunkLeft -= size;
						if (reply->bodyInFile)
						{
							int count = std::min((int)size, wanted);
							succeeded = file.Write(buffer, count);
							total += count;
						}
						else
						{
							int count = std::min((int)size, wanted);
							reply->body.append(buffer, buffer + count);
							total += count;
							if (reply->body.size() > 0x4000)
							{
								cRZString path;
								cRZString suffix;
								cRZURL url(job->request->url);
								RZGetFileExtension(url.GetPath(), suffix);
								suffix.append(temporarySuffix);
								succeeded = MakeUniqueFileName(temporaryPrefix, suffix, path);
								if (succeeded)
								{
									reply->bodyInFile = true;
									file.SetPath(path);
									succeeded = file.Open(2, 3, 1);
									if (succeeded)
										succeeded = file.Write(reply->body.data(), reply->body.size());
									SetFileName(reply->body, path);
								}
							}
						}
						if (chunkLeft == 0)
						{
							if (reply->bodyInFile)
							{
								file.SeekToPosition(file.Position() - 2);
								file.SetLength(file.Position());
							}
							else
								reply->body.resize(reply->body.size() - 2);
							total -= 2;
							line.assign(buffer + wanted, size - wanted);
							state = kChunkSize;
							DoJobUpdate(job, total, length, &lastPercent);
						}
					}
					if (!succeeded)
					{
						if (file.IsOpen())
						{
							file.Close();
							cRZFile::Remove(file.GetPath());
						}
						reply->bodyInFile = false;
						reply->body.erase();
						total = 0;
						break;
					}
				}
			}
			if (state == kTrailer)
			{
				if (line.find(DAT_00abfd0c) < line.size())
					break;
				if (socket.IsWaitingDataAvailable(1000))
				{
					size = sizeof(buffer);
					if (!socket.Read(buffer, &size))
					{
						reply->bodyInFile = false;
						reply->body.erase();
						total = 0;
						break;
					}
					if (size)
					{
						LogReceived(buffer, size);
						bytesReceived += size;
						line.append(buffer, buffer + size);
					}
				}
			}
			if (state == kDone)
				break;
		}
	}
	else if (length != 0)
	{
		total = reply->body.size();
		DoJobUpdate(job, total, length, &lastPercent);
		if (length < total)
			received->assign(reply->body.data() + length, reply->body.size() - length);
		else
		{
			uint32_t remaining = length - total;
			while (remaining)
			{
				if (worker->cancel || worker->quit)
					break;
				if (timeout + job->startTime < (uint32_t)time(0))
				{
					job->state = HTTPJob::kTimedOut;
					total = 0;
					break;
				}
				cRZNetStreamSocket &socket = worker->socket;
				if (socket.IsWaitingDataAvailable(1000))
				{
					char buffer[0x400];
					uint32_t size = sizeof(buffer);
					bool succeeded = socket.Read(buffer, &size);
					if (!succeeded)
					{
						if (length == 0x7fffffff)
							break;
						if (file.IsOpen())
						{
							file.Close();
							cRZFile::Remove(file.GetPath());
						}
						reply->bodyInFile = false;
						reply->body.erase();
						total = 0;
						break;
					}
					if (size)
					{
						LogReceived(buffer, size);
						bytesReceived += size;
						if (size > remaining)
						{
							received->assign(buffer + remaining, size - remaining);
							size = remaining;
						}
						if (reply->bodyInFile)
							succeeded = file.Write(buffer, size);
						else
						{
							reply->body.append(buffer, buffer + size);
							if (reply->body.size() > 0x4000)
							{
								cRZString path;
								cRZString suffix;
								cRZURL url(job->request->url);
								RZGetFileExtension(url.GetPath(), suffix);
								suffix.append(temporarySuffix);
								succeeded = MakeUniqueFileName(temporaryPrefix, suffix, path);
								if (succeeded)
								{
									reply->bodyInFile = true;
									file.SetPath(path);
									succeeded = file.Open(2, 3, 1);
									if (succeeded)
										succeeded = file.Write(reply->body.data(), reply->body.size());
									SetFileName(reply->body, path);
								}
							}
						}
						remaining -= size;
						total += size;
						DoJobUpdate(job, total, length, &lastPercent);
					}
					if (!succeeded)
					{
						if (file.IsOpen())
						{
							file.Close();
							cRZFile::Remove(file.GetPath());
						}
						reply->bodyInFile = false;
						reply->body.erase();
						total = 0;
						break;
					}
				}
				else if (!socket.IsSocketConnected())
				{
					total = 0;
					break;
				}
			}
		}
	}

	if (worker->cancel || worker->quit)
	{
		worker->cancel = false;
		reply->bodyInFile = false;
		reply->body.erase();
		job->state = HTTPJob::kCancelled;
		total = 0;
	}
	if (file.IsOpen())
	{
		file.Close();
		if (total == 0)
			cRZFile::Remove(file.GetPath());
	}
	return total;
}
#pragma code_seg()

#pragma code_seg(".text$x00818E60")
static __declspec(noinline) void CopyStringToRZString(std::string &source, cRZString &target)
{
	target.std::string::operator=(cRZString(source.begin(), source.end()));
}
#pragma code_seg()

// 0x0081A470 and 0x00818E60 after their integrated source; both give the bytes of the game here.
#pragma code_seg(".text$x0081A470")
int cRZHTTPClient::DoJobFinalization(HTTPWorker *worker, HTTPJob *job, int method, int status, std::string *received, bool persistent)
{
	if (method == 1 || method == 6 || method == 7)
	{
		if (status >= 200 && status <= 299)
			job->state = 0;
		else
			job->state = 8;
	}
	else if (method == 2 || method == 3)
	{
		if (status >= 200 && status <= 299)
			job->state = 0;
		else if (status >= 300 && status <= 399)
		{
			if (status <= 303 && job->request && job->request->redirectCount < 5)
			{
				std::string location;
				if (job->reply->GetMessageHeaderEntryCopy(0x1a, &location, 0))
				{
					if (IsRelativeURL(location))
					{
						cRZURL url(job->request->url);
						url.SetRelative(location, job->request->url);
						location = url.GetURL();
					}
					if (job->request->redirectCount == 0)
						job->request->originalUrl = job->request->url;
					++job->request->redirectCount;
					CopyStringToRZString(location, job->request->url);
					job->request->header.clear();
					++job->retries;
					job->state = HTTPJob::kActive;
					job->field_0x10 = 0;
					{
						cRZSyncLock lock(jobLock);
						jobs.push_back(*job);
					}
					return 1;
				}
			}
			job->state = 8;
		}
		else
			job->state = status == 401 ? 9 : 8;
	}
	else if (method == 4 || method == 5)
	{
		if (status >= 200 && status <= 299)
			job->state = 0;
		else if (status >= 300 && status <= 399 && method == 4)
		{
			if (status <= 303 && job->request && job->request->redirectCount < 5)
			{
				std::string location;
				if (job->request->GetMessageHeaderEntryCopy(0x1a, &location, 0))
				{
					if (job->request->redirectCount == 0)
						job->request->originalUrl = job->request->url;
					++job->request->redirectCount;
					CopyStringToRZString(location, job->request->url);
					++job->retries;
					job->state = HTTPJob::kActive;
					job->field_0x10 = 0;
					{
						cRZSyncLock lock(jobLock);
						jobs.push_back(*job);
					}
					return 1;
				}
			}
			job->state = 8;
		}
		else
			job->state = status == 401 ? 9 : 8;
	}
	else
	{
		if (status >= 200 && status <= 299)
			job->state = 0;
		else
			job->state = 8;
	}
	return 0;
}
#pragma code_seg()

#pragma code_seg(".text$0081BA80")
uint32_t cRZHTTPClient::WorkerThreadFunction(HTTPWorker *worker)
{
	cRZString currentHost;
	uint32_t currentPort = 0;
	cRZINetSocketAddress address(0, 0);
	uint32_t major = 1, minor = 1;
	bool persistent = true;
	std::string received;
	int method;   // set only when the header is built here: a job sent again keeps the value (0x0081BC7C)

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
				const char *hostName = host.c_str();
				if (job.request->header.size() == 0)
				{
					if (BuildHeaderFromHeaderArray(*job.request))
						method = HTTPMethodFromString(job.request->method.c_str(), 0xffffffff);
					else
					{
						job.state = HTTPJob::kBadRequest;
						succeeded = false;
					}
				}
				if (!succeeded)
					goto finished;

				if (!worker->socket.IsSocketCreated() || !worker->socket.IsSocketConnected() || static_cast<uint16_t>(port) != static_cast<uint16_t>(currentPort)
					|| _stricmp(hostName, currentHost.c_str()) != 0)
				{
					CloseSocket(worker->socket);
					if (cRZINetSocketAddress::IsNumeric(hostName))
						address.SetAddress(hostName);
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
					uint32_t networkPort;
					if (static_cast<uint16_t>(port))
						networkPort = _byteswap_ulong(static_cast<uint16_t>(port));
					else
						networkPort = _byteswap_ulong(80);
					address.SetPort(static_cast<uint16_t>(networkPort >> 16));

					bool connected = false;
					if (worker->socket.CreateSocket())
					{
						uint32_t size = 0x4000;
						if (!worker->socket.GetReceiveBufferOption(&size))
							size = 0x20000;
						for (uint32_t newSize = 0x20000; newSize >= size; newSize >>= 1)
						{
							if (worker->socket.SetReceiveBufferOption(newSize))
								break;
						}
						if (!worker->socket.GetSendBufferOption(&size))
							size = 0x8000;
						for (uint32_t newSize = 0x8000; newSize >= size; newSize >>= 1)
						{
							if (worker->socket.SetSendBufferOption(newSize))
								break;
						}
						if (worker->socket.BindSocket(cRZINetSocketAddress(0, 0)))
							worker->socket.Connect(address, &connected, 0);
					}
					if (!connected)
					{
						job.state = HTTPJob::kNotConnected;
						succeeded = false;
					}
				}
				if (!succeeded)
					goto finished;

				{
					std::string message(job.request->header + job.request->body);
					uint32_t remaining = message.size();
					uint32_t sent = 0;
					received.erase();
					while (remaining != 0 && !worker->cancel && !worker->quit)
					{
						if (timeout + job.startTime < static_cast<uint32_t>(time(0)))
						{
							job.state = HTTPJob::kTimedOut;
							succeeded = false;
							goto finished;
						}
						if (worker->socket.IsWritable(1000) || !worker->socket.IsSocketConnected())
						{
							if (worker->socket.Write(message.c_str() + sent, &remaining, 0))
							{
								if (remaining != 0)
								{
									LogSent(message.c_str() + sent, remaining);
									bytesSent += remaining;
									sent += remaining;
									remaining = message.size() - sent;
								}
							}
							else
							{
								if (job.retries > 2 || !persistent)
								{
									job.state = HTTPJob::kTransferFailed;
									succeeded = false;
									goto finished;
								}
								++job.retries;
								job.field_0x10 = 0;
								job.state = HTTPJob::kActive;
								{
									cRZSyncLock lock(jobLock);
									jobs.push_front(job);   // a retried job is the next one
								}
								currentHost.erase();
								currentPort = 0;
								CloseSocket(worker->socket);
								goto nextJob;
							}
						}
						if (worker->socket.IsWaitingDataAvailable(0))
						{
							char buffer[0x400];
							uint32_t count = sizeof(buffer);
							if (!worker->socket.Read(buffer, &count))
							{
								if (job.retries > 2 || !persistent)
								{
									job.state = HTTPJob::kTransferFailed;
									succeeded = false;
									goto finished;
								}
								{
									cRZSyncLock lock(jobLock);
									++job.retries;
									job.field_0x10 = 0;
									job.state = HTTPJob::kActive;
									jobs.push_front(job);
								}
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
				int status = ReadMessageHeader(worker, reply, &job, false);
				if (status != 0)
				{
					reply->GetHTTPVersionOfMessage(&major, &minor);
					// the binary tests major twice (ja, jb) before minor
					if (major > 1 || (major >= 1 && minor >= 1))
						persistent = true;
					else
						persistent = false;

					int length = 0;
					std::string value;
					bool chunked = false;
					if (reply->GetMessageHeaderEntryCopy(HTTPMessage::kHeaderContentLength, &value, 0))
						length = atol(value.c_str());
					if (reply->GetMessageHeaderEntryCopy(HTTPMessage::kHeaderTransferEncoding, &value, 0) && strcmp(value.c_str(), "chunked") == 0)
						chunked = true;
					if (length == 0 && !chunked)
					{
						// without a length the body ends when the server closes the connection
						if ((!reply->GetMessageHeaderEntryCopy(HTTPMessage::kHeaderConnection, &value, 0) || IsClose(value))
							&& (method == 2 || method == 4) && status >= 200 && status <= 299)
							length = 0x7fffffff;
					}
					if (length != 0 || chunked)
					{
						int complete = ReadMessage(worker, reply, &received, &job, length, chunked);
						if (received.size() != 0)
						{
							uint32_t replyMajor, replyMinor;
							reply->GetHTTPVersionOfMessage(&replyMajor, &replyMinor);
							received.erase();
						}
						if (complete == 0)
						{
							bool canRetry = job.state != HTTPJob::kTimedOut && job.state != HTTPJob::kCancelled && job.retries <= 2 && persistent;
							if (!canRetry)
							{
								if (job.state == HTTPJob::kActive)
									job.state = HTTPJob::kTransferFailed;
								succeeded = false;
								goto finished;
							}
							{
								cRZSyncLock lock(jobLock);
								++job.retries;
								job.field_0x10 = 0;
								job.state = HTTPJob::kActive;
								jobs.push_front(job);
							}
							currentHost.erase();
							currentPort = 0;
							CloseSocket(worker->socket);
							goto nextJob;
						}
					}
				}
				else
				{
					bool canRetry = job.state != HTTPJob::kTimedOut && job.state != HTTPJob::kCancelled && job.retries <= 2 && persistent;
					if (!canRetry)
					{
						if (job.state == HTTPJob::kActive)
							job.state = HTTPJob::kTransferFailed;
						succeeded = false;
						goto finished;
					}
					{
						cRZSyncLock lock(jobLock);
						++job.retries;
						job.field_0x10 = 0;
						job.state = HTTPJob::kActive;
						jobs.push_front(job);
					}
					currentHost.erase();
					currentPort = 0;
					CloseSocket(worker->socket);
					goto nextJob;
				}

				job.reply = reply;
				int result = DoJobFinalization(worker, &job, method, status, &received, persistent);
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
