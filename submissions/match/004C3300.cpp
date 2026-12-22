#include <math.h>
#include <string.h>
#include <string>
#pragma intrinsic(memcmp, fabs)
#define VP_(a,b) a##b
#define VP(a,b) VP_(a,b)
#define V1 virtual void VP(vslot,__COUNTER__)();
#define V4 V1 V1 V1 V1
#define V16 V4 V4 V4 V4
typedef unsigned int uint32_t;

extern float DAT_00a90688;
class __declspec(novtable) cIGZString {
public:
    virtual bool QueryInterface(uint32_t riid, void **ppvObj) = 0;
    virtual uint32_t AddRef() = 0;
    virtual uint32_t Release() = 0;
};
class cRZString : public cIGZString, public std::string {   // vtable 0xA80810
public:
    cRZString(const cRZString &src, uint32_t position = 0, uint32_t count = (uint32_t)-1)
        : std::string(src, position, count), refCount(0) {}
    cRZString();
    cRZString &operator=(const cRZString &src) { std::string::operator=(src); return *this; }
    virtual ~cRZString() {}
    virtual bool QueryInterface(uint32_t riid, void **ppvObj);
    virtual uint32_t AddRef();
    virtual uint32_t Release();
    uint32_t refCount;
};
class cSLString : public cRZString {
public:
    uint32_t key[3];
    cSLString(uint32_t group, uint32_t instance, int);   // 0x603580
};
// 0x454BB0
inline bool operator!=(const cRZString &a, const cRZString &b)
{
    return !(static_cast<const std::string &>(a) == static_cast<const std::string &>(b));
}
struct Vec3 {
    float x, y, z;
    Vec3(const Vec3 &o) : x(o.x), y(o.y), z(o.z) {}
    Vec3 &operator=(const Vec3 &o) { x = o.x; y = o.y; z = o.z; return *this; }
};
struct CellRect { int left, top, right, bottom; };
struct cLotCosts { V16 V16 virtual __int64 vfn_0x80(CellRect *rect); };
struct cCityLots { V16 V16 V4 virtual cLotCosts *vfn_0x90(); };
extern cCityLots *DAT_00b43d68;
struct cPlacementRules { V16 V4 V1 virtual int vfn_0x54(CellRect rect, int orientation, void *lot); };
extern cPlacementRules *DAT_00b43d08;
struct cView3D {
    V16 V16 V4
    virtual bool vfn_0x90(int x, int y, Vec3 *position, int);
    V1 V1 V1
    virtual void vfn_0xa0(uint32_t id, int, int, const cRZString *text, bool);
    V1 V1
    virtual void vfn_0xac(int amount);
    virtual void vfn_0xb0(int amount);
};
struct cPreview { V16 V1 V1 V1 virtual void vfn_0x4c(); };
struct cLotDeveloper { V4 V4 virtual void *vfn_0x20(int id); };
class cSC4ViewInputControlPlaceLot {
public:
    char pad_0x0[0x1c];
    cView3D *view;               // 0x1c
    cPreview *preview;           // 0x20
    char pad_0x24[0x30 - 0x24];
    int lotType;                 // 0x30
    char pad_0x34[4];
    int orientation;             // 0x38
    int placedOrientation;       // 0x3c
    int shownOrientation;        // 0x40
    int cursorX;                 // 0x44
    int cursorY;                 // 0x48
    cLotDeveloper *lots;         // 0x4c
    char pad_0x50[0x78 - 0x50];
    CellRect lastRect;            // 0x78
    Vec3 shownPosition;          // 0x88
    bool shownPlaceable;         // 0x94
    bool shownState;             // 0x95
    cRZString toolTip;           // 0x98
    char pad_0xac[0x128 - 0xac];
    __int64 lotCost;             // 0x128
    char pad_0x130[0x138 - 0x130];
    __int64 cost;                // 0x138
    char pad_0x140[0x150 - 0x140];
    bool autoSelect;             // 0x150

