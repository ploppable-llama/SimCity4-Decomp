#include <string>
#include "cRZString.h"

typedef std::string StdString;
class cRZURLString : public cRZString {
public:
    cRZURLString &Assign(const cRZString *src);
};

class cRZURL {
public:
    cRZURL(const cRZString &url);
    ~cRZURL();
    cRZURL &operator=(const cRZURL &other);
    bool Parse(const cRZString &url);
    bool MakeURLStringFromComponents();
    cRZString *GetScheme();
    cRZString *GetUser();
    cRZString *GetPassword();
    cRZString *GetHost();
    cRZString *GetPath();
    cRZString *GetQuery();
    cRZString *GetFragment();
    cRZString *GetExtra();
    void SetScheme(const cRZString *s);
    void SetUser(const cRZString *s);
    void SetPassword(const cRZString *s);
    void SetHost(const cRZString *s);
    void SetPath(const cRZString *s);
    void SetQuery(const cRZString *s);
    void SetFragment(const cRZString *s);
    void SetExtra(const cRZString *s);
    void Reset() {
        mbParsed = false;
        mType = 0;
        mPort = 0;
        mURL.erase();
        mScheme.erase();
        mPassword.erase();
        mHost.erase();
        mPath.erase();
    }
    bool ChangeURL(const cRZString *base, const cRZString *relative);

    char f0;
    bool mbParsed;
    int mType;
    cRZURLString mURL;
    cRZString mScheme;
    cRZString mUser;
    cRZString mPassword;
    cRZString mHost;
    cRZString mPath;
    cRZString mQuery;
    cRZString mFragment;
    cRZString mExtra;
    int mPort;
};

void __cdecl NormalizePath_00821890(cRZString *path);

#pragma code_seg(".text$00823A90")
bool cRZURL::ChangeURL(const cRZString *base, const cRZString *relative)
{
    mbParsed = false;
    mType = 0;
    mPort = 0;
    mURL.erase();
    mScheme.erase();
    mPassword.erase();
    mHost.erase();
    mPath.erase();
    if (relative == 0 || relative->size() == 0) {
        cRZString s(*base);
        mURL.StdString::operator=(*base);
        return Parse(s);
    }
    if (base->size() == 0) {
        mURL.Assign(relative);
    } else {
    cRZString baseStr(*base);
    cRZURL baseURL(baseStr);
    baseURL.Parse(baseStr);
    baseURL.mURL.StdString::operator=(cRZString());
    cRZString relStr(*relative);
    cRZURL relURL(relStr);
    relURL.Parse(relStr);
    if (baseURL.GetScheme()->size() != 0) {
        mURL.Assign(base);
    } else {
        baseURL.SetScheme(relURL.GetScheme());
        if (baseURL.GetUser()->size() == 0)
            baseURL.SetUser(relURL.GetUser());
        if (baseURL.GetPassword()->size() == 0)
            baseURL.SetPassword(relURL.GetPassword());
        if (baseURL.GetHost()->size() == 0)
            baseURL.SetHost(relURL.GetHost());
        if (baseURL.mPort == 0)
            baseURL.mPort = relURL.mPort;
        const cRZString *basePath = baseURL.GetPath();
        if (basePath->size() >= 1) {
            if ((*basePath)[0] != '/') {
                cRZString path(*relURL.GetPath());
                unsigned pos = path.rfind('/');
                if (pos < path.size())
                    path.erase(pos + 1, path.size() - pos - 1);
                path.append(*baseURL.GetPath());
                NormalizePath_00821890(&path);
                baseURL.SetPath(&path);
            }
        } else {
            baseURL.SetPath(relURL.GetPath());
            if (baseURL.GetQuery()->size() == 0) {
                baseURL.SetQuery(relURL.GetQuery());
                if (baseURL.GetFragment()->size() == 0) {
                    baseURL.SetFragment(relURL.GetFragment());
                    if (baseURL.GetExtra()->size() == 0)
                        baseURL.SetExtra(relURL.GetExtra());
                }
            }
        }
        baseURL.MakeURLStringFromComponents();
        *this = baseURL;
    }
    }
    return true;
}
#pragma code_seg()
// submitted: ploppable-llama; model claude-opus-5-5
// improves: 00823A90
