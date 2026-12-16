struct IntRect { int left, top, right, bottom; };
class FloatRect {
public:
    int SetIntersect(const FloatRect &src, const IntRect &clip);
    float left, top, right, bottom;
};
#pragma code_seg(".text$00A642A0")
int FloatRect::SetIntersect(const FloatRect &src, const IntRect &clip)
{
    *this = src;
    if ((float)clip.left > left) left = (float)clip.left;
    if ((float)clip.top > top) top = (float)clip.top;
    if ((float)clip.right < right) right = (float)clip.right;
    if ((float)clip.bottom < bottom) bottom = (float)clip.bottom;
    if (right > left && bottom > top) return 1;
    return 0;
}
#pragma code_seg()
// submitted: noratheexplora
