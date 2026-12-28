// cSC4DispatchVehicleView::Update: draws a marker above every dispatched vehicle, or an arrow and icon at the edge of the
// window for the vehicles outside of it.
#include <math.h>
#include <string.h>
#include <list>
#include <map>
#include <set>
#include "cRZString.h"
#include "cRZAutoRefCount.h"
#pragma intrinsic(sin, cos, sqrt, atan2)

#define V4(n) virtual void vfn_0x##n##0(); virtual void vfn_0x##n##4(); virtual void vfn_0x##n##8(); virtual void vfn_0x##n##c();

extern float gUnsetComponent;                             // 0x00B21600, fill value of an unset vector component
extern float gUnitLength;                                 // 0x00B07F70, 1.0
extern float gRadiansPerDegree;                           // 0x00B07F7C
extern float gIconRadius;                                 // 0x00B07F80, 21.0
extern float gFadeSpeed;                                  // 0x00B07F84, 2.0, per second
extern const uint8_t DAT_00a881ac[];                      // clip group of each marker type

struct cS3DVector2
{
	float x, y;
	cS3DVector2() {}
	cS3DVector2(float x_, float y_) : x(x_), y(y_) {}
	cS3DVector2 &operator=(const cS3DVector2 &v) { x = v.x; y = v.y; return *this; }
	cS3DVector2 operator-(const cS3DVector2 &v) const { return cS3DVector2(x - v.x, y - v.y); }
	cS3DVector2 operator*(float factor) const { return cS3DVector2(x * factor, y * factor); }
	float Length() const { float sum = x * x; sum += y * y; return (float)sqrt(sum); }
	cS3DVector2 &operator+=(const cS3DVector2 &v) { x += v.x; y += v.y; return *this; }
};
struct cS3DVector3
{
	float x, y, z;
	cS3DVector3() : x(gUnsetComponent), y(gUnsetComponent), z(gUnsetComponent) {}
	cS3DVector3(float x_, float y_, float z_) : x(x_), y(y_), z(z_) {}
	cS3DVector3(const cS3DVector3 &v) : x(v.x), y(v.y), z(v.z) {}
	cS3DVector3 &operator=(const cS3DVector3 &v) { (*this)[0] = v[0]; (*this)[1] = v[1]; (*this)[2] = v[2]; return *this; }
	cS3DVector3 operator-(const cS3DVector3 &v) const { return cS3DVector3(x - v.x, y - v.y, z - v.z); }
	cS3DVector3 &operator+=(const cS3DVector3 &v) { x += v.x; y += v.y; z += v.z; return *this; }
	cS3DVector3 &operator*=(float factor) { x *= factor; y *= factor; z *= factor; return *this; }
	cS3DVector3 operator*(const float &factor) const { return cS3DVector3(x * factor, y * factor, z * factor); }
	float Length() const { float sum = x * x; sum += y * y; sum += z * z; return (float)sqrt(sum); }
	void Set(float x_, float y_, float z_) { x = x_; y = y_; z = z_; }
	float Dot(const cS3DVector3 &v) const { return x * v.x + y * v.y + z * v.z; }
	float &operator[](int i) { return i == 0 ? x : i == 1 ? y : z; }
	const float &operator[](int i) const { return i == 0 ? x : i == 1 ? y : z; }
};

