// Wide string (basic_string<unsigned short> layout) range assign, game /O2.
#define protected public
#define private public
#include <string>
#undef protected
#undef private
typedef unsigned short u16;
typedef std::basic_string<u16, std::char_traits<u16>, std::allocator<u16> > tWString;
struct D12Str : tWString
{
	u16 *Erase(u16 *first, u16 *last);   // 0x0090E3BF
	D12Str &AppendRange(u16 *first, u16 *last, const std::forward_iterator_tag &);   // 0x009E8810
	D12Str &AppendTagged(u16 *first, u16 *last, std::forward_iterator_tag tag) { return AppendRange(first, last, tag); }
	D12Str &AssignRange(u16 *first, u16 *last, std::forward_iterator_tag tag);
};
#pragma code_seg(".text$009E87A0")
D12Str &D12Str::AssignRange(u16 *first, u16 *last, std::forward_iterator_tag tag)
{
	u16 *cur = _M_start;
	for (; first != last && cur != _M_finish; ++first, ++cur)
		*cur = *first;
	if (first == last)
		Erase(cur, _M_finish);
	else
		AppendTagged(first, last, std::forward_iterator_tag());
	return *this;
}
#pragma code_seg()
// submitted: noratheexplora
