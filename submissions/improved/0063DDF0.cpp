typedef unsigned int uint;
struct Ch { char c; };
char IsDigitStart(Ch);                  // 0063BF30
char IsIdentChar(unsigned char);        // 0063BF50
char IsIdentStart(Ch);                  // 0063BF70
int IsXDigit(int);                      // 009EF657
int IsDigit(int);                       // 009EF61D
uint RZHexToULong(const char*);         // 0090FCEF
double RZStringToDouble(const char*);   // 00910991
uint StrToUL(const char*, char**, int); // 009F038B
void RZSTLFree(void*);                  // 0090CF63
struct TmpStr {
    char* b; char* e; char* c;
    TmpStr* Ctor(const char* p, uint n, char* alloc);  // 0040ADD0
};
struct NameStr { int Assign(const char*, uint); };   // 005FA540
struct Parser {
    int p0; int p1; char* cur; char* end; int pushed; NameStr name; char p2[0x20 - 0x15]; uint ival; float fval;
    int NextToken();
};
#pragma code_seg(".text$0063DDF0")
int Parser::NextToken()
{
    int r = pushed;
    if (r >= 0)
    {
        pushed = -1;
        return r;
    }
    char* lim = end;
    char c;
    Ch ch;
    TmpStr s;
    char isF;
    for (;;)
    {
        if (cur >= end)
            return 0;
        c = *cur;
        ch.c = c;
        cur++;
        if (c == '#')
        {
            while (cur < end && *cur != '\r' && *cur != '\n')
                cur++;
        }
        else if (c != ' ' && c != '\t')
            break;
    }
    if (c == '\r' || c == '\n' || c == ';')
        return 0;
    if (c == '0' && cur < lim && *cur == 'x')
    {
        char* st = ++cur;
        while (cur < end && IsXDigit((unsigned char)*cur))
            cur++;
        s.Ctor(st, (uint)(cur - st), &isF);
        char* sb = s.b;
        ival = RZHexToULong(sb);
        if (sb)
            RZSTLFree(sb);
        return 0x100;
    }
    if (IsDigitStart(ch) || c == '.'
        || (c == '-' && cur < end && (IsDigit(*cur) || *cur == '.')))
    {
        char* st = cur - 1;
        isF = 0;
        if (c == '.') isF = 1;
        while (cur < end)
        {
            c = *cur;
            if (c == '.')
                isF = 1;
            else if (!IsDigit((unsigned char)c) && c != 'x')
                break;
            cur++;
        }
        s.Ctor(st, (uint)(cur - st), &isF);
        char* sb = s.b;
        if (isF)
        {
            fval = (float)RZStringToDouble(sb);
            if (sb)
                RZSTLFree(sb);
            return 0x101;
        }
        ival = StrToUL(sb, 0, 0);
        if (sb)
            RZSTLFree(sb);
        return 0x100;
    }
    if (IsIdentStart(ch))
    {
        char* st = cur - 1;
        while (cur < end && IsIdentChar((unsigned char)*cur))
            cur++;
        name.Assign(st, (uint)(cur - st));
        return 0x102;
    }
    return c;
}
#pragma code_seg()

// submitted: noratheexplora
// improves: 0063DDF0
