// @place 004B7330 ?insert_unique@?$_Rb_tree@UK_4B7330@@U1@U?$_Identity@UK_4B7330@@@_STL@@UL_4B7330@@V?$allocator@UK_4B7330@@@3@@_STL@@QAE?AU?$_Rb_tree_iterator@UK_4B7330@@U?$_Nonconst_traits@UK_4B7330@@@_STL@@@2@U32@ABUK_4B7330@@@Z
// @place 0081D440 ?insert_unique@?$_Rb_tree@UK_81D440@@U1@U?$_Identity@UK_81D440@@@_STL@@UL_81D440@@V?$allocator@UK_81D440@@@3@@_STL@@QAE?AU?$_Rb_tree_iterator@UK_81D440@@U?$_Nonconst_traits@UK_81D440@@@_STL@@@2@U32@ABUK_81D440@@@Z
#include <set>
#include <string>
#include <algorithm>
#pragma code_seg(".text$004B5CA0")
__declspec(noinline) bool G1748Less_4B5CA0_004B5CA0(const std::string *a, const std::string *b)
{
    return std::string::_M_compare(a->begin(), a->end(), b->begin(), b->end()) < 0;
}
#pragma code_seg()

// std::set<K> with a string-less comparator: two instances of _Rb_tree::insert_unique(iterator, const V&).
// G1748Less is defined above in this file, so cl knows it leaves _M_rightmost() in its register.
struct K_4B7330 : std::string { virtual void d0(); unsigned rc; };
struct L_4B7330 { bool operator()(const K_4B7330 &a, const K_4B7330 &b) const { return G1748Less_4B5CA0_004B5CA0(&a, &b); } };
template std::_Rb_tree<K_4B7330, K_4B7330, std::_Identity<K_4B7330>, L_4B7330, std::allocator<K_4B7330> >::iterator
std::_Rb_tree<K_4B7330, K_4B7330, std::_Identity<K_4B7330>, L_4B7330, std::allocator<K_4B7330> >::insert_unique(iterator, const K_4B7330 &);

struct K_81D440 : std::string { virtual void d0(); unsigned rc; };
struct L_81D440 { bool operator()(const K_81D440 &a, const K_81D440 &b) const { return G1748Less_4B5CA0_004B5CA0(&a, &b); } };
template std::_Rb_tree<K_81D440, K_81D440, std::_Identity<K_81D440>, L_81D440, std::allocator<K_81D440> >::iterator
std::_Rb_tree<K_81D440, K_81D440, std::_Identity<K_81D440>, L_81D440, std::allocator<K_81D440> >::insert_unique(iterator, const K_81D440 &);

// @place 006632B0 ?insert_unique@?$_Rb_tree@UK_6632B0_006632B0@@U1@U?$_Identity@UK_6632B0_006632B0@@@_STL@@UL_6632B0_006632B0@@V?$allocator@UK_6632B0_006632B0@@@3@@_STL@@QAE?AU?$_Rb_tree_iterator@UK_6632B0_006632B0@@U?$_Nonconst_traits@UK_6632B0_006632B0@@@_STL@@@2@U32@ABUK_6632B0_006632B0@@@Z
#pragma code_seg()
struct K_6632B0_006632B0 : std::string { virtual void d0(); unsigned rc; };
struct L_6632B0_006632B0 { bool operator()(const K_6632B0_006632B0 &a, const K_6632B0_006632B0 &b) const { return G1748Less_4B5CA0_004B5CA0(&a, &b); } };
template std::_Rb_tree<K_6632B0_006632B0, K_6632B0_006632B0, std::_Identity<K_6632B0_006632B0>, L_6632B0_006632B0, std::allocator<K_6632B0_006632B0> >::iterator
std::_Rb_tree<K_6632B0_006632B0, K_6632B0_006632B0, std::_Identity<K_6632B0_006632B0>, L_6632B0_006632B0, std::allocator<K_6632B0_006632B0> >::insert_unique(iterator, const K_6632B0_006632B0 &);
// submitted: c1-a; model opus
// merge-into: src/game/std/GM1748_004B5CA0_MU.cpp
// merge-vas: 006632B0

// @place 006819E0 ?insert_unique@?$_Rb_tree@UK_6819E0_006819E0@@U1@U?$_Identity@UK_6819E0_006819E0@@@_STL@@UL_6819E0_006819E0@@V?$allocator@UK_6819E0_006819E0@@@3@@_STL@@QAE?AU?$_Rb_tree_iterator@UK_6819E0_006819E0@@U?$_Nonconst_traits@UK_6819E0_006819E0@@@_STL@@@2@U32@ABUK_6819E0_006819E0@@@Z
#pragma code_seg()
struct K_6819E0_006819E0 : std::string { virtual void d0(); unsigned rc; };
struct L_6819E0_006819E0 { bool operator()(const K_6819E0_006819E0 &a, const K_6819E0_006819E0 &b) const { return G1748Less_4B5CA0_004B5CA0(&a, &b); } };
template std::_Rb_tree<K_6819E0_006819E0, K_6819E0_006819E0, std::_Identity<K_6819E0_006819E0>, L_6819E0_006819E0, std::allocator<K_6819E0_006819E0> >::iterator
std::_Rb_tree<K_6819E0_006819E0, K_6819E0_006819E0, std::_Identity<K_6819E0_006819E0>, L_6819E0_006819E0, std::allocator<K_6819E0_006819E0> >::insert_unique(iterator, const K_6819E0_006819E0 &);
// merge-vas: 006819E0

