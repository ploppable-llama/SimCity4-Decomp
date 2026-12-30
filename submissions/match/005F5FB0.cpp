// cSC4SignpostOccupant::RebuildModel: lays out the text lines, the frame, the pole and the text cursor of the sign in its own
// plane, turns the sign to the camera and updates its bounding boxes.
#include <vector>
#include <math.h>
#include "gzcom.h"
#pragma intrinsic(sin, cos, atan2)

struct cS3DVector3
{
	float x, y, z;
	cS3DVector3() {}
	cS3DVector3(float x_, float y_, float z_) : x(x_), y(y_), z(z_) {}
	cS3DVector3(const cS3DVector3 &o) : x(o.x), y(o.y), z(o.z) {}
	cS3DVector3 &operator=(const cS3DVector3 &o) { x = o.x; y = o.y; z = o.z; return *this; }
	cS3DVector3 operator+(const cS3DVector3 &o) const { return cS3DVector3(x + o.x, y + o.y, z + o.z); }
	cS3DVector3 operator-(const cS3DVector3 &o) const { return cS3DVector3(x - o.x, y - o.y, z - o.z); }
	cS3DVector3 operator*(const float &f) const { return cS3DVector3(x * f, y * f, z * f); }
	void operator*=(float f) { x *= f; y *= f; z *= f; }
	void operator+=(const cS3DVector3 &o) { x += o[0]; y += o[1]; z += o[2]; }
	float Dot(const cS3DVector3 &o) const { return x * o.x + y * o.y + z * o.z; }
	void Set(float x_, float y_, float z_) { x = x_; y = y_; z = z_; }
	float &operator[](int i) { float *v = &x; return v[i]; }
	const float &operator[](int i) const { if (i == 0) return x; if (i == 1) return y; return z; }
};

// cS3DMatrix3 and cS3DTransform as in 005CC820 and 005F20A0; the product with Dot as in the matched 005B3430 and 0046C8B0
// codegen-only: __forceinline on the two RotateY and on TransformPoint; each was compiled alone as a plain member in this
// file: cl then leaves calls, the binary has none
struct cS3DMatrix3
{
	cS3DVector3 rows[3];
	cS3DVector3 Column(int i) const { return cS3DVector3(rows[0][i], rows[1][i], rows[2][i]); }
	void SetColumn(int i, const cS3DVector3 &v) { rows[0][i] = v.x; rows[1][i] = v.y; rows[2][i] = v.z; }
	void SetIdentity()
	{
		SetColumn(0, cS3DVector3(1.0f, 0.0f, 0.0f));
		SetColumn(1, cS3DVector3(0.0f, 1.0f, 0.0f));
		SetColumn(2, cS3DVector3(0.0f, 0.0f, 1.0f));
	}
	__forceinline void RotateY(float angle)
	{
		float cosine = (float)cos(angle);
		float sine = (float)sin(angle);
		cS3DVector3 side = Column(0);
		cS3DVector3 front = Column(2);
		SetColumn(0, side * cosine - front * sine);
		SetColumn(2, side * sine + front * cosine);
	}
	cS3DVector3 operator*(const cS3DVector3 &v) const
	{
		return cS3DVector3(rows[0].Dot(v), rows[1].Dot(v), rows[2].Dot(v));
	}
};
struct cS3DTransform
{
	enum { kTranslated = 1, kScaled = 2, kRotated = 4 };

	unsigned char changeCount;     // +0x00
	unsigned char changeFlags;     // +0x01
	cS3DMatrix3 rotation;          // +0x04
	cS3DVector3 position;          // +0x28
	float scale;                   // +0x34

	void ClearScale()
	{
		if (scale != 1.0f)
		{
			scale = 1.0f;
			changeFlags &= ~kScaled;
			++changeCount;
		}
	}
	void ClearRotation()
	{
		if (changeFlags & kRotated)
		{
			rotation.SetIdentity();
			changeFlags &= ~kRotated;
			++changeCount;
		}
	}
	__forceinline void RotateY(float angle)
	{
		rotation.RotateY(angle);
		changeFlags |= kRotated;
		++changeCount;
	}
	__forceinline void TransformPoint(cS3DVector3 &v) const { v = rotation * v; v *= scale; v += position; }
};
struct cS3DBox
{
	cS3DVector3 min, max;
};
void __cdecl FUN_005f4d10(cS3DBox *box, cS3DVector3 a, cS3DVector3 b);   // 0x005F4D10, box around two points

