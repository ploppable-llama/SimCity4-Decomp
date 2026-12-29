#include <hash_map>
struct cS3DVector3 { float x, y, z; };
class cSC4PathInfo
{
public:
    int GetStopPointCount(unsigned long key);

private:
    char pad_0x00[0x1c];
    std::hash_map<unsigned long, cS3DVector3 *> stopPoints; // +0x1c, as in the integrated GetStopPoint 0053E740
};
#pragma code_seg(".text$0053E650")
// Counts the stop points whose key matches; 0xff in a byte of either key is a wildcard for that byte.
int cSC4PathInfo::GetStopPointCount(unsigned long key)
{
    int count = 0;
    unsigned long keyMask = 0;
    if ((unsigned char)(key >> 16) == 0xff)
        keyMask |= 0xff0000;
    unsigned long stopKey = (key & 0x0fffffff) | 0x10000000;
    std::hash_map<unsigned long, cS3DVector3 *>::iterator it;
    for (it = stopPoints.begin(); it != stopPoints.end(); ++it) {
        unsigned long stop = (*it).first;
        unsigned long stopMask = 0;
        if ((unsigned char)(stop >> 8) == 0xff)
            stopMask = 0xff00;
        if ((unsigned char)stop == 0xff)
            stopMask |= 0xff;
        if ((stop | keyMask) == (stopKey | keyMask))
            ++count;   // (two arms instead of ||: found by trying)
        else if ((stop | stopMask) == (stopKey | stopMask))
            ++count;
    }
    return count;
}
#pragma code_seg()
// submitted: noratheexplora; model Claude Opus 5.6
