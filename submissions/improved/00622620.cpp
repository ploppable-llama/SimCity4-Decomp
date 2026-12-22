#define SC4_MODEL_RZSTRING_INLINE_CTOR
#include "models/RZString.h"
class cIGZIStream;
bool __cdecl ReadLine(cIGZIStream *file, cRZString *line);   // 0x00622240
class cSC4FileTokenizer {
public:
    const char *GetToken();
    void *vt; cIGZIStream *file; int pad_0x8; cRZString line; cRZString token;
    bool eof; bool pushedBack;
};

#pragma code_seg(".text$00622620")
const char *cSC4FileTokenizer::GetToken()
{
    if (pushedBack)
    {
        pushedBack = false;
        return token.c_str();
    }
    while (!eof)
    {
        if (line.empty())
        {
            bool done = false;
            do
            {
                eof = !ReadLine(file, &line);
                if (eof)
                    done = true;
                if (!line.empty() && line[0] != ';')
                {
                    line.push_back(',');
                    break;
                }
            }
            while (!done);
        }
        if (eof)
            break;
        token = line.SplitToken(",");
        if (!token.empty())
            return token.c_str();
    }
    return 0;
}
#pragma code_seg()
// submitted: noratheexplora; model Claude Opus 5.6
// improves: 00622620
