// flags: eh
// basic_string<unsigned short> range constructor (first, last), game /O2.
#define protected public
#define private public
#include <string>
#undef protected
#undef private
typedef unsigned short u16;
typedef std::_String_base<u16, std::allocator<u16> > tWStrBase;
struct D12StrR : tWStrBase
{
	void AllocateBlock(unsigned n);   // 0x0079C7C0 (_M_allocate_block)
	D12StrR(const u16 *first, const u16 *last);
};
#pragma code_seg(".text$009EC6A0")
D12StrR::D12StrR(const u16 *first, const u16 *last) : tWStrBase(std::allocator<u16>())
{
	ptrdiff_t n = last - first;
	AllocateBlock(n + 1);
	_M_finish = std::uninitialized_copy(first, last, _M_start);
	*_M_finish = 0;
}
#pragma code_seg()
// submitted: noratheexplora