struct cColorVertex
{
	float x, y, z;
	uint8_t blue, green, red, alpha;
};
struct cTextVertex
{
	float x, y, z, u, v;
};
// Inferred: inline helpers that fill one vertex (with them the text loop of the binary comes out exactly).
// Names of the helpers and of the members of the class are guesses.
inline void SetVertex(cColorVertex &vertex, float x, float y, float z, uint8_t red, uint8_t green, uint8_t blue, uint8_t alpha)
{
	vertex.x = x;
	vertex.y = y;
	vertex.z = z;
	vertex.red = red;
	vertex.green = green;
	vertex.blue = blue;
	vertex.alpha = alpha;
}
inline void SetVertex(cTextVertex &vertex, float x, float y, float z, float u, float v)
{
	vertex.x = x;
	vertex.y = y;
	vertex.z = z;
	vertex.u = u;
	vertex.v = v;
}
struct cSignQuad
{
	cTextVertex vertices[4];
	void Set(float left, float top, float right, float bottom)
	{
		SetVertex(vertices[0], left, top, 0.0f, 0.0f, 0.0f);
		SetVertex(vertices[1], left, bottom, 0.0f, 0.0f, 1.0f);
		SetVertex(vertices[2], right, bottom, 0.0f, 1.0f, 1.0f);
		SetVertex(vertices[3], right, top, 0.0f, 1.0f, 0.0f);
	}
};

// The game's STLport takes the fill value of resize by reference; the shared header takes it by value (as in 005F40B0).
template <class T> struct cGameVector : std::vector<T>
{
	void resize(size_type count, const T &fill)
	{
		if (count < size())
			erase(begin() + count, end());
		else
			insert(end(), count - size(), fill);
	}
	void resize(size_type count) { resize(count, T()); }
};

#define SLOT(n) virtual void vfn_##n();
#define SLOT4(n) SLOT(n##0) SLOT(n##4) SLOT(n##8) SLOT(n##c)

class SC4ViewUtilities
{
public:
	float ViewportUnitsToWorldUnits(float units);          // 0x007F6690
	char pad_0x00[0x0c];
	int zoom;                                             // +0x0c
	char pad_0x10[0x54 - 0x10];
	cS3DVector3 direction;                                // +0x54
};
extern SC4ViewUtilities *DAT_00b43dd8;

struct sLineSize
{
	uint32_t width, height;
};
struct sLineArea
{
	float left, top, right, bottom;
};
class cISC4SignpostLine
{
public:
	SLOT4(0x0) SLOT(0x10)
	virtual void GetSize(sLineSize *size);                // +0x14
	virtual void GetTextureArea(sLineArea *area);         // +0x18
};
struct cSignpostLineRef
{
	cISC4SignpostLine *operator->() const { return line; }
	cISC4SignpostLine *line;
};

class cS3DModelInstanceBase
{
public:
	SLOT4(0x0) SLOT4(0x1) SLOT4(0x2) SLOT(0x30)
	virtual uint32_t GetHighlight();                      // +0x34
};
class cISC4Occupant
{
public:
	SLOT4(0x0) SLOT4(0x1) SLOT4(0x2) SLOT4(0x3) SLOT4(0x4) SLOT4(0x5) SLOT4(0x6) SLOT4(0x7)
	virtual bool IsFlagSet(uint32_t flag);                // +0x80
};
class cISC4OccupantManager
{
public:
	SLOT4(0x0) SLOT4(0x1) SLOT4(0x2) SLOT4(0x3) SLOT4(0x4) SLOT4(0x5)
	virtual void vfn_0x60(cISC4Occupant *occupant, int);
};
extern cISC4OccupantManager *DAT_00b43d0c;
class cISC43DRender
{
public:
	SLOT4(0x0) SLOT4(0x1) SLOT4(0x2) SLOT4(0x3) SLOT4(0x4) SLOT4(0x5) SLOT4(0x6) SLOT(0x70) SLOT(0x74)
	virtual void MoveModel(cS3DModelInstanceBase *model);
	virtual void ChangeModel(cS3DModelInstanceBase *model, long);
};
extern cISC43DRender *DAT_00b43dd0;

// bases laid out as in the constructor 005F5510
class cISC4SignpostOccupant { public: SLOT(0x00) };
class cISC4PropOccupant { public: SLOT(0x00) };
class cPropInterface1 { public: SLOT(0x00) };
class cSC4PropOccupant : public cISC4PropOccupant, public cPropInterface1, public cISC4Occupant
{
public:
	char pad_0x0c[0x3c - 0x0c];
	cS3DBox mBoundingBox;                                 // +0x3c
	char pad_0x54[0x68 - 0x54];
};
class cS3DModelInstanceBasic : public virtual cS3DModelInstanceBase
{
public:
	virtual void vfn_own_0x00();
	char pad_0x08[0x2c - 0x08];
};

