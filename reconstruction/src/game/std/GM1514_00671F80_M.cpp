#include <string>
#include <map>
class __declspec(novtable) cIGZString_671F80 { public: virtual void s0() {} virtual void s1() {} };
class cRZString_671F80 : public cIGZString_671F80, public std::string {
public:
	cRZString_671F80(const char *f = 0, ...);
	cRZString_671F80(const cRZString_671F80 &s, unsigned int position = 0, unsigned int count = (unsigned int)-1) : std::string(s, position, count), refCount(0) {}
	virtual ~cRZString_671F80() {}
	int refCount;
};
typedef std::map<unsigned long, cRZString_671F80> M_671F80;
template cRZString_671F80 &M_671F80::operator[](const unsigned long &);
// @place 00671F80 ??A?$map@KVcRZString_671F80@@U?$less@K@_STL@@V?$allocator@U?$pair@$$CBKVcRZString_671F80@@@_STL@@@3@@_STL@@QAEAAVcRZString_671F80@@ABK@Z


