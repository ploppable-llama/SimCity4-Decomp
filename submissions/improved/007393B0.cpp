struct cRect {
    int l, t, r, b;
    bool Intersect(const cRect *a, const cRect *c);
    void Set(int nl, int nt, int nr, int nb) { l = nl; t = nt; r = nr; b = nb; }
};
struct cEntry { char pad_0x0[0xc]; cRect rect; char pad_0x1c[0xb4 - 0x1c]; };
struct cSTEOverlayManager {
    char pad_0x0[0x78]; cRect clip; char pad_0x88[0x10]; cEntry *entries;
    void SDSRemove(int idx, cRect *r);
    void RedisplayStaticOverlay(int idx);
    void SDSAdd(int idx, cRect *r);
    void UpdateStaticOverlayRect(int idx, const cRect *rect);
};
#pragma code_seg(".text$007393B0")
void cSTEOverlayManager::UpdateStaticOverlayRect(int idx, const cRect *rect)
{
    cEntry *e = &entries[idx];
    cRect r;
    r.Intersect(rect, &clip);
    int l = r.l;
    cRect *cur = &e->rect;
    if (l != cur->l || r.t != cur->t || r.r != cur->r || r.b != cur->b)
    {
        SDSRemove(idx, cur);
        RedisplayStaticOverlay(idx);
        cur->Set(l, r.t, r.r, r.b);
        SDSAdd(idx, cur);
    }
    RedisplayStaticOverlay(idx);
}
#pragma code_seg()
// submitted: noratheexplora
// improves: 007393B0
