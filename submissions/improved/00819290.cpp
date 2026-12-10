#include <string>
__forceinline void Trim286(std::string &s)
{
    while (!s.empty() && (s[0] == ' ' || s[0] == '\t'))
        s.erase(0, 1);
    while (!s.empty() && (s[s.size() - 1] == ' ' || s[s.size() - 1] == '\t'))
        s.erase(s.size() - 1, 1);
}
#pragma code_seg(".text$00819290")
unsigned __cdecl Tok286(const std::string &src, std::string *out, unsigned maxn, bool quote, char delim, bool trim)
{
    unsigned cnt = 0;
    if (maxn == 0)
        return 0;
    const char *p = src.begin();
    const char *end = src.end();
    bool inq = false;
    for (unsigned i = 0; i < maxn; i++)
        out[i].erase();
    if (p < end)
    {
        for (; p < end; ++p)
        {
            char ch = *p;
            if (ch == '"' && quote)
                inq = !inq;
            else if (ch == delim && !inq)
            {
                if (trim)
                    Trim286(out[cnt]);
                if (quote)
                {
                    std::string &q = out[cnt];
                    unsigned n = q.size();
                    if (n >= 2 && q[0] == '"' && q[n - 1] == '"')
                    {
                        q.erase(0, 1);
                        q.erase(n - 2, 1);
                    }
                }
                if (++cnt >= maxn)
                    goto done;
            }
            else
                out[cnt] += ch;
        }
        if (!out[cnt].empty())
        {
            if (trim)
                Trim286(out[cnt]);
            cnt++;
        }
done:
        if (cnt)
            return cnt;
    }
    if (!src.empty())
    {
        if (&src != out)
            out[0] = src;
        if (trim)
        {
            while (!out->empty() && ((*out)[0] == ' ' || (*out)[0] == '\t'))
                out->erase(0, 1);
            while (out->size() && ((*out)[out->size() - 1] == ' ' || (*out)[out->size() - 1] == '\t'))
                out->erase(out->size() - 1, 1);
        }
    }
    return cnt;
}
#pragma code_seg()
// submitted: noratheexplora; model claude-opus-5-5
// improves: 00819290
