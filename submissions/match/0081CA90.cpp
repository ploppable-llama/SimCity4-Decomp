// cRZHTTPClient: queues one request for the worker thread and returns its job number (0 when the request is
// incomplete).
#include <list>
#include <string>
#include <utility>
#include <vector>
#include "cRZString.h"
#include "models/RZCriticalSection.h"

#define SC4_ASSERT(name, c) typedef char name[(c) ? 1 : -1]

typedef std::vector<std::pair<std::string, std::string> > cHeaderList;

int StringToMethod(const char *name, uint32_t length);   // 0x00817BD0

// what to fetch (names inferred)
struct cHTTPRequest
{
	void AddRef() { ++refCount; }
	void ParseHeaders(const std::string &text);   // 0x0081ACF0

	uint32_t field_0x00;
	int refCount;              // +0x04
	cRZString method;          // +0x08
	cRZString url;             // +0x1c
	char pad_0x30[0x1c];
	std::string headerText;    // +0x4c, headers not yet parsed
	cHeaderList headers;       // +0x58
};
SC4_ASSERT(assert_text, offsetof(cHTTPRequest, headerText) == 0x4c);
SC4_ASSERT(assert_headers, offsetof(cHTTPRequest, headers) == 0x58);

struct cHTTPJob
{
	int id;
	int field_0x04;
	int field_0x08;
	int field_0x0c;
	int field_0x10;
	cHTTPRequest *request;     // +0x14
	int field_0x18;
	uint32_t userData;         // +0x1c
};

class cRZHTTPClient
{
public:
	int AddJob(cHTTPRequest *request, uint32_t userData);
	void StartWorker();   // 0x0081C9D0

	char pad_0x00[0x3c];
	int lastJobID;                  // +0x3c
	char pad_0x40[0xa4 - 0x40];
	cRZCriticalSection jobLock;     // +0xa4
	void *worker;                   // +0xac
	std::list<cHTTPJob> jobs;       // +0xb0
};
SC4_ASSERT(assert_lock, offsetof(cRZHTTPClient, jobLock) == 0xa4);
SC4_ASSERT(assert_jobs, offsetof(cRZHTTPClient, jobs) == 0xb0);

#pragma code_seg(".text$0081CA90")
int cRZHTTPClient::AddJob(cHTTPRequest *request, uint32_t userData)
{
	if (!request || request->method.size() == 0 || request->url.size() == 0)
		return 0;

	int method = StringToMethod(request->method.begin(), (uint32_t)-1);
	if (request->headerText.size() != 0 && request->headers.empty())
	{
		request->ParseHeaders(request->headerText);
		request->headerText.erase(0, (uint32_t)-1);
	}
	// (method 1 may send a first header without a value)
	if (method && !request->headers.empty() && method != 1 && request->headers.front().second.size() == 0)
		request->headers.erase(request->headers.begin());

	request->AddRef();
	cHTTPJob job;
	job.field_0x04 = 1;
	job.field_0x08 = 0;
	job.field_0x0c = 1;
	job.field_0x10 = 0;
	job.request = request;
	job.field_0x18 = 0;
	job.userData = userData;
	jobLock.Lock();
	job.id = ++lastJobID;
	jobs.push_back(job);
	jobLock.Unlock();
	StartWorker();
	return job.id;
}
#pragma code_seg()
// submitted: noratheexplora; model Claude Opus 5.6