class cSC4SignpostOccupant : public cISC4SignpostOccupant, public cSC4PropOccupant, public cS3DModelInstanceBasic
{
public:
	void RebuildModel();
private:
	char mText[0x14];                                     // +0x98, cRZString
	bool mEditing;                                        // +0xac
	bool mCaretVisible;                                   // +0xad
	uint32_t mCaretTime;                                  // +0xb0
	cS3DTransform mTransform;                             // +0xb4
	cS3DBox mLocalBounds;                                 // +0xec
	cS3DBox mWorldBounds;                                 // +0x104
	cS3DBox mPickBounds[2];                               // +0x11c, board and pole
	cSignQuad mFrame[11];                                 // +0x14c
	cGameVector<cTextVertex> mTextVertices;               // +0x4bc
	cColorVertex mBoard[4];                               // +0x4c8
	cColorVertex mCaret[4];                               // +0x508
	void *mTextures[11];                                  // +0x548
	std::vector<cSignpostLineRef> mLines;                 // +0x574
};

static const uint8_t kBoardColors[2][4] = { { 0x90, 0xac, 0xbe, 0xff }, { 0xff, 0xff, 0xff, 0xcc } };   // 0x00AA5204
static const uint8_t kCaretColor[4] = { 0x4e, 0x55, 0x6a, 0xff };                                       // 0x00AA520C
extern const float DAT_00aa523c[];                        // size of the sign by zoom

