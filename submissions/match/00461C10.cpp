// std::vector<Byte, RZSTLAllocator<Byte> >::operator=, STLport 4.6 text, as the integrated twin 00461210.
// The assignment copy (00407A50) and the uninitialised copy (006D6880) are calls in the original.
#include <vector>
void* CopyTrivial_00407A50(const void* first, const void* last, void* result);
void* RZSTLAlloc(unsigned size);   // 0x0090CF54
void RZSTLFree(void* p);           // 0x0090CF63
template <class T> struct RZSTLAllocator {
    typedef T value_type; typedef T* pointer; typedef const T* const_pointer;
    typedef T& reference; typedef const T& const_reference;
    typedef unsigned size_type; typedef int difference_type;
    template <class U> struct rebind { typedef RZSTLAllocator<U> other; };
    RZSTLAllocator() {}
    template <class U> RZSTLAllocator(const RZSTLAllocator<U>&) {}
    T* allocate(size_type n, const void* = 0) { return n ? (T*)RZSTLAlloc(n * sizeof(T)) : 0; }
    void deallocate(T* p, size_type) { if (p) RZSTLFree(p); }
    size_type max_size() const { return size_type(-1) / sizeof(T); }
    void construct(T* p, const T& v) { new (p) T(v); }
    void destroy(T* p) { p->~T(); }
};
// one-byte element (vector<unsigned char> in the Mac build); same type as the integrated
// out-of-line copy at 0x006D6880 (GM268_006D6880_M.cpp)
struct Byte_00461C10 { char d[1]; };
// 0x006D6880: byte loop, the tag is passed but not used
Byte_00461C10* CopyBytes_006D6880(const Byte_00461C10* first, const Byte_00461C10* last, Byte_00461C10* result, const _STL::__true_type& tag);
inline Byte_00461C10* CopyBytes(const Byte_00461C10* first, const Byte_00461C10* last, Byte_00461C10* result, const _STL::__true_type& tag)
{
    return CopyBytes_006D6880(first, last, result, tag);
}
namespace _STL {
template <> struct __type_traits<Byte_00461C10> {
    typedef __true_type has_trivial_default_constructor;
    typedef __true_type has_trivial_copy_constructor;
    typedef __true_type has_trivial_assignment_operator;
    typedef __true_type has_trivial_destructor;
    typedef __true_type is_POD_type;
};
template <> inline Byte_00461C10* __copy_ptrs<const Byte_00461C10*, Byte_00461C10*>(const Byte_00461C10* first, const Byte_00461C10* last, Byte_00461C10* result, const __true_type&)
{
    return (Byte_00461C10*)CopyTrivial_00407A50(first, last, result);
}
template <> inline Byte_00461C10* __copy_aux<const Byte_00461C10*, Byte_00461C10*>(const Byte_00461C10* first, const Byte_00461C10* last, Byte_00461C10* result, const __true_type& tag)
{
    return CopyBytes(first, last, result, tag);
}
}
typedef std::vector<Byte_00461C10, RZSTLAllocator<Byte_00461C10> > ByteVec;
namespace _STL {
template <> template <> inline Byte_00461C10* ByteVec::_M_allocate_and_copy<const Byte_00461C10*>(size_t n, const Byte_00461C10* first, const Byte_00461C10* last)
{
    Byte_00461C10* result = this->_M_end_of_storage.allocate(n);
    __copy_aux(first, last, result, __true_type());
    return result;
}
}
template ByteVec& ByteVec::operator=(const ByteVec&);
// @place 00461C10 ??4?$vector@UByte_00461C10@@U?$RZSTLAllocator@UByte_00461C10@@@@@_STL@@QAEAAV01@ABV01@@Z
// submitted: noratheexplora; model Claude Opus 5.6
