// flags: eh
// basic_string<unsigned short> range constructor (first, last), game /O2.
#define protected public
#define private public
#include <string>
#undef protected
#undef private
typedef unsigned short u16_009EC6A0;
typedef std::_String_base<u16_009EC6A0, std::allocator<u16_009EC6A0> > tWStrBase_009EC6A0;
struct D12StrR_009EC6A0 : tWStrBase_009EC6A0
{
	void AllocateBlock_009EC6A0(unsigned n);   // 0x0079C7C0 (_M_allocate_block)
	D12StrR_009EC6A0(const u16_009EC6A0 *first, const u16_009EC6A0 *last);
};
#pragma code_seg(".text$009EC6A0")
D12StrR_009EC6A0::D12StrR_009EC6A0(const u16_009EC6A0 *first, const u16_009EC6A0 *last) : tWStrBase_009EC6A0(std::allocator<u16_009EC6A0>())
{
	ptrdiff_t n = last - first;
	AllocateBlock_009EC6A0(n + 1);
	_M_finish = std::uninitialized_copy(first, last, _M_start);
	*_M_finish = 0;
}
#pragma code_seg()
// submitted: noratheexplora