// as in 007FB6B0
struct cS3DMatrix3
{
	cS3DVector3 rows[3];
	__forceinline cS3DMatrix3() {}
	void SetColumn(int i, const cS3DVector3 &v) { rows[0][i] = v.x; rows[1][i] = v.y; rows[2][i] = v.z; }
	void SetIdentity()
	{
		SetColumn(0, cS3DVector3(1.0f, 0.0f, 0.0f));
		SetColumn(1, cS3DVector3(0.0f, 1.0f, 0.0f));
		SetColumn(2, cS3DVector3(0.0f, 0.0f, 1.0f));
	}
	// codegen-only: forced as in 007FB6B0
	__forceinline void SetRotation(float x, float y, float z)
	{
		float cosX = (float)cos(x), sinX = (float)sin(x);
		float cosY = (float)cos(y), sinY = (float)sin(y);
		float cosZ = (float)cos(z), sinZ = (float)sin(z);
		float cosXsinY = cosX * sinY, sinXsinY = sinX * sinY;
		rows[0][0] = cosZ * cosY; rows[0][1] = -sinZ * cosY; rows[0][2] = sinY;
		rows[1][0] = sinXsinY * cosZ + sinZ * cosX; rows[1][1] = cosZ * cosX - sinXsinY * sinZ; rows[1][2] = -cosY * sinX;
		rows[2][0] = sinZ * sinX - cosXsinY * cosZ; rows[2][1] = cosXsinY * sinZ + cosZ * sinX; rows[2][2] = cosY * cosX;
	}
};
inline cS3DVector3 operator*(const cS3DMatrix3 &a, const cS3DVector3 &v) { return cS3DVector3(a.rows[0].Dot(v), a.rows[1].Dot(v), a.rows[2].Dot(v)); }

// as in 0046B8F0 and 005B4B90
// codegen-only: __forceinline on the two constructors, SetRotation and TransformPoint (as in 0046B8F0 and 005A9150), the plain
// members are left as calls
struct cS3DTransform
{
	uint8_t changeCount;
	uint8_t changeFlags;                                  // 1: moved, 2: scaled, 4: rotated
	cS3DMatrix3 rotation;                                 // +0x04
	cS3DVector3 position;                                 // +0x28
	float scale;                                          // +0x34
	__forceinline cS3DTransform() : changeCount(0), changeFlags(0) { SetIdentity(); }
	void SetIdentity()
	{
		rotation.SetIdentity();
		scale = 1.0f;
		position.x = 0.0f;
		position.y = 0.0f;
		position.z = 0.0f;
		changeFlags = 0;
		changeCount = 0;
	}
	void Translate(const cS3DVector3 &offset)
	{
		position += offset;
		changeFlags |= 1;
		changeCount++;
	}
	__forceinline void SetRotation(const float *angles)
	{
		rotation.SetRotation(angles[0], angles[1], angles[2]);
		changeFlags |= 4;
		changeCount++;
	}
	__forceinline void TransformPoint(cS3DVector3 &v) const { v = rotation * v; v *= scale; v += position; }
};

struct SC4Rect
{
	int left, top, right, bottom;
	SC4Rect() {}
};
struct cClipRect : public SC4Rect
{
	uint8_t group;                                        // 0xff: overlaps every group
	// takes the edges only (codegen-only: the self test keeps cl from unrolling the loops of Update)
	cClipRect &operator=(const SC4Rect &edges)
	{
		if (this != &edges)
			SC4Rect::operator=(edges);
		return *this;
	}
};
struct cBillboardVertex
{
	float x, y, z, u, v;
	cS3DVector3 GetPosition() const { return cS3DVector3(x, y, z); }
	void Set(float x_, float y_, float z_, float u_, float v_) { x = x_; y = y_; z = z_; u = u_; v = v_; }
};

class cRZTimer
{
public:
	cRZTimer(int mode);                                 // 0x0088FEDF
	~cRZTimer();
	void GetElapsedTime(float &milliseconds);             // 0x00890377
	float ElapsedTime() { float milliseconds; GetElapsedTime(milliseconds); return milliseconds; }
	void Restart();                                       // 0x0089058F
	void Stop();                                          // 0x008905F0
private:
	char pad_0x00[0x18];
};

class cISC4Occupant : public cIGZUnknown
{
public:
	virtual void vfn_0xc(); V4(1)
	virtual void GetPosition(cS3DVector3 &position);      // +0x20
};
class cISC4Automaton : public cIGZUnknown                 // GZIID 0xA9B40F05
{
public:
	virtual void vfn_0xc(); V4(1) V4(2) V4(3) V4(4) V4(5) V4(6)
	virtual void vfn_0x70(); virtual void vfn_0x74(); virtual void vfn_0x78();
	virtual bool CheckAutomataFlag(uint32_t flag);                  // +0x7c
};
class cISC4AnimatedModel : public cIGZUnknown {};
class cS3DModelProcessor;
struct cMarkerTexture { uint32_t *texture; };

