// flags: o2
#include "cRZURL.h"


// Splits the path of an http URL into path, parameters (';'), query ('?') and fragment ('#').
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
