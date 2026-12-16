// flags: eh
// STLport ios_base default constructor (vtable 0x00AE4CBC), game /O2.
#include <ios>

#pragma code_seg(".text$009E8BF0")
_STL::ios_base::ios_base()
	: _M_fmtflags(0), _M_iostate(0), _M_openmode(0), _M_seekdir(0),
	  _M_exception_mask(0), _M_precision(0), _M_width(0),
	  _M_locale(),
	  _M_callbacks(0), _M_num_callbacks(0), _M_callback_index(0),
	  _M_iwords(0), _M_num_iwords(0), _M_pwords(0), _M_num_pwords(0),
	  _M_cached_ctype(0), _M_cached_numpunct(0)
{
}
#pragma code_seg()
// submitted: noratheexplora
