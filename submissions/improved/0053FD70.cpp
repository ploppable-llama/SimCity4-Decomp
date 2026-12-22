#include <vector>
#include <hash_map>
extern "C" double sqrt(double);
#pragma intrinsic(sqrt)
struct cS3DVector3 {
    float x, y, z;
    cS3DVector3() {}
    cS3DVector3(float a, float b, float c) : x(a), y(b), z(c) {}
    cS3DVector3(const cS3DVector3 &o) : x(o.x), y(o.y), z(o.z) {}
};
__forceinline cS3DVector3 operator-(const cS3DVector3 &a, const cS3DVector3 &b) { return cS3DVector3(a.x - b.x, a.y - b.y, a.z - b.z); }
struct PathPoints : std::vector<cS3DVector3> { void PushBack_0050da30(const cS3DVector3 *point); };
typedef std::hash_map<unsigned long, PathPoints> PathMap;
struct CellRect { int x0, z0, x1, z1; };
struct cISC4Occupant {
    virtual void vfn_0x00(); virtual void vfn_0x04(); virtual void vfn_0x08(); virtual void vfn_0x0c();
    virtual void vfn_0x10(); virtual void vfn_0x14(); virtual void vfn_0x18(); virtual void vfn_0x1c();
    virtual void vfn_0x20(); virtual void vfn_0x24(); virtual void vfn_0x28();
    virtual void GetCellRect(CellRect *rect);
};
struct cISC4PathInfo {
    virtual void vfn_0x00(); virtual void vfn_0x04(); virtual void vfn_0x08();
    virtual std::vector<cS3DVector3> *GetPath(unsigned long key, float *length);
};
struct cISC4NetworkOccupant {
    virtual void vfn_0x00(); virtual void vfn_0x04(); virtual void vfn_0x08(); virtual void vfn_0x0c();
    virtual void vfn_0x10(); virtual void vfn_0x14(); virtual void vfn_0x18(); virtual void vfn_0x1c();
    virtual void vfn_0x20(); virtual void vfn_0x24(); virtual void vfn_0x28(); virtual void vfn_0x2c();
    virtual void vfn_0x30(); virtual void vfn_0x34(); virtual void vfn_0x38(); virtual void vfn_0x3c();
    virtual void vfn_0x40(); virtual void vfn_0x44(); virtual void vfn_0x48(); virtual void vfn_0x4c();
    virtual void vfn_0x50(); virtual void vfn_0x54(); virtual void vfn_0x58(); virtual void vfn_0x5c();
    virtual void vfn_0x60(); virtual void vfn_0x64(); virtual void vfn_0x68(); virtual void vfn_0x6c();
    virtual void vfn_0x70(); virtual void vfn_0x74(); virtual void vfn_0x78(); virtual void vfn_0x7c();
    virtual void vfn_0x80(); virtual void vfn_0x84(); virtual void vfn_0x88(); virtual void vfn_0x8c();
    virtual void vfn_0x90(); virtual void vfn_0x94(); virtual void vfn_0x98(); virtual void vfn_0x9c();
    virtual void vfn_0xa0(); virtual void vfn_0xa4(); virtual void vfn_0xa8(); virtual void vfn_0xac();
    virtual void vfn_0xb0(); virtual void vfn_0xb4(); virtual void vfn_0xb8(); virtual void vfn_0xbc();
    virtual cISC4Occupant *AsOccupant();        // +0xc0
    virtual cISC4PathInfo *GetPathInfo();       // +0xc4
};
struct cSC4PathInfo {
    char pad_0x00[0x1c];
    PathMap paths;
    void MakeTunnelPaths(cISC4NetworkOccupant *from, cISC4NetworkOccupant *to);
};
#pragma code_seg(".text$0053FD70")
void cSC4PathInfo::MakeTunnelPaths(cISC4NetworkOccupant *from, cISC4NetworkOccupant *to)
{
    CellRect fromRect, toRect;
    from->AsOccupant()->GetCellRect(&fromRect);
    to->AsOccupant()->GetCellRect(&toRect);
    unsigned char direction = 0;
    if (fromRect.x0 < toRect.x0) direction = 2;
    else if (fromRect.z0 < toRect.z0) direction = 3;
    else if (fromRect.x0 > toRect.x0) direction = 0;
    else if (fromRect.z0 > toRect.z0) direction = 1;
    cISC4PathInfo *otherInfo = to->GetPathInfo();
    if (otherInfo)
    {
        PathMap::iterator it;
        for (it = paths.begin(); it != paths.end(); ++it)
        {
            unsigned long key = (*it).first;
            if ((unsigned char)key == direction)
            {
                PathPoints &points = (*it).second;
                std::vector<cS3DVector3> *other = otherInfo->GetPath(key, 0);
                if (other && !other->empty())
                {
                    cS3DVector3 first = other->front();
                    cS3DVector3 last = points.back();
                    cS3DVector3 d = last - first;
                    if ((float)sqrt(d.x * d.x + d.y * d.y + d.z * d.z) > 1.0f)
                        points.PushBack_0050da30(&first);
                }
            }
        }
    }
}
#pragma code_seg()
// submitted: noratheexplora; model Claude Opus 5.6
// improves: 0053FD70
