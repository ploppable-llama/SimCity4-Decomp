struct Rect5DC {
    int x0, y0, x1, y1;
    bool Union(const Rect5DC &a, const Rect5DC &b);
};
#pragma code_seg(".text$005DC980")
bool Rect5DC::Union(const Rect5DC &a, const Rect5DC &b)
{
    x0 = a.x0 < b.x0 ? a.x0 : b.x0;
    y0 = a.y0 < b.y0 ? a.y0 : b.y0;
    x1 = a.x1 > b.x1 ? a.x1 : b.x1;
    y1 = a.y1 > b.y1 ? a.y1 : b.y1;
    return x0 != x1 && y0 != y1;
}
#pragma code_seg()
// submitted: noratheexplora
