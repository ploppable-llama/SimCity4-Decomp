// flags: o1
struct cIGZWin;
struct Node_9DC087 { Node_9DC087 *next; cIGZWin *val; };
struct HT_9DC087 {
    Node_9DC087 *_M_find(cIGZWin *const &k) const;
};
struct It_9DC087 { Node_9DC087 *cur; const HT_9DC087 *ht; It_9DC087(Node_9DC087 *n, const HT_9DC087 *h) : cur(n), ht(h) {}
    bool operator!=(const It_9DC087 &o) const { return cur != o.cur; } bool operator==(const It_9DC087 &o) const { return cur == o.cur; } };
struct cGZWinMgrBase {
    char pad[0x44];
    HT_9DC087 validSet;
    char IsWindowValid(cIGZWin *win);
};
#pragma code_seg(".text$009DC087")
char cGZWinMgrBase::IsWindowValid(cIGZWin *win)
{
    if (win)
        return It_9DC087(validSet._M_find(win), &validSet) != It_9DC087(0, &validSet);
    return false;
}
#pragma code_seg()
// submitted: noratheexplora
