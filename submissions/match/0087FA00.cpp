// The OpenGL driver's set-up after the window is attached: reads the
// extension list, finds their entry points, fetches the chosen video mode,
// and appends the GL vendor and version to the driver info string.
#include "GLDriver.h"
#include "cIGZString.h"

// cRZString as in cRZString.h, with the default constructor inline (the
// original builds the local in place: vptr, an 8-byte block, refCount 0).
class cRZString : public cIGZString, public std::string
{
public:
	cRZString() : refCount(0) {}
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

namespace nSGLGL
{

#pragma code_seg(".text$0087FA00")
void cGDriver::InitDriver(int32_t modeIndex)
{
	ParseExtensions();
	LoadExtensions();
	GetVideoModeInfo(modeIndex, mode);
	cRZString info;
	driverInfo = gDriverInfo;
	const char *text = (const char *)glGetString(GL_VENDOR);
	if (text)
		info += text;
	info += '\n';
	text = (const char *)glGetString(GL_VERSION);
	if (text)
		info += text;
	info += '\n';
	driverInfo += info;
	driverInfo += info;
}
#pragma code_seg()

}  // namespace nSGLGL
// submitted: noratheexplora; model Claude Opus 5.5
