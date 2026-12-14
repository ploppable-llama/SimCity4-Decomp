//@@block 008233D0
#include <string>
struct cRZString_008233D0 : public std::string {
    virtual unsigned AddRef();
    unsigned refCount;
    cRZString_008233D0(const cRZString_008233D0 &src, unsigned position = 0, unsigned count = (unsigned)-1)
        : std::string(src, position, count), refCount(0) {}
    cRZString_008233D0 &operator=(const cRZString_008233D0 &src) { std::string::operator=(src); return *this; }
};
#include <stdio.h>
#include <string.h>
struct cRZURL_008233D0 {
    char f0; bool mbParsed; char pad[2];
    int mType;
    cRZString_008233D0 mURL;
    cRZString_008233D0 mScheme;
    cRZString_008233D0 mUser;
    cRZString_008233D0 mPassword;
    cRZString_008233D0 mHost;
    cRZString_008233D0 mPath;
    cRZString_008233D0 mQuery;
    cRZString_008233D0 mFragment;
    cRZString_008233D0 mExtra;
    int mPort;
    bool Parse(const cRZString_008233D0 &url);
    bool MakeURLStringFromComponents();
};
#pragma code_seg(".text$008233D0")
bool cRZURL_008233D0::MakeURLStringFromComponents()
{
    if (!mbParsed)
        Parse(cRZString_008233D0(mURL));
    mURL = mScheme;
    mURL += ':';
    if (mType != 6)
        mURL.append("//");
    if (mUser.size() != 0 || mPassword.size() != 0) {
        mURL.append(mUser);
        if (mPassword.size() != 0) {
            mURL += ':';
            mURL.append(mUser);
        }
        mURL += '@';
    }
    mURL.append(mHost);
    if (mPort) {
        char buf[16];
        sprintf(buf, ":%u", mPort);
        mURL.append(buf);
    }
    mURL.append(mPath);
    mURL.append(mQuery);
    mURL.append(mFragment);
    mURL.append(mExtra);
    return true;
}
#pragma code_seg()
// submitted: noratheexplora
