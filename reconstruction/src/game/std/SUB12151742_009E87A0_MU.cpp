// Wide string (basic_string<unsigned short> layout) range assign, game /O2.
#define protected public
#define private public
#include <string>
#undef protected
#undef private
typedef unsigned short u16_009E87A0;
typedef std::basic_string<u16_009E87A0, std::char_traits<u16_009E87A0>, std::allocator<u16_009E87A0> > tWString_009E87A0;
struct D12Str_009E87A0 : tWString_009E87A0
{
	u16_009E87A0 *Erase(u16_009E87A0 *first, u16_009E87A0 *last);   // 0x0090E3BF
	D12Str_009E87A0 &AppendRange_009E87A0(u16_009E87A0 *first, u16_009E87A0 *last, const std::forward_iterator_tag &);   // 0x009E8810
	D12Str_009E87A0 &AppendTagged_009E87A0(u16_009E87A0 *first, u16_009E87A0 *last, std::forward_iterator_tag tag) { return AppendRange_009E87A0(first, last, tag); }
	D12Str_009E87A0 &AssignRange(u16_009E87A0 *first, u16_009E87A0 *last, std::forward_iterator_tag tag);
};
#pragma code_seg(".text$009E87A0")
D12Str_009E87A0 &D12Str_009E87A0::AssignRange(u16_009E87A0 *first, u16_009E87A0 *last, std::forward_iterator_tag tag)
{
	u16_009E87A0 *cur = _M_start;
	for (; first != last && cur != _M_finish; ++first, ++cur)
		*cur = *first;
	if (first == last)
		Erase(cur, _M_finish);
	else
		AppendTagged_009E87A0(first, last, std::forward_iterator_tag());
	return *this;
}
#pragma code_seg()
// submitted: noratheexplora