#pragma code_seg()
// @place 00678D80 ?insert_unique@?$_Rb_tree@UK_678D80_00678D80@@U1@U?$_Identity@UK_678D80_00678D80@@@_STL@@UL_678D80_00678D80@@V?$allocator@UK_678D80_00678D80@@@3@@_STL@@QAE?AU?$_Rb_tree_iterator@UK_678D80_00678D80@@U?$_Nonconst_traits@UK_678D80_00678D80@@@_STL@@@2@U32@ABUK_678D80_00678D80@@@Z
struct K_678D80_00678D80 : std::string { };
struct L_678D80_00678D80 { bool operator()(const K_678D80_00678D80 &a, const K_678D80_00678D80 &b) const { return G1748Less_4B5CA0_004B5CA0(&a, &b); } };
template std::_Rb_tree<K_678D80_00678D80, K_678D80_00678D80, std::_Identity<K_678D80_00678D80>, L_678D80_00678D80, std::allocator<K_678D80_00678D80> >::iterator
std::_Rb_tree<K_678D80_00678D80, K_678D80_00678D80, std::_Identity<K_678D80_00678D80>, L_678D80_00678D80, std::allocator<K_678D80_00678D80> >::insert_unique(iterator, const K_678D80_00678D80 &);
// submitted: ploppable-llama; model claude-opus-5-5
// merge-vas: 00678D80
struct cRZString_0081D050 : public std::string {
  virtual void vfn_0x0();
  unsigned refCount;
  cRZString_0081D050(const cRZString_0081D050 &src, unsigned position = 0, unsigned count = (unsigned)-1) : std::string(src, position, count), refCount(0) {}
  cRZString_0081D050(): refCount(0) {}
  bool operator<(const cRZString_0081D050&o) const { return G1748Less_4B5CA0_004B5CA0(this, &o); }
};

#include <map>
typedef std::map<cRZString_0081D050, unsigned long> StrULMap;
// out of line in the game (0x0081D050, GM270_0081D050_M.cpp)
namespace _STL { template <> StrULMap::_Rep_type::_Link_type StrULMap::_Rep_type::_M_lower_bound(const cRZString_0081D050&) const; }
template unsigned long& std::map<cRZString_0081D050, unsigned long>::operator[](const cRZString_0081D050&);
// @place 006638F0 ??A?$map@UcRZString_0081D050@@KU?$less@UcRZString_0081D050@@@_STL@@V?$allocator@U?$pair@$$CBUcRZString_0081D050@@K@_STL@@@3@@_STL@@QAEAAKABUcRZString_0081D050@@@Z
// submitted: noratheexplora; model Claude Opus 5.6
// merge-into: src/game/std/GM1748_004B5CA0_MU.cpp
// merge-vas: 006638F0

#include <string.h>
typedef unsigned int uint32_t;
class __declspec(novtable) cIGZUnknown { public: virtual bool QueryInterface(uint32_t riid, void **ppvObj) = 0; virtual uint32_t AddRef() = 0; virtual uint32_t Release() = 0; };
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
	cRZString(const char *src) : std::string(src), refCount(0) {}
	cRZString(const cRZString &src, uint32_t position = 0, uint32_t count = (uint32_t)-1) : std::string(src, position, count), refCount(0) {}
	cRZString(const std::string &src) : std::string(src), refCount(0) {}
	cRZString &operator=(const cRZString &src) { std::string::operator=(src); return *this; }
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
class cIGZThing_00681CE0 { public: virtual bool QueryInterface(uint32_t riid, void **ppvObj); virtual uint32_t AddRef(); virtual uint32_t Release(); };
class cAutoRef_00681CE0
{
public:
	cAutoRef_00681CE0() : object(0) {}
	cAutoRef_00681CE0(const cAutoRef_00681CE0 &src) : object(src.object) { if (object) object->AddRef(); }
	~cAutoRef_00681CE0() { if (object) object->Release(); }
private:
	cIGZThing_00681CE0 *object;
};
#pragma code_seg()
struct cRZStringLess_00681CE0
{
	bool operator()(const cRZString &left, const cRZString &right) const { return G1748Less_4B5CA0_004B5CA0(&left, &right); }
};
// @place 00681CE0 ??A?$map@VcRZString@@VcAutoRef_00681CE0@@UcRZStringLess_00681CE0@@V?$allocator@U?$pair@$$CBVcRZString@@VcAutoRef_00681CE0@@@_STL@@@_STL@@@_STL@@QAEAAVcAutoRef_00681CE0@@ABVcRZString@@@Z
template cAutoRef_00681CE0 &std::map<cRZString, cAutoRef_00681CE0, cRZStringLess_00681CE0>::operator[](const cRZString &);
// merge-vas: 00681CE0

