#include <string>
#include "cRZString.h"
#pragma code_seg(".text$00821890")
// cRZURL::CanonicalizePath: drops "./" segments, a trailing "." segment and
// "dir/../" pairs from the path.
bool FUN_00821890(cRZString &path)
{
    if (path.size() >= 1)
    {
        unsigned pos = 0;
        for (;;)
        {
            unsigned found = path.find("./", pos);
            if (found >= path.size())
                break;
            pos = found + 1;
            if (found == 0 || path[found - 1] != '.')
                path.erase(found, 2);
        }
    }
    if (path.size() >= 1 && path[path.size() - 1] == '.')
    {
        if (path.size() == 1 || path[path.size() - 2] == '/')
            path.erase(path.size() - 1, 1);
    }
    if (path.size() >= 4)
    {
        for (;;)
        {
            unsigned found = path.find("/../");
            if (found >= path.size())
                break;
            if (found == 0)
            {
                path.erase(found, 3);
                continue;
            }
            unsigned start = found - 1;
            while (start != (unsigned)-1)
            {
                if (path[start] == '/')
                    break;
                start--;
            }
            start++;
            path.erase(start, found - start + 4);
        }
    }
    if (path.size() >= 4)
    {
        unsigned last = path.size() - 3;
        if (path.rfind('/') == last && path[last + 1] == '.' && path[last + 2] == '.')
        {
            unsigned start = last - 1;
            while (start != (unsigned)-1)
            {
                if (path[start] == '/')
                    break;
                start--;
            }
            start++;
            path.erase(start, last - start + 3);
        }
    }
    return true;
}
#pragma code_seg()
// submitted: noratheexplora; model Claude Opus 5.5