    bool FUN_004be750(int orientation, float x, float z, float *outX, float *outZ, CellRect *rect);
    bool FUN_004bfb30(int *lotType, int *orientation, Vec3 *position, CellRect *rect);
    void FUN_004c1360(int lotType);
    bool FUN_004beb70(void *lot, Vec3 *position, int *orientation, CellRect *rect);
    bool FUN_004c1110(Vec3 *position, int orientation, CellRect *rect, bool *state, __int64 *cost, int *result, cRZString *text);
    bool FUN_004beab0(void *lot, Vec3 *position, int orientation, CellRect *rect, __int64 *cost);
    void FUN_004c2660(bool placeable, bool state, Vec3 *position);
    bool UpdatePlacement(int x, int y, uint32_t flags);
};
// 0x4C1110, defined earlier in the original's source file.
// codegen-only: declared inline here with its body visible, because cl must know
// that 'text' does not escape through it (0x4C1110 is not claimed by this file and this body is not byte-verified).
inline bool cSC4ViewInputControlPlaceLot::FUN_004c1110(Vec3 *position, int orientation, CellRect *rect, bool *state, __int64 *cost, int *result, cRZString *text)
{
    bool placeable = false;
    rect->left = rect->top = rect->right = rect->bottom = -1;
    *state = false;
    *cost = 0;
    *result = 0;
    text->erase();
    void *lot = lots->vfn_0x20(lotType);
    if (lot)
    {
        float cellX = position->x;
        float cellZ = position->z;
        *state = FUN_004be750(orientation, cellX, cellZ, &cellX, &cellZ, rect);
        if (*state)
        {
            int z = (int)cellZ;
            int x = (int)cellX;
            if (x < lastRect.left || z < lastRect.top || x > lastRect.right || z > lastRect.bottom)
            {
                *cost = lotCost != 0 ? DAT_00b43d68->vfn_0x90()->vfn_0x80(rect) + lotCost : 0;
                *result = DAT_00b43d08->vfn_0x54(*rect, orientation, lot);
                uint32_t message;
                switch (*result)
                {
                case 8:
                {
                    __int64 demolitionCost;
                    if (FUN_004beab0(lot, position, orientation, rect, &demolitionCost))
                    {
                        *cost += demolitionCost;
                        return true;
                    }
                    message = 0x6a711969;
                    break;
                }
                case 0: message = 0xca711914; break;
                case 2: message = 0xaa711938; break;
                case 3: message = 0x6a71193f; break;
                case 7: message = 0x6a711944; break;
                case 1: message = 0xaa71194e; break;
                case 5: message = 0x6a711955; break;
                case 6: message = 0xaa71195c; break;
                case 4: message = 0xcabc118f; break;
                default: return placeable;
                }
                *text = cSLString(0xa419226, message, 1);
            }
        }
    }
    return placeable;
}
#pragma code_seg(".text$004C3300")
bool cSC4ViewInputControlPlaceLot::UpdatePlacement(int x, int y, uint32_t flags)
{
    bool placeable = shownPlaceable;
    bool state = shownState;
    Vec3 position = shownPosition;
    cRZString text(toolTip);
    cursorX = x;
    cursorY = y;
    if (view)
    {
        shownState = false;
        if (view->vfn_0x90(x, y, &position, 0))
        {
            CellRect rect;
            int turned = orientation;
            rect.left = -1000;
            rect.top = -1000;
            rect.right = -1000;
            rect.bottom = -1000;
            x = turned;
            if (flags & 0x100)
            {
                placeable = FUN_004be750(turned, position.x, position.z, &position.x, &position.z, &rect);
            }
            else if (autoSelect)
            {
                placeable = FUN_004bfb30(&y, &x, &position, &rect);
                if (y != lotType)
                    FUN_004c1360(y);
                turned = x;
                placedOrientation = turned;
            }
            else
            {
                void *lot = lots->vfn_0x20(lotType);
                if (lot)
                {
                    bool snapped = FUN_004beb70(lot, &position, &x, &rect);
                    turned = x;
                    if (snapped)
                    {
                        placedOrientation = turned;
                        goto place;
                    }
                }
            }
            if (placeable)
            {
            place:
                placeable = FUN_004c1110(&position, turned, &rect, &state, &cost, &x, &text);
                if (placeable)
                {
                    lastRect.left = 0;
                    lastRect.top = 0;
                    lastRect.right = -1;
                    lastRect.bottom = -1;
                }
                else
                {
                    placedOrientation = orientation;
                }
                if (cost > 0)
                    view->vfn_0xac((int)cost);
                else
                    view->vfn_0xb0(0);
            }
            else
            {
                FUN_004c1110(&position, turned, &rect, &state, &cost, &x, &text);
                placedOrientation = turned;
                view->vfn_0xb0(0);
            }
        }
        else
        {
            state = false;
            placeable = false;
            text = cSLString(0xa419226, 0xca711914, 1);
            view->vfn_0xb0(0);
        }
    }
    if (toolTip != text)
    {
        toolTip = text;
        view->vfn_0xa0(0xe9c877fa, 0, 0, &toolTip, true);
    }
    if (shownPlaceable != placeable || shownState != state
        || !((float)fabs(shownPosition.x - position.x) < DAT_00a90688)
        || !((float)fabs(shownPosition.y - position.y) < DAT_00a90688)
        || !((float)fabs(shownPosition.z - position.z) < DAT_00a90688)
        || shownOrientation != orientation)
    {
        FUN_004c2660(placeable, state, &position);
        shownState = state;
        shownPlaceable = placeable;
        shownPosition = position;
        shownOrientation = orientation;
    }
    if (preview)
        preview->vfn_0x4c();
    return true;
}
#pragma code_seg()
// submitted: noratheexplora; model Claude Opus 5.6