struct TrackInfo                                    // as in 0046F240
{
	uint32_t id;                                          // +0x00
	int type;                                             // +0x04
	cISC4Occupant *occupant;                              // +0x08
	uint32_t texture;                                     // +0x0c
	int callNumber;                                       // +0x10
	uint32_t iconInstance;                                // +0x14
	cRZString iconFile;                                   // +0x18
	cMarkerTexture *markerTexture;                        // +0x2c
	cBillboardVertex front[4];                            // +0x30
	cBillboardVertex back[4];                             // +0x80
	float width, height;                                  // +0xd0
	SC4Rect screenBounds;                                 // +0xd8
	cS3DVector3 position;                                 // +0xe8
	uint32_t frame;                                       // +0xf4
	float opacity;                                        // +0xf8
	uint32_t flags;                                       // +0xfc
	cRZAutoRefCount<cISC4AnimatedModel> model;                                  // +0x100
	float blinkTime;                                      // +0x104
	float blinkPeriod;                                    // +0x108
	cS3DModelProcessor *modelProcessor;                   // +0x10c

	bool IsOnBuilding() const { return (flags >> 0) & 1; }
	bool ShowsFront() const { return (flags >> 1) & 1; }
	bool Fades() const { return (flags >> 3) & 1; }
	bool IsFadingOut() const { return (flags >> 4) & 1; }
	bool IsVisible() const { return (flags >> 5) & 1; }
	bool HidesBillboard() const { return (flags >> 6) & 1; }
	bool KeepsScreenBounds() const { return (flags >> 7) & 1; }
	bool Blinks() const { return (flags >> 8) & 1; }
	bool IsActive() const { return (flags >> 11) & 1; }
	bool IsShown() const { return IsVisible() && IsActive(); }
};

class SC4ViewUtilities
{
public:
	void ProjectPointToViewportCoordinates2D(cS3DVector3 &point);   // 0x007F78E0
};
extern SC4ViewUtilities *gCamera;                         // 0x00B43DD8

class cISC4View3DWin
{
public:
	V4(0) V4(1) V4(2) V4(3) V4(4)
	virtual void vfn_0x50(); virtual void vfn_0x54();
	virtual int GetCurrentViewLevel();                    // +0x58
};
class cISC4Simulator
{
public:
	V4(0) V4(1) V4(2) V4(3)
	virtual void vfn_0x40();
	virtual bool IsEmergencyPaused();                     // +0x44
};
extern cISC4View3DWin *DAT_00b43dc4;
extern cISC4Simulator *DAT_00b43d5c;

class cISTETerrain
{
public:
	V4(0) V4(1)
	virtual void vfn_0x20(); virtual void vfn_0x24(); virtual void vfn_0x28();
	virtual bool LocationIsInBounds(float x, float z);    // +0x2c
	virtual void vfn_0x30();
	virtual float GetAltitude(float x, float z);          // +0x34
	virtual void vfn_0x38(); virtual void vfn_0x3c();
	V4(4) V4(5) V4(6)
	virtual void vfn_0x70();
	virtual float GetSeaLevel();                          // +0x74
};
extern cISTETerrain *gTerrain;                            // 0x00B43CF4

class cIDrawDevice
{
public:
	V4(0) V4(1) V4(2) V4(3) V4(4) V4(5)
	virtual void vfn_0x60();
	virtual void vfn_0x64();
};
struct cViewSettings { char pad_0x00[0x39c]; bool hidesOverlays; bool HidesOverlays() const { return hidesOverlays; } };
struct cDrawView { char pad_0x00[0xc]; cViewSettings *settings; };
struct cRenderState { uint32_t states[2]; };
class SC4DrawContext
{
public:
	void DrawPrims(int primitive, int format, int count, const cBillboardVertex *vertices);   // 0x007D2990
	void SetTransparency(float opacity);                  // 0x007D2A20
	void ResetTransparency();                             // 0x007D2A30
	void ResetModelViewTransform();                       // 0x007D2D20
	void SetModelTransform(const cS3DTransform &transform);   // 0x007D3400
	void SetTexture(uint32_t texture, int stage);         // 0x007D4070
	void ClearTexTransform(int stage);                    // 0x007D4420
	void SetRenderState(const cRenderState *state);       // 0x007D4530

