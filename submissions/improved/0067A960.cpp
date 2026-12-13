extern "C" unsigned int __cdecl strlen(const char*);
#pragma intrinsic(strlen)
struct Tag { Tag() {} };
struct O15S {
    char* b; char* e; char* cap;
    void CtorSub(const O15S* s, int pos, int n, const Tag& d);
    void CtorRange(const char* b, const char* e, const Tag& d);
    void AssignR(char* b, char* e, const Tag& d);
    int FindFirstOf(const char* s, int pos);
    bool IsNot(const O15S* o) const { return o != this; }
};
struct O15V { void* vt; };
struct O15Rz : O15V, O15S {
    int m10;
    void CopySub(O15Rz* o, int pos, int n);
    O15Rz* Right(O15Rz* out, int n);
    O15Rz* Left(O15Rz* out, int n);
    void Assign(O15Rz* o);
};
extern void* g_a80810[];
extern char g_a80bf0[];
void O15_Free(void* p);
#pragma code_seg(".text$0067A960")
O15Rz* O15_NextToken(O15Rz* ret, O15Rz* src, const char* delims)
{
    O15Rz tok;
    tok.CtorSub(src, 0, -1, Tag());
    tok.vt = g_a80810;
    tok.m10 = 0;
    {
        O15Rz t;
        t.b = 0;
        t.e = 0;
        t.cap = 0;
        t.CtorRange(g_a80bf0, g_a80bf0, Tag());
        char* tb;
        if (src->IsNot(&t)) { tb = t.b; src->AssignR(tb, t.e, Tag()); } else tb = t.b;
        if (tb) O15_Free(tb);
    }
    if (delims && strlen(delims) != 0)
    {
        int pos = tok.FindFirstOf(delims, 0);
        if (pos == -1)
        {
            ret->CopySub(&tok, 0, -1);
        }
        else
        {
            {
                O15Rz tmp;
                src->Assign(tok.Right(&tmp, (tok.e - tok.b) - pos - 1));
                tmp.vt = g_a80810;
                if (tmp.b)
                    O15_Free(tmp.b);
                tok.Assign(tok.Left(&tmp, pos));
                tmp.vt = g_a80810;
                if (tmp.b)
                    O15_Free(tmp.b);
            }
            ret->CopySub(&tok, 0, -1);
        }
    }
    else
    {
        ret->CtorSub(&tok, 0, -1, Tag());
        ret->vt = g_a80810;
        ret->m10 = 0;
    }
    tok.vt = g_a80810;
    if (tok.b)
        O15_Free(tok.b);
    return ret;
}
#pragma code_seg()
// submitted: noratheexplora; model claude-opus-5-5
// improves: 0067A960
