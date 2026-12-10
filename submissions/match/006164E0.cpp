template <class T> struct Al { void deallocate(T* p, unsigned n); };
template <class T> struct Px : Al<T> { T* _M_data; };
template <class T> struct Vec {
    T* _M_start; T* _M_finish; Px<T> _M_end_of_storage;
    ~Vec() { if (_M_start) _M_end_of_storage.deallocate(_M_start, _M_end_of_storage._M_data - _M_start); }
};
struct E24 { int a[6]; };
struct X615 { int x0; Vec<int> v; void Clear(); ~X615() { Clear(); } };
struct O6164 { char pad[0x20]; Vec<E24> a; Vec<short> b; X615 c; ~O6164(); };
#pragma code_seg(".text$006164E0")
O6164::~O6164() {}
#pragma code_seg()
// submitted: noratheexplora