#pragma code_seg()
std::_Rb_tree_node_base *__cdecl RbDecrement_0040D500(std::_Rb_tree_node_base *);
struct K_0059FDB0 : std::string { };
struct L_0059FDB0 { bool operator()(const K_0059FDB0 &a, const K_0059FDB0 &b) const { return G1748Less_4B5CA0_004B5CA0(&a, &b); } };
typedef std::pair<const K_0059FDB0, int> V_0059FDB0;
typedef std::_Rb_tree<K_0059FDB0, V_0059FDB0, std::_Select1st<V_0059FDB0>, L_0059FDB0, std::allocator<V_0059FDB0> > T_0059FDB0;
namespace std { template <> inline T_0059FDB0::iterator &T_0059FDB0::iterator::operator--() { _M_node = RbDecrement_0040D500(_M_node); return *this; } }
template <> std::pair<T_0059FDB0::iterator, bool> T_0059FDB0::insert_unique(const V_0059FDB0 &__v)
{
  _Link_type __y = this->_M_header._M_data;
  _Link_type __x = _M_root();
  bool __comp = true;
  while (__x != 0) {
    __y = __x;
    __comp = _M_key_compare(std::_Select1st<V_0059FDB0>()(__v), _S_key(__x));
    __x = __comp ? _S_left(__x) : _S_right(__x);
  }
  iterator __j = iterator(__y);
  if (__comp)
    if (__j == begin())
      return std::pair<iterator,bool>(_M_insert(__x, __y, __v), true);
    else
      --__j;
  if (_M_key_compare(_S_key(__j._M_node), std::_Select1st<V_0059FDB0>()(__v)))
    return std::pair<iterator,bool>(_M_insert(__x, __y, __v), true);
  return std::pair<iterator,bool>(__j, false);
}
// @place 0059FDB0 ?insert_unique@?$_Rb_tree@UK_0059FDB0@@U?$pair@$$CBUK_0059FDB0@@H@_STL@@U?$_Select1st@U?$pair@$$CBUK_0059FDB0@@H@_STL@@@3@UL_0059FDB0@@V?$allocator@U?$pair@$$CBUK_0059FDB0@@H@_STL@@@3@@_STL@@QAE?AU?$pair@U?$_Rb_tree_iterator@U?$pair@$$CBUK_0059FDB0@@H@_STL@@U?$_Nonconst_traits@U?$pair@$$CBUK_0059FDB0@@H@_STL@@@2@@_STL@@_N@2@ABU?$pair@$$CBUK_0059FDB0@@H@2@@Z
struct K_005A2620 : std::string { };
struct L_005A2620 { bool operator()(const K_005A2620 &a, const K_005A2620 &b) const { return G1748Less_4B5CA0_004B5CA0(&a, &b); } };
typedef std::pair<const K_005A2620, unsigned int> V_005A2620;
typedef std::_Rb_tree<K_005A2620, V_005A2620, std::_Select1st<V_005A2620>, L_005A2620, std::allocator<V_005A2620> > T_005A2620;
namespace std { template <> inline T_005A2620::iterator &T_005A2620::iterator::operator--() { _M_node = RbDecrement_0040D500(_M_node); return *this; } }
template <> std::pair<T_005A2620::iterator, bool> T_005A2620::insert_unique(const V_005A2620 &__v)
{
  _Link_type __y = this->_M_header._M_data;
  _Link_type __x = _M_root();
  bool __comp = true;
  while (__x != 0) {
    __y = __x;
    __comp = _M_key_compare(std::_Select1st<V_005A2620>()(__v), _S_key(__x));
    __x = __comp ? _S_left(__x) : _S_right(__x);
  }
  iterator __j = iterator(__y);
  if (__comp)
    if (__j == begin())
      return std::pair<iterator,bool>(_M_insert(__x, __y, __v), true);
    else
      --__j;
  if (_M_key_compare(_S_key(__j._M_node), std::_Select1st<V_005A2620>()(__v)))
    return std::pair<iterator,bool>(_M_insert(__x, __y, __v), true);
  return std::pair<iterator,bool>(__j, false);
}
// @place 005A2620 ?insert_unique@?$_Rb_tree@UK_005A2620@@U?$pair@$$CBUK_005A2620@@I@_STL@@U?$_Select1st@U?$pair@$$CBUK_005A2620@@I@_STL@@@3@UL_005A2620@@V?$allocator@U?$pair@$$CBUK_005A2620@@I@_STL@@@3@@_STL@@QAE?AU?$pair@U?$_Rb_tree_iterator@U?$pair@$$CBUK_005A2620@@I@_STL@@U?$_Nonconst_traits@U?$pair@$$CBUK_005A2620@@I@_STL@@@2@@_STL@@_N@2@ABU?$pair@$$CBUK_005A2620@@I@2@@Z
// submitted: noratheexplora; model Claude Opus 5.6
// merge-into: src/game/std/GM1748_004B5CA0_MU.cpp
// merge-vas: 0059FDB0 005A2620
