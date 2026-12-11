#include <hash_set>
typedef std::hash_set<unsigned int> IdSet;
struct cSC4PathInfo {
    char pad[0x1c];
    IdSet ids;
    int CountMatching(unsigned int id);
};
// @place 0053E650 ?CountMatching@cSC4PathInfo@@QAEHI@Z
int cSC4PathInfo::CountMatching(unsigned int id)
{
    int count = 0;
    unsigned int hiMask = 0;
    if ((unsigned char)(id >> 16) == 0xff)
        hiMask = 0xff0000;
    unsigned int base = (id & 0x0fffffff) | 0x10000000;
    for (IdSet::iterator it = ids.begin(); it != ids.end(); ++it) {
        unsigned int v = *it;
        unsigned int m = 0;
        if ((unsigned char)(v >> 8) == 0xff)
            m = 0xff00;
        if ((unsigned char)v == 0xff)
            m |= 0xff;
        if ((v | hiMask) == (base | hiMask) || (v | m) == (base | m))
            count++;
    }
    return count;
}
// submitted: noratheexplora; model claude-opus-5-5
// improves: 0053E650
