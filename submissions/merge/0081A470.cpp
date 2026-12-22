//@@block 00819200
#define SC4_MODEL_RZSTRING_INLINE_CTOR
#define SC4_MODEL_RZSTRING_NV
#include "models/RZString.h"
#include <vector>
#include <list>
struct cRZFile_819_00819200 { static bool Remove(const cIGZString &name); };
struct RZS_819_00819200 : std::string {
    virtual ~RZS_819_00819200() {}
    unsigned refCount;
    RZS_819_00819200(char *f, char *l) : std::string(f, l), refCount(0) {}
};
#pragma code_seg(".text$00818E60")
// (source type changed from vector<char> to string for the second caller, 0081A470: its argument is
// built by the string constructor 0x408050 and passed on as a string; same bytes for both functions here)
static __declspec(noinline) void HTTP_CharStringToRZString_00819200(std::string &src, cRZString &dst)
{
    dst.std::string::operator=(RZS_819_00819200(src.begin(), src.end()));
}
#pragma code_seg()
struct HTTPMessage_819_00819200 {
    char pad[0x64];
    bool mbDelete;
    std::string mFileName;
    bool DeleteMessageFile();
};
#pragma code_seg(".text$00819200")
bool HTTPMessage_819_00819200::DeleteMessageFile()
{
    if (mbDelete && mFileName.size() != 0) {
        cRZString s;
        HTTP_CharStringToRZString_00819200(mFileName, s);
        return cRZFile_819_00819200::Remove(s);
    }
    return false;
}
#pragma code_seg()

class cRZURL
{
public:
	cRZURL(const cRZString &url);                                 // 0x00821C60
	~cRZURL();                                                    // 0x008128A0
	void SetRelative(const cRZString &url, const cRZString &base);  // 0x00823A90
	const cRZString &GetURL();                                    // 0x008216C0
	char pad_0x00[0xc0];
};
bool IsRelativeURL(const cRZString &url);                         // 0x00823660
// TODO(layout): the message class of 00819200 above, with the members used here.
struct cHTTPMessage
{
	bool GetField(int fieldID, std::string &value, int index);    // 0x00819170
	virtual void Destroy(int);
	uint32_t refCount;
	cRZString field_0x08;
	cRZString url;                                                // +0x1c
	cRZString originalUrl;                                        // +0x30
	int field_0x44;
	cRZString body;                                               // +0x48
	int field_0x5c, field_0x60;
	bool deleteFile;                                              // +0x64
	std::string fileName;                                   // +0x68
	uint32_t redirectCount;                                       // +0x74
};
struct sHTTPJob
{
	int field_0x00;
	int state;                                                    // +0x04
	int field_0x08;
	int tryCount;                                                 // +0x0c
	int status;                                                   // +0x10
	cHTTPMessage *request;                                        // +0x14
	cHTTPMessage *response;                                       // +0x18
	int field_0x1c;
};
class cIRZSync
{
public:
	virtual void vfn_0x00();
	virtual void Lock();                                          // +0x04
	virtual void Unlock();                                        // +0x08
};
class cRZSyncLock
{
public:
	cRZSyncLock(cIRZSync &object) : sync(object) { sync.Lock(); }
	~cRZSyncLock() { sync.Unlock(); }
	cIRZSync &sync;
};
struct cRZHTTPClient
{
	int DoJobFinalization(int param1, sHTTPJob *job, int type, int status, int param5, int param6);
	char pad_0x00[0xa4];
	cIRZSync jobSync;                                             // +0xa4
	char pad_0xa8[8];
	std::list<sHTTPJob> jobs;                                     // +0xb0
};
#pragma code_seg(".text$0081A470")
int cRZHTTPClient::DoJobFinalization(int param1, sHTTPJob *job, int type, int status, int param5, int param6)
{
	if (type == 1 || type == 6 || type == 7)
	{
		if (status >= 200 && status <= 299)
			job->state = 0;
		else
			job->state = 8;
	}
	else if (type == 2 || type == 3)
	{
		if (status >= 200 && status <= 299)
			job->state = 0;
		else if (status >= 300 && status <= 399)
		{
			if (status <= 303 && job->request && job->request->redirectCount < 5)
			{
				std::string location;
				if (job->response->GetField(0x1a, location, 0))
				{
					if (IsRelativeURL(location))
					{
						cRZURL url(job->request->url);
						url.SetRelative(location, job->request->url);
						location = url.GetURL();
					}
					if (job->request->redirectCount == 0)
						job->request->originalUrl.Assign(job->request->url);
					++job->request->redirectCount;
					HTTP_CharStringToRZString_00819200(location, job->request->url);
					job->request->body.clear();
					++job->tryCount;
					job->state = 1;
					job->status = 0;
					{
						cRZSyncLock lock(jobSync);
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
	else if (type == 4 || type == 5)
	{
		if (status >= 200 && status <= 299)
			job->state = 0;
		else if (status >= 300 && status <= 399 && type == 4)
		{
			if (status <= 303 && job->request && job->request->redirectCount < 5)
			{
				std::string location;
				if (job->request->GetField(0x1a, location, 0))
				{
					if (job->request->redirectCount == 0)
						job->request->originalUrl.Assign(job->request->url);
					++job->request->redirectCount;
					HTTP_CharStringToRZString_00819200(location, job->request->url);
					++job->tryCount;
					job->state = 1;
					job->status = 0;
					{
						cRZSyncLock lock(jobSync);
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
// submitted: noratheexplora; model Claude Opus 5.6
// merge-into: src/game/HTTPMessage/SUB12161046_00819200_MU.cpp
// merge-vas: 0081A470
