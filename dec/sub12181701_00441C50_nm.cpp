// cSC4TutorialUIWinProc::FilterLeftMouseClick (00441C50)
#define VP_(a,b) a##b
#define VP(a,b) VP_(a,b)
#define V1 virtual void VP(vfn_,__COUNTER__)();
#define V4 V1 V1 V1 V1
#define V16 V4 V4 V4 V4
#define V64 V16 V16 V16 V16
struct cS3DVector3 { float x, y, z; cS3DVector3() {} cS3DVector3(float a, float b, float c) : x(a), y(b), z(c) {} };
// TODO(layout): lot bounding rectangle in cells
struct cSC4CellRect { int x0, z0, x1, z1; char Contains(int x, int z); };
struct cISC4Lot {
    V1
    virtual void AddRef();
    virtual void Release();
    V1 V1
    virtual cSC4CellRect *GetBoundingRect();   // +0x14
    V4 V4 V4 V1 V1
    virtual int GetZoneType();                 // +0x50
};
struct cISC4View3D {
    V1
    virtual void AddRef();
    virtual void Release();
    V1 V16 V16
    virtual char PickTerrain(int x, int y, cS3DVector3 *hit, int flags); // +0x90
};
struct cISC4City {
    V64 V16 V4 V4 V4 V1 V1 V1
    virtual void PositionToCell(float x, float z, int *cellX, int *cellZ); // +0x17c
};
// TODO(layout): roles of the globals and slots are guesses from use
extern cISC4View3D *g_view3D;
extern cISC4City *g_city;
extern float g_invalidCoordinate;
template <class T> struct cRZAutoRefCount {
    T *p;
    cRZAutoRefCount(T *q) : p(q) { if (p) p->AddRef(); }
    ~cRZAutoRefCount() { if (p) p->Release(); }
    T *operator->() const { return p; }
    operator T *() const { return p; }
};
struct cSC4TutorialUIWinProc {
    V4 V4 V1
    virtual cISC4Lot *GetTargetLot();          // +0x24
    char pad_0x4[0x39 - 4];
    char armed;
    char FilterLeftMouseClick(long &x, long &y, long phase);
};
#pragma code_seg(".text$00441C50")
char cSC4TutorialUIWinProc::FilterLeftMouseClick(long &x, long &y, long phase)
{
    int cellX = 0, cellZ = 0;
    cRZAutoRefCount<cISC4View3D> view(g_view3D);
    if (!view)
        return 0;
    {
        cS3DVector3 hit(g_invalidCoordinate, g_invalidCoordinate, g_invalidCoordinate);
        if (view->PickTerrain(x, y, &hit, 0))
        {
            g_city->PositionToCell(hit.x, hit.z, &cellX, &cellZ);
            cRZAutoRefCount<cISC4Lot> lot(GetTargetLot());
            if (lot)
            {
                int zone = lot->GetZoneType();
                if (zone == 1 || zone == 3 || zone == 2 || zone == 0x11 || zone == 5)
                {
                    cSC4CellRect rect = *lot->GetBoundingRect();
                    switch (phase)
                    {
                    case 1:
                        if (armed)
                        {
                            armed = 0;
                            if (!rect.Contains(cellX, cellZ))
                            {
                                x = rect.x1 - 1;
                                y = rect.z1 - 1;
                            }
                        }
                        break;
                    case 0:
                        if (armed && zone != 3)
                        {
                            char inside = rect.Contains(cellX, cellZ);
                            return inside;
                        }
                        break;
                    case -1:
                        {
                            if (!armed)
                                armed = rect.Contains(cellX, cellZ);
                            char result = armed;
                            return result;
                        }
                    }
                }
                return 1;
            }
        }
        else if (phase == 1 && armed)
        {
            armed = 0;
        }
        return 1;
    }
}
#pragma code_seg()
// submitted: ploppable-llama; model claude-opus-5-5
// improves: 00441C50
