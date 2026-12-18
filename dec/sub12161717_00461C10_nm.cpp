#include <vector>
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
// one-byte element; the uninitialised copy is the out-of-line __copy_aux at 0x006D6880
// and the assignment copy the folded __copy_trivial at 0x00407A50
struct SX006D6880_006D6880 { char d[1]; };
typedef SX006D6880_006D6880 SX;
struct Byte_00461C10 { unsigned char b; };
namespace _STL {
template <> struct __type_traits<Byte_00461C10> {
    typedef __true_type has_trivial_default_constructor;
    typedef __true_type has_trivial_copy_constructor;
    typedef __true_type has_trivial_assignment_operator;
    typedef __true_type has_trivial_destructor;
    typedef __true_type is_POD_type;
};
template <> Byte_00461C10* __copy_aux<const Byte_00461C10*, Byte_00461C10*>(const Byte_00461C10*, const Byte_00461C10*, Byte_00461C10*, const __true_type&);
}
// the game's __copy_trivial is not inlined here: it is the shared out-of-line copy at 0x00407A50
void* RZCopyTrivial(const void* first, const void* last, void* result);
namespace _STL {
template <> inline Byte_00461C10* __copy_ptrs<const Byte_00461C10*, Byte_00461C10*>(const Byte_00461C10* first, const Byte_00461C10* last, Byte_00461C10* result, const __true_type&)
{
    return (Byte_00461C10*)RZCopyTrivial(first, last, result);
}
}
typedef std::vector<Byte_00461C10, RZSTLAllocator<Byte_00461C10> > ByteVec;
namespace _STL {
template <> template <> __forceinline Byte_00461C10* ByteVec::_M_allocate_and_copy<const Byte_00461C10*>(size_t n, const Byte_00461C10* first, const Byte_00461C10* last)
{
    Byte_00461C10* result = this->_M_end_of_storage.allocate(n);
    __copy_aux(first, last, result, __true_type());
    return result;
}
}
template ByteVec& ByteVec::operator=(const ByteVec&);
// @place 00461C10 ??4?$vector@UByte_00461C10@@U?$RZSTLAllocator@UByte_00461C10@@@@@_STL@@QAEAAV01@ABV01@@Z
// submitted: noratheexplora
// improves: 00461C10
// cleaner: real STLport vector<Byte, RZSTLAllocator>::operator= instantiation (out-of-line __copy_aux and __copy_trivial bound like the integrated sibling 00461210) instead of a hand-written generator struct