	char pad_0x00[0x34];
	cIDrawDevice *device;                                 // +0x34
	cDrawView *view;                                      // +0x38
	cViewSettings *GetSettings() const { return view->settings; }
};

inline float Max(float a, float b) { return a > b ? a : b; }
inline float Min(float a, float b) { return a < b ? a : b; }

class cSC4DispatchVehicleView
{
public:
	virtual bool QueryInterface(uint32_t iid, void **object);
	virtual uint32_t AddRef();
	virtual uint32_t Release();
	virtual bool Update(SC4DrawContext *context);
private:
	typedef std::multimap<uint8_t, TrackInfo> tMarkers;

	void Update3DModelIndicator(SC4DrawContext *context, TrackInfo *marker, float milliseconds);   // 0x0046B8F0
	void SortIndicatorPriority(cISC4Occupant *occupant);  // 0x0046C600
	void BuildWindowClipList();                           // 0x0046D1D0
	void RemoveTrackInfo(tMarkers::iterator position, TrackInfo *marker);   // 0x0046D650

	char pad_0x04[0x10];
	cRenderState mNormalState;                            // +0x14
	cRenderState mShadowState[2];                         // +0x1c
	cMarkerTexture *mTypeTextures[7];                     // +0x2c
	tMarkers mMarkers;                                    // +0x48
	std::set<int> mSuppressedTypes;                 // +0x54
	uint32_t mMaxCounts[7];                               // +0x60
	uint32_t mCounts[7];                                  // +0x7c
	int field_0x98;
	std::list<cClipRect> mClipRects;                      // +0x9c
};

