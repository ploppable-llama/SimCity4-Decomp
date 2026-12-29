// MakeUniqueFileName (0x00818F00) as a file-static in front of its only caller cRZHTTPClient::ReadBody, whose
// draft it is taken with. codegen-only: static; with external linkage the code differs from the binary.
// cRZHTTPClient::ReadBody: receives the body of a reply, plain or in chunks. A body above 16 KB goes to a
// temporary file whose name then stands in reply->body. Declarations as in the filed 0081B7A0 and 0081BA80.
#include <algorithm>
#include <string>
#include <string.h>
#include <time.h>
#define GZ_UNKNOWN_NOVTABLE
#include "gzcom.h"
#pragma intrinsic(strlen)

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

class cRZTCPSocket   // slots named after their use here
{
public:
	virtual void vfn_0x00();
	virtual bool IsOpen();                                // +0x04
	virtual void vfn_0x08(); virtual void vfn_0x0c(); virtual void vfn_0x10();
	virtual bool Open();                                  // +0x14
	virtual void vfn_0x18();
	virtual void vfn_0x1c();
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
	virtual void vfn_0xf0();
	virtual void vfn_0xf4(); virtual void vfn_0xf8(); virtual void vfn_0xfc();
	virtual void vfn_0x100();
	virtual bool Read(char *buffer, int *size);           // +0x104
	virtual void vfn_0x108();
	virtual bool Write(const char *buffer, uint32_t *size, int);   // +0x10c
private:
	char pad_0x04[0x5c];
};

#include <ctype.h>
#include <stdlib.h>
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
	const cRZString &GetPath();                           // 0x008238D0
private:
	char pad_0x00[0xc0];                                  // TODO(layout): only the size is known from the frame
};

bool RZGetFileExtension(const cIGZString &path, cIGZString &extension);   // 0x00918417

class HTTPMessage
{
public:
	virtual void Destroy(int);

	uint32_t refCount;                                    // +0x04
	cRZString method;                                     // +0x08
	cRZString url;                                        // +0x1c
	char pad_0x30[0x1c];
	std::string header;                                   // +0x4c
	char pad_0x58[0x0c];
	bool bodyInFile;                                      // +0x64, body is then the name of the file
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

// Also searched for by ReadMessageHeader (0x0081B7A0); its length is counted at run time in every search.
extern const char DAT_00abfd0c[];   // "\r\n\r\n"

class cRZHTTPClient
{
public:
	int ReadBody(HTTPWorker *worker, HTTPMessage *reply, std::string *received, HTTPJob *job, int length, bool chunked);

	bool ReportProgress(HTTPJob *job, uint32_t current, int total, uint32_t *lastPercent);   // 0x00818020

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
	char pad_0x98[0x48];
	uint32_t timeout;                                     // +0xe0, seconds
	uint32_t bytesSent;                                   // +0xe4
	uint32_t bytesReceived;                               // +0xe8
};

#pragma code_seg(".text$00818ED0")
static __declspec(noinline) void SetFileName(std::string &body, const cRZString &path)
{
	body = path;
}
#pragma code_seg()

#pragma code_seg(".text$00818F00")
// Finds a free file name: prefix, a number that counts down from the current time, suffix. The file
// is created on the way. False, with an empty path, after 0x2000 numbers that are all taken.
static __declspec(noinline) bool MakeUniqueFileName(const cRZString &prefix, const cRZString &suffix, cRZString &path)
{
	uint32_t number = time(0);
	cRZFile file;
	cRZString digits;
	for (int i = 0; i < 0x2000; i++)
	{
		digits.Sprintf("%d", number);
		path = prefix;
		path.append(digits);
		path.append(suffix);
		file.SetPath(path);
		if (file.Open(2, 0, 1))
		{
			file.Close();
			return true;
		}
		number--;
	}
	path.erase();
	return false;
}
#pragma code_seg()

#pragma code_seg(".text$00819800")
int cRZHTTPClient::ReadBody(HTTPWorker *worker, HTTPMessage *reply, std::string *received, HTTPJob *job, int length, bool chunked)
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
		std::string line;
		int size = 0x400;
		line = reply->body;
		reply->body.erase();

		while (!worker->cancel && !worker->quit)
		{
			if (timeout + job->startTime < (uint32_t)time(0))
			{
				job->state = HTTPJob::kTimedOut;
				total = 0;
				break;
			}

			cRZTCPSocket &socket = worker->socket;
			if (!socket.IsConnected())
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
				if (socket.CanRead(1000))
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
							ReportProgress(job, total, length, &lastPercent);
							continue;
						}
						file.Write(line.data(), line.size());
						total += line.size();
						chunkLeft -= line.size();
						line.erase(line.begin(), line.end());
						ReportProgress(job, total, length, &lastPercent);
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
							ReportProgress(job, total, length, &lastPercent);
							continue;
						}
						reply->body.append(line);
						total += line.size();
						chunkLeft -= line.size();
						line.erase(line.begin(), line.end());
						ReportProgress(job, total, length, &lastPercent);
					}
				}
				if (socket.CanRead(1000))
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
							int count = std::min(size, wanted);
							succeeded = file.Write(buffer, count);
							total += count;
						}
						else
						{
							int count = std::min(size, wanted);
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
							ReportProgress(job, total, length, &lastPercent);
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
				if (socket.CanRead(1000))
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
		ReportProgress(job, total, length, &lastPercent);
		if (length < total)
			received->assign(reply->body.data() + length, reply->body.size() - length);
		else
		{
			uint32_t remaining = length - total;
			while (remaining && !worker->cancel && !worker->quit)
			{
				if (timeout + job->startTime < (uint32_t)time(0))
				{
					job->state = HTTPJob::kTimedOut;
					total = 0;
					break;
				}
				cRZTCPSocket &socket = worker->socket;
				if (socket.CanRead(1000))
				{
					char buffer[0x400];
					int size = sizeof(buffer);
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
						ReportProgress(job, total, length, &lastPercent);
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
				else if (!socket.IsConnected())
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
// submitted: alfrothull; model claude-opus-5-6
// helpers-match: 00818F00 00818ED0 (file-static; integrated with their caller 00819800 once it matches)
// improves: 00818F00 00818ED0