#pragma code_seg(".text$005F5FB0")
void cSC4SignpostOccupant::RebuildModel()
{
	int totalWidth = 0;
	int maxHeight = 0;
	int count = mLines.size();
	int i;
	for (i = 0; i < count; ++i)
	{
		sLineSize size;
		mLines[i]->GetSize(&size);
		totalWidth += size.width;
		if (size.height > maxHeight)
			maxHeight = size.height;
	}
	if (mEditing)
	{
		totalWidth += 4;
		if (maxHeight == 0)
			maxHeight = 24;
	}
	else if (totalWidth == 0)
	{
		totalWidth = 1;
		maxHeight = 24;
	}

	SC4ViewUtilities *view = DAT_00b43dd8;
	float scale = DAT_00aa523c[view->zoom];
	float textWidth = view->ViewportUnitsToWorldUnits((float)totalWidth) * scale;
	float textHeight = view->ViewportUnitsToWorldUnits((float)maxHeight) * scale;
	float halfWidth = textWidth * 0.5f;
	float margin = view->ViewportUnitsToWorldUnits(8.0f) * scale;
	float poleHeight = view->ViewportUnitsToWorldUnits(64.0f) * scale;
	float poleWidth = view->ViewportUnitsToWorldUnits(8.0f) * scale;
	float poleRight = poleWidth * 0.5;

	float top = 2.0f * margin + poleWidth + poleHeight + textHeight;
	float textTop = top - margin;
	float textBottom = textTop - textHeight;
	float bottom = textBottom - margin;
	float left = -(margin + halfWidth);
	float textLeft = left + margin;
	float textRight = textLeft + textWidth;
	float right = textRight + margin;
	float poleBottom = bottom - poleHeight;
	float tipBottom = poleBottom - poleWidth;
	float poleLeft = -poleRight;

	int colorIndex = GetHighlight() & 1;
	uint8_t red = kBoardColors[colorIndex][0];
	uint8_t green = kBoardColors[colorIndex][1];
	uint8_t blue = kBoardColors[colorIndex][2];
	uint8_t alpha = kBoardColors[colorIndex][3];
	SetVertex(mBoard[0], textLeft, textTop, 0.0f, red, green, blue, alpha);
	SetVertex(mBoard[1], textLeft, textBottom, 0.0f, red, green, blue, alpha);
	SetVertex(mBoard[2], textRight, textBottom, 0.0f, red, green, blue, alpha);
	SetVertex(mBoard[3], textRight, textTop, 0.0f, red, green, blue, alpha);

	mFrame[0].Set(textLeft, textTop, textRight, textBottom);
	mFrame[1].Set(left, top, textLeft, textTop);
	mFrame[2].Set(textRight, top, right, textTop);
	mFrame[3].Set(left, textBottom, textLeft, bottom);
	mFrame[4].Set(textRight, textBottom, right, bottom);
	mFrame[5].Set(textLeft, top, textRight, textTop);
	mFrame[6].Set(textLeft, textBottom, textRight, bottom);
	mFrame[7].Set(left, textTop, textLeft, textBottom);
	mFrame[8].Set(textRight, textTop, right, textBottom);
	mFrame[9].Set(poleLeft, bottom, poleRight, poleBottom);
	mFrame[10].Set(poleLeft, poleBottom, poleRight, tipBottom);
	mFrame[7].vertices[0].u = 1.0f;
	mFrame[7].vertices[1].v = 0.0f;
	mFrame[7].vertices[2].u = 0.0f;
	mFrame[7].vertices[3].v = 1.0f;
	mFrame[8].vertices[0].u = 1.0f;
	mFrame[8].vertices[1].v = 0.0f;
	mFrame[8].vertices[2].u = 0.0f;
	mFrame[8].vertices[3].v = 1.0f;

	mTextVertices.resize(count * 4);
	float lineLeft = textLeft;
	float lineRight = textLeft;
	int vertex = 0;
	for (i = 0; i < count; ++i)
	{
		sLineArea area;
		sLineSize size;
		mLines[i]->GetTextureArea(&area);
		mLines[i]->GetSize(&size);
		lineRight += view->ViewportUnitsToWorldUnits((float)size.width) * scale;
		SetVertex(mTextVertices[vertex++], lineLeft, textTop, 0.0f, area.left, area.top);
		SetVertex(mTextVertices[vertex++], lineLeft, textBottom, 0.0f, area.left, area.bottom);
		SetVertex(mTextVertices[vertex++], lineRight, textBottom, 0.0f, area.right, area.bottom);
		SetVertex(mTextVertices[vertex++], lineRight, textTop, 0.0f, area.right, area.top);
		lineLeft = lineRight;
	}

	if (mEditing)
	{
		float gap = view->ViewportUnitsToWorldUnits(2.0f);
		lineLeft += gap;
		lineRight += view->ViewportUnitsToWorldUnits(2.0f) * scale + gap;
		SetVertex(mCaret[0], lineLeft, textTop, 0.0f, kCaretColor[0], kCaretColor[1], kCaretColor[2], kCaretColor[3]);
		SetVertex(mCaret[1], lineLeft, textBottom, 0.0f, kCaretColor[0], kCaretColor[1], kCaretColor[2], kCaretColor[3]);
		SetVertex(mCaret[2], lineRight, textBottom, 0.0f, kCaretColor[0], kCaretColor[1], kCaretColor[2], kCaretColor[3]);
		SetVertex(mCaret[3], lineRight, textTop, 0.0f, kCaretColor[0], kCaretColor[1], kCaretColor[2], kCaretColor[3]);
	}

	mTransform.ClearScale();
	mTransform.ClearRotation();
	mTransform.RotateY((float)atan2(-view->direction.x, -view->direction.z));

	mLocalBounds.min = cS3DVector3(left, tipBottom, 0.0f);
	mLocalBounds.max = cS3DVector3(right, top, 0.0f);
	{
		cS3DVector3 low = mLocalBounds.min;
		cS3DVector3 high = mLocalBounds.max;
		mTransform.TransformPoint(low);
		mTransform.TransformPoint(high);
		FUN_005f4d10(&mWorldBounds, low, high);
	}
	mBoundingBox.min = mWorldBounds.min;
	mBoundingBox.max = mWorldBounds.max;
	{
		cS3DVector3 low(left, bottom, 0.0f);
		cS3DVector3 high(right, top, 0.0f);
		mTransform.TransformPoint(low);
		mTransform.TransformPoint(high);
		FUN_005f4d10(&mPickBounds[0], low, high);
	}
	{
		cS3DVector3 low(poleLeft, tipBottom, 0.0f);
		cS3DVector3 high(poleRight, bottom, 0.0f);
		mTransform.TransformPoint(low);
		mTransform.TransformPoint(high);
		FUN_005f4d10(&mPickBounds[1], low, high);
	}

	if (IsFlagSet(1))
		DAT_00b43d0c->vfn_0x60(this, 0);
	if (IsFlagSet(2))
	{
		cISC43DRender *render = DAT_00b43dd0;
		render->MoveModel(this);
		render->ChangeModel(this, 3);
	}
}
#pragma code_seg()
// submitted: noratheexplora; model Claude Opus 5.6
