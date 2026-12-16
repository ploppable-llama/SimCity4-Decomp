struct IntRect_00A642A0 { int left, top, right, bottom; };
class FloatRect_00A642A0 {
public:
    int SetIntersect(const FloatRect_00A642A0 &src, const IntRect_00A642A0 &clip);
    float left, top, right, bottom;
};
#pragma code_seg(".text$00A642A0")
int FloatRect_00A642A0::SetIntersect(const FloatRect_00A642A0 &src, const IntRect_00A642A0 &clip)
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
