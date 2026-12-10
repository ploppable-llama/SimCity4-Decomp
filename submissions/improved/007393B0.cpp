struct cRect {
    int a, b, c, d;
    cRect(int v, void *p);
    cRect &operator=(const cRect &o) { a = o.a; b = o.b; c = o.c; d = o.d; return *this; }
    bool operator==(const cRect &o) const { return a == o.a && b == o.b && c == o.c && d == o.d; }
    bool operator!=(const cRect &o) const { return !(*this == o); }
};
struct cEntry { char pad[0xc]; cRect r; char rest[0xb4 - 0x1c]; };
struct cSTEOverlayManager {
    char pad[0x78]; char f78[0x20]; cEntry *entries;
    void SDSRemove(int idx, cRect *r);
    void RedisplayStaticOverlay(int idx);
    int SDSAdd(int idx, cRect *r);
    void UpdateStaticOverlayRect(int idx, int v);
};
#pragma code_seg(".text$007393B0")
void cSTEOverlayManager::UpdateStaticOverlayRect(int idx, int v)
{
    cEntry *e = &entries[idx];
    cRect r(v, f78);
    if (r != e->r)
    {
        SDSRemove(idx, &e->r);
        RedisplayStaticOverlay(idx);
        e->r = r;
        SDSAdd(idx, &e->r);
    }
    RedisplayStaticOverlay(idx);
}
#pragma code_seg()
// submitted: noratheexplora; model claude-opus-5-5
// improves: 007393B0
