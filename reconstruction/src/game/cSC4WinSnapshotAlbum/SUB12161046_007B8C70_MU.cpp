#include <string>
#include <vector>
#include <list>
#include "gzcom.h"
//@@block 007B8C70
class __declspec(novtable) cIGZStringNV_007B8C70
{
public:
	virtual bool QueryInterface(uint32_t riid, void **ppvObj) = 0;
	virtual uint32_t AddRef() = 0;
	virtual uint32_t Release() = 0;
};
class cRZString : public cIGZStringNV_007B8C70, public std::string
{
public:
	cRZString() : refCount(0) {}
	cRZString(const char *src) : std::string(src), refCount(0) {}
	cRZString(const cRZString &src, uint32_t position = 0, uint32_t count = (uint32_t)-1);
	virtual bool QueryInterface(uint32_t riid, void **ppvObj);
	virtual uint32_t AddRef();
	virtual uint32_t Release();
protected:
	uint32_t refCount;
};

// vector<cRZString> with the game's out-of-line push_back (0x4522F0)
class cRZStringVector_007B8C70 : public std::vector<cRZString>
{
public:
	void push_back(const cRZString &value);
};

class cSC4WinSnapshotAlbum_007B8C70
{
public:
	cSC4WinSnapshotAlbum_007B8C70();
	virtual bool QueryInterface(uint32_t riid, void **ppvObj);
	virtual uint32_t AddRef();
	virtual uint32_t Release();

	int m4_007B8C70;
	bool m8_007B8C70;
	std::vector<int> mC;
	std::vector<int> m18;
	std::vector<int> m24;
	std::vector<int> m30;
	bool m3c_007B8C70;
	bool m3d_007B8C70;
	bool m3e_007B8C70;
	cRZString m40;
	std::vector<int> m54;
	cRZString m60;
	std::list<cRZString> m74;
	cRZString m78;
	cRZString m8c;
	cRZString mA0;
	int mB4_007B8C70;
	int mB8_007B8C70;
	cRZStringVector_007B8C70 mExtensions;
	int mC8_007B8C70;
};

#pragma code_seg(".text$007B8C70")
cSC4WinSnapshotAlbum_007B8C70::cSC4WinSnapshotAlbum_007B8C70()
	: m4_007B8C70(0), m8_007B8C70(false), m3c_007B8C70(false), m3d_007B8C70(true), m3e_007B8C70(false), mB4_007B8C70(0), mB8_007B8C70(30), mC8_007B8C70(0)
{
	mExtensions.push_back(cRZString(".png"));
	mExtensions.push_back(cRZString(".jpg"));
	mExtensions.push_back(cRZString(".jpeg"));
	mExtensions.push_back(cRZString(".jp2"));
	mExtensions.push_back(cRZString(".gif"));
	mExtensions.push_back(cRZString(".bmp"));
}
#pragma code_seg()
// submitted: ploppable-llama; model claude-opus-5-5
// submitted: ploppable-llama; model claude-opus-5-5
