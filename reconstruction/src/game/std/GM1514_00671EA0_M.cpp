#include <string>
#include <map>
class __declspec(novtable) cIGZString_671EA0 { public: virtual void s0() {} virtual void s1() {} };
class cRZString_671EA0 : public cIGZString_671EA0, public std::string {
public:
	cRZString_671EA0(const char *f = 0, ...);
	cRZString_671EA0(const cRZString_671EA0 &s, unsigned int position = 0, unsigned int count = (unsigned int)-1) : std::string(s, position, count), refCount(0) {}
	virtual ~cRZString_671EA0() {}
	int refCount;
};
typedef std::map<unsigned char, cRZString_671EA0> M_671EA0;
template cRZString_671EA0 &M_671EA0::operator[](const unsigned char &);
// @place 00671EA0 ??A?$map@EVcRZString_671EA0@@U?$less@E@_STL@@V?$allocator@U?$pair@$$CBEVcRZString_671EA0@@@_STL@@@3@@_STL@@QAEAAVcRZString_671EA0@@ABE@Z



