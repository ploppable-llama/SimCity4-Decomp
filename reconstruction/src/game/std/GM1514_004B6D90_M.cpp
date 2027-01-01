#include <string>
#include <map>
class __declspec(novtable) cIGZString_4B6D90 { public: virtual void s0() {} virtual void s1() {} };
class cRZString_4B6D90 : public cIGZString_4B6D90, public std::string {
public:
	cRZString_4B6D90(const char *f = 0, ...);
	cRZString_4B6D90(const cRZString_4B6D90 &s, unsigned int position = 0, unsigned int count = (unsigned int)-1) : std::string(s, position, count), refCount(0) {}
	virtual ~cRZString_4B6D90() {}
	int refCount;
};
typedef std::map<long, cRZString_4B6D90> M_4B6D90;
template cRZString_4B6D90 &M_4B6D90::operator[](const long &);
// @place 004B6D90 ??A?$map@JVcRZString_4B6D90@@U?$less@J@_STL@@V?$allocator@U?$pair@$$CBJVcRZString_4B6D90@@@_STL@@@3@@_STL@@QAEAAVcRZString_4B6D90@@ABJ@Z


