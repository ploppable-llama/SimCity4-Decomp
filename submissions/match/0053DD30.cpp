#include <hash_map>
#include <vector>
struct cS3DVector3 { float x, y, z; };
struct PathEntry { std::vector<cS3DVector3> points; float length; };
typedef std::hash_map<unsigned long, PathEntry> PathMap;
struct cSC4PathInfo {
    char pad_0x00[0x1c];
    PathMap paths;
    PathEntry *GetPath(unsigned long key, float *length);
};
#pragma code_seg(".text$0053DD30")
PathEntry *cSC4PathInfo::GetPath(unsigned long key, float *length)
{
    PathEntry *result = 0;
    PathMap::iterator it;
    it = paths.find(key);
    if (it != paths.end()) {
        result = &(*it).second;
        if (length)
            *length = result->length;
    }
    return result;
}
#pragma code_seg()

// submitted: noratheexplora; model Claude Opus 5.6