// the integrated function: true with the first rectangle of the same group that the rectangle touches, or the bounds that it leaves
#pragma code_seg(".text$0046B830")
bool testOverlap(cClipRect *rect, std::list<cClipRect> *others, cClipRect *bounds, cClipRect *hit)
{
	if (rect->left >= bounds->left && rect->top >= bounds->top && rect->right <= bounds->right && rect->bottom <= bounds->bottom)
	{
		for (std::list<cClipRect>::iterator it = others->begin(); it != others->end(); ++it)
		{
			cClipRect &other = *it;
			uint8_t group = other.group;
			if ((group == 0xff || group == rect->group) && rect->right >= other.left && rect->left <= other.right
				&& rect->bottom >= other.top && rect->top <= other.bottom)
			{
				*hit = other;
				return true;
			}
		}
		return false;
	}
	hit->group = 0xff;
	static_cast<SC4Rect &>(*hit) = *bounds;
	return true;
}
#pragma code_seg(".text$0046D990")
bool cSC4DispatchVehicleView::Update(SC4DrawContext *context)
{
	static cRZTimer sTimer(4);
	sTimer.Stop();
	float milliseconds;
	sTimer.GetElapsedTime(milliseconds);
	float fade = milliseconds * 0.001f;
	fade *= gFadeSpeed;
	if (!context->GetSettings()->HidesOverlays())
	{
		SC4ViewUtilities *camera = gCamera;
		std::map<cISC4Occupant *, uint8_t> iconsOfOccupant;
		std::list<cClipRect> clipRects;
		if (DAT_00b43dc4->GetCurrentViewLevel() != 1)
			return true;
		bool hidesType4 = false;
		if (DAT_00b43d5c)
			hidesType4 = DAT_00b43d5c->IsEmergencyPaused();
		uint32_t counts[7];
		memset(counts, 0, sizeof(counts));
		BuildWindowClipList();
		std::list<cClipRect>::iterator lastClip = mClipRects.end();
		for (std::list<cClipRect>::iterator clip = ++mClipRects.begin(); clip != lastClip; ++clip)
			clipRects.push_back(*clip);

		tMarkers::iterator next = mMarkers.begin();
		tMarkers::iterator end = mMarkers.end();
		while (next != end)
		{
			tMarkers::iterator current = next++;
			TrackInfo &marker = (*current).second;
			cS3DVector3 place;
			cS3DVector3 topLeft;
			cS3DVector3 bottomRight;
			if (marker.Fades())
			{
				if (marker.IsFadingOut())
				{
					marker.opacity = Max(marker.opacity - fade, 0.0f);
					if (marker.opacity < 0.01f)
					{
						cRZAutoRefCount<cISC4Occupant> occupant(marker.occupant);
						RemoveTrackInfo(current, &marker);
						SortIndicatorPriority(occupant);
						continue;
					}
				}
				else
					marker.opacity = Min(fade + marker.opacity, 1.0f);
			}
			if (marker.Blinks())
			{
				marker.blinkTime += milliseconds * 0.001f;
				if (marker.blinkTime > marker.blinkPeriod)
					marker.blinkTime = 0.0f;
				marker.opacity = (float)cos(marker.blinkTime / marker.blinkPeriod * 1.5707964f);
			}
			if (!marker.IsShown())
				continue;
			if (mSuppressedTypes.count(marker.type))
				continue;
			if (marker.type == 4 && hidesType4)
				continue;
			if (counts[marker.type] >= mMaxCounts[marker.type])
				continue;
			counts[marker.type]++;
			if (!marker.IsFadingOut())
			{
				cRZAutoRefCount<cISC4Automaton> automaton;
				if (marker.occupant->QueryInterface(0xa9b40f05, automaton.AsPPVoid()) && automaton->CheckAutomataFlag(1))
					marker.flags |= 0x10;
			}
			if (marker.HidesBillboard())
			{
				Update3DModelIndicator(context, &marker, milliseconds);
				continue;
			}

			marker.occupant->GetPosition(place);
			cISTETerrain *terrain = gTerrain;
			float ground = terrain->LocationIsInBounds(place.x, place.z) ? terrain->GetAltitude(place.x, place.z) : terrain->GetSeaLevel();
			if (!(place.y > ground))
				place.y = ground;
			cS3DTransform transform;
			transform.Translate(place);
			if (marker.KeepsScreenBounds())
			{
				topLeft.x = (float)marker.screenBounds.left;
				topLeft.y = (float)marker.screenBounds.top;
				bottomRight.x = (float)marker.screenBounds.right;
				bottomRight.y = (float)marker.screenBounds.bottom;
			}
			else if (marker.IsOnBuilding())
			{
				// several icons of one building stand on a circle around it
				cISC4Occupant *occupant = marker.occupant;
				std::map<cISC4Occupant *, uint8_t>::iterator found = iconsOfOccupant.find(occupant);
				uint8_t icon = 1;
				if (found == iconsOfOccupant.end())
					iconsOfOccupant.insert(std::map<cISC4Occupant *, uint8_t>::value_type(marker.occupant, icon));
				else
					icon = ++found->second;
				camera->ProjectPointToViewportCoordinates2D(place);
				float angle = (float)(icon * 72 - 90) * gRadiansPerDegree;
				topLeft.x = (float)cos(angle) * 50.0f + place.x;
				topLeft.y = (float)sin(angle) * 50.0f + place.y;
				topLeft.x -= 21.0f;
				topLeft.y -= 21.0f;
				bottomRight.x = topLeft.x + 42.0f;
				bottomRight.y = topLeft.y + 42.0f;
			}
			else
			{
				cS3DVector3 firstCorner = marker.back[0].GetPosition();
				cS3DVector3 lastCorner = marker.back[2].GetPosition();
				transform.TransformPoint(firstCorner);
				transform.TransformPoint(lastCorner);
				topLeft = firstCorner;
				bottomRight = lastCorner;
				camera->ProjectPointToViewportCoordinates2D(topLeft);
				camera->ProjectPointToViewportCoordinates2D(bottomRight);
			}

			float width = bottomRight.x - topLeft.x;
			float height = bottomRight.y - topLeft.y;
			cClipRect screen = mClipRects.front();
			screen.left += 32;
			screen.top += 32;
			screen.right -= 32;
			screen.bottom -= 32;
			cS3DVector2 centre;
			centre.x = (float)(screen.right - screen.left) * 0.5f + screen.left;
			centre.y = (float)(screen.bottom - screen.top) * 0.5f + screen.top;
			bool inside = true;
			if (!marker.KeepsScreenBounds())
			{
				float left = (float)screen.left;
				if (topLeft.x < left)
				{
					topLeft.x = left;
					bottomRight.x = topLeft.x + width;
					inside = false;
				}
				else if (bottomRight.x > screen.right)
				{
					bottomRight.x = (float)screen.right;
					topLeft.x = bottomRight.x - width;
					inside = false;
				}
				if (topLeft.y < screen.top)
				{
					topLeft.y = (float)screen.top;
					bottomRight.y = topLeft.y + height;
					inside = false;
				}
				else if (bottomRight.y > screen.bottom)
				{
					bottomRight.y = (float)screen.bottom;
					topLeft.y = bottomRight.y - height;
					inside = false;
				}
			}
			if (!inside || marker.IsOnBuilding() || marker.type == 4 || marker.ShowsFront())
			{
				bottomRight.x = topLeft.x + 42.0f;
				bottomRight.y = topLeft.y + 42.0f;
				SC4Rect iconRect;
				iconRect.left = (int)topLeft.x;
				iconRect.top = (int)topLeft.y;
				iconRect.right = (int)bottomRight.x;
				iconRect.bottom = (int)bottomRight.y;
				cClipRect rect;
				rect = iconRect;
				rect.group = DAT_00a881ac[marker.type];

				// move the icon towards the centre of the window until it overlaps nothing
				cS3DVector2 position((float)rect.left + gIconRadius, (float)rect.top + gIconRadius);
				cS3DVector2 offset = centre - position;
				float length = offset.Length();
				float limit = 1.75f * length;
				cS3DVector2 direction = offset * (gUnitLength / length);
				cClipRect hit;
				for (float distance = 0.0f; distance < limit; distance += 2.0f)
				{
					rect.left = (int)(position.x - gIconRadius);
					rect.top = (int)(position.y - gIconRadius);
					rect.right = (int)(position.x + gIconRadius);
					rect.bottom = (int)(position.y + gIconRadius);
					if (!testOverlap(&rect, &clipRects, &screen, &hit))
						break;
					if (hit.group < 0xff)
					{
						// try the four places next to the icon in the way
						cClipRect otherHit;
						static_cast<SC4Rect &>(rect) = hit;
						rect.top += 43.0f;
						rect.bottom += 43.0f;
						if (!testOverlap(&rect, &clipRects, &screen, &otherHit))
							break;
						static_cast<SC4Rect &>(rect) = hit;
						rect.top -= 43.0f;
						rect.bottom -= 43.0f;
						if (!testOverlap(&rect, &clipRects, &screen, &otherHit))
							break;
						static_cast<SC4Rect &>(rect) = hit;
						rect.left += 43.0f;
						rect.right += 43.0f;
						if (!testOverlap(&rect, &clipRects, &screen, &otherHit))
							break;
						static_cast<SC4Rect &>(rect) = hit;
						rect.left -= 43.0f;
						rect.right -= 43.0f;
						if (!testOverlap(&rect, &clipRects, &screen, &otherHit))
							break;
					}
					cS3DVector2 step = direction * 2.0f;
					position += step;
				}
				if (testOverlap(&rect, &clipRects, &screen, &hit))
					rect = iconRect;
				clipRects.push_back(rect);
				if (!marker.IsOnBuilding())
					camera->ProjectPointToViewportCoordinates2D(place);

				cS3DVector3 middle;
				if (marker.KeepsScreenBounds())
					middle = marker.position;
				else
					middle.Set((float)(rect.right - rect.left) * 0.5f + rect.left, (float)(rect.bottom - rect.top) * 0.5f + rect.top, 0.0f);
				marker.screenBounds = rect;
				marker.position = middle;

				// the arrow points at the vehicle
				cS3DVector3 delta = place - middle;
				delta.z = 0.0f;
				cS3DVector3 heading = delta * (gUnitLength / delta.Length());
				float angle = (float)atan2(-heading[0], heading.y);
				cS3DTransform arrowTransform;
				float angles[3] = { 0.0f, 0.0f, angle };
				arrowTransform.SetRotation(angles);
				arrowTransform.Translate(middle);
				cBillboardVertex arrow[4] = {
					{ -32.0f, -32.0f, 0.0f, 0.0f, 0.0f },
					{ -32.0f, 32.0f, 0.0f, 0.0f, 1.0f },
					{ 32.0f, 32.0f, 0.0f, 1.0f, 1.0f },
					{ 32.0f, -32.0f, 0.0f, 1.0f, 0.0f } };
				float halfWidth = marker.width * 0.5f;
				float halfHeight = marker.height * 0.5f;
				cBillboardVertex icon[4];
				icon[0].Set(-halfWidth, -halfHeight, 0.0f, marker.front[0].u, marker.front[0].v);
				icon[1].Set(-halfWidth, halfHeight, 0.0f, marker.front[1].u, marker.front[1].v);
				icon[2].Set(halfWidth, halfHeight, 0.0f, marker.front[2].u, marker.front[2].v);
				icon[3].Set(halfWidth, -halfHeight, 0.0f, marker.front[3].u, marker.front[3].v);
				for (int i = 0; i < 4; i++)
				{
					cS3DVector3 corner(arrow[i].x, arrow[i].y, arrow[i].z);
					arrowTransform.TransformPoint(corner);
					arrow[i].x = corner[0];
					arrow[i].y = corner[1];
					icon[i].x += middle.x;
					icon[i].y += middle.y;
				}

				context->ResetModelViewTransform();
				context->ClearTexTransform(0);
				context->device->vfn_0x64();
				context->SetTransparency(marker.opacity);
				context->SetRenderState(&mNormalState);
				if (marker.markerTexture == mTypeTextures[2])
				{
					if (marker.ShowsFront())
					{
						context->SetTexture(marker.texture, 0);
						context->DrawPrims(6, 2, 4, icon);
					}
					context->SetTexture(*marker.markerTexture->texture, 0);
					context->DrawPrims(6, 2, 4, arrow);
				}
				else
				{
					context->SetTexture(*marker.markerTexture->texture, 0);
					context->DrawPrims(6, 2, 4, arrow);
					if (marker.ShowsFront())
					{
						context->SetTexture(marker.texture, 0);
						context->DrawPrims(6, 2, 4, icon);
					}
				}
				context->ResetTransparency();
				context->device->vfn_0x60();
			}
			else
			{
				context->ClearTexTransform(0);
				context->SetModelTransform(transform);
				context->SetTransparency(marker.opacity * 0.5f);
				context->SetRenderState(mShadowState);
				context->SetTexture(*marker.markerTexture->texture, 0);
				context->DrawPrims(6, 2, 4, marker.back);
				if (marker.ShowsFront())
				{
					context->SetTexture(marker.texture, 0);
					context->DrawPrims(6, 2, 4, marker.front);
				}
				context->SetTransparency(marker.opacity);
				context->SetRenderState(&mNormalState);
				context->SetTexture(*marker.markerTexture->texture, 0);
				context->DrawPrims(6, 2, 4, marker.back);
				if (marker.ShowsFront())
				{
					context->SetTexture(marker.texture, 0);
					context->DrawPrims(6, 2, 4, marker.front);
				}
				context->ResetTransparency();
				context->ResetModelViewTransform();
				SC4Rect bounds;
				bounds.left = (int)topLeft.x;
				bounds.top = (int)topLeft.y;
				bounds.right = (int)bottomRight.x;
				bounds.bottom = (int)bottomRight.y;
				marker.screenBounds = bounds;
				marker.position = transform.position;
			}
		}
		sTimer.Restart();
	}
	return true;
}
#pragma code_seg()
// needs-merge-with: src/game/cSC4DispatchVehicleView/GM1741_0046B830_MU.cpp
// submitted: alfrothull; model claude-opus-5-6
// improves: 0046D990
// needs-merge-with: src/game/cSC4DispatchVehicleView/GM1741_0046B830_MU.cpp
