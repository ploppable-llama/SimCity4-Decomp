//@@block 005425C0
#include <hash_map>
#include <vector>
struct PIPt { float x, y, z; };
struct PIPath { std::vector<PIPt> pts; int f; unsigned char b; };
typedef std::hash_map<unsigned long, PIPath> PIMap;
struct cSC4PathInfo {
    char pad[0x1c];
    PIMap paths;
    PIPath *CreatePath(unsigned long key);
    int CopyPaths(unsigned char entry, int edge, int newEdge, bool reverse);
};
#pragma code_seg(".text$005425C0")
int cSC4PathInfo::CopyPaths(unsigned char entry, int edge, int newEdge, bool reverse)
{
    int count = 0;
    PIMap::iterator it;
    for (it = paths.begin(); it != paths.end(); ++it)
    {
        unsigned long key = (*it).first;
        unsigned char k[4];
        k[1] = (unsigned char)(key >> 16);
        k[2] = (unsigned char)(key >> 8);
        k[3] = (unsigned char)key;
        unsigned long type = key >> 28;
        if (edge != 0 && edge != ((key >> 24) & 0xf))
            continue;
        if (entry != 0xff && entry != k[1])
            continue;
        if (reverse)
        {
            unsigned char t = k[2];
            k[2] = k[3];
            k[3] = t;
        }
        unsigned long nk = (((((type << 4) | newEdge) << 8 | k[1]) << 8 | k[2]) << 8) | k[3];
        if (paths.find(nk) != paths.end())
            continue;
        PIPath *dst = CreatePath(nk);
        if (!dst)
            continue;
        PIPath &src = (*it).second;
        dst->pts.reserve(src.pts.size());
        if (reverse)
        {
            for (PIPt *p = src.pts.end(); p != src.pts.begin(); --p)
                dst->pts.push_back(p[-1]);
        }
        else
        {
            for (PIPt *p = src.pts.begin(); p != src.pts.end(); ++p)
                dst->pts.push_back(*p);
        }
        dst->f = src.f;
        dst->b = src.b;
        count++;
    }
    return count;
}
#pragma code_seg()
// submitted: x4-a; model claude-opus-5-5
// improves: 005425C0
// submitted: noratheexplora
// improves: 005425C0
