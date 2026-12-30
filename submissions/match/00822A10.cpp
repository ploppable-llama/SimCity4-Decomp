// flags: o2
#include "cRZString.h"

// The game's STLport fills a range of characters with the generic fill_n loop, as the integrated std::string::append(count, c)
// 0x00442A80 and the (count, char) constructor 0x004D7E50 show. With the memset form of the library cl does not expand the
// constructor of the one-character string at 0x00822CF9.
namespace _STL
{
	template <> inline char *fill_n<unsigned int>(char *first, unsigned int count, const char &value)
	{
		for (; count > 0; --count, ++first)
			*first = value;
		return first;
	}
}

// Splits the path of an http URL into path, parameters (';'), query ('?') and fragment ('#').
class cRZURL
{
public:
	bool ParseURLHTTP(cRZString &url);

private:
	bool mAllowRelative;	// 0x00
	int mSchemeType;	// 0x04, 9 = relative
	char pad_0x08[0x6c - 0x08];
	cRZString mPath;	// 0x6c
	cRZString mParams;	// 0x80
	cRZString mQuery;	// 0x94
	cRZString mFragment;	// 0xa8
};

#pragma code_seg(".text$00822A10")
bool cRZURL::ParseURLHTTP(cRZString &url)
{
	mPath.erase();
	mParams.erase();
	mQuery.erase();
	mFragment.erase();
	if (url.size() != 0)
	{
		cRZString::size_type params = url.find(';');
		cRZString::size_type query = url.find('?');
		cRZString::size_type fragment = url.find('#');
		if (params < url.size() && params < query && params < fragment)
		{
			cRZString::size_type end = query < url.size() ? query : fragment < url.size() ? fragment : url.size();
			if (mPath.size() == 0)
				mPath.assign(url.c_str(), params);
			mParams.assign(url.c_str() + params, end - params);
			url.erase(0, end);
		}
		query = url.find('?');
		fragment = url.find('#');
		if (query < url.size() && query < fragment)
		{
			cRZString::size_type end = fragment < url.size() ? fragment : url.size();
			if (mPath.size() == 0)
				mPath.assign(url.c_str(), query);
			mQuery.assign(url.c_str() + query, end - query);
			url.erase(0, end);
		}
		fragment = url.find('#');
		if (fragment < url.size())
		{
			if (mPath.size() == 0)
				mPath.assign(url.c_str(), fragment);
			mFragment.assign(url.c_str() + fragment, url.size() - fragment);
			url.erase();
		}
		if (mPath.size() == 0)
			mPath = url;
	}
	else if (mSchemeType != 9)
		mPath = cRZString('/', 1);
	url.erase();
	return true;
}
#pragma code_seg()
// submitted: noratheexplora; model Claude Opus 5.6
