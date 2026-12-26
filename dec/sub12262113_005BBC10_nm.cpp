#include <list>
#include <math.h>
#include <new>
#include <stddef.h>

typedef unsigned int uint32_t;

extern const float DAT_00aa0f98;	// 1.5 * 2^23: adding it leaves the rounded integer in the low bits of the float
extern float DAT_00b22e40;	// default for the three limits of a body

struct cVector2D
{
	cVector2D() {}
	cVector2D(float newX, float newY) : x(newX), y(newY) {}
	cVector2D &operator=(const cVector2D &other) { x = other.x; y = other.y; return *this; }
	float x;
	float y;
};

// copied as a whole where the binary goes through the integer registers
struct cRotation2D
{
	float cosine;
	float sine;
};

inline int FloorToInt(float value)
{
	float rounded = value - 0.5f + DAT_00aa0f98;
	int result = *reinterpret_cast<int *>(&rounded) - 0x4b400000;
	int next = result + 1;
	if (value == (float)next)
		result = next;
	return result;
}
inline int CeilToInt(float value)
{
	float rounded = 0.5f + value + DAT_00aa0f98;
	int result = *reinterpret_cast<int *>(&rounded) - 0x4b400000;
	int previous = result - 1;
	if (value == (float)previous)
		result = previous;
	return result;
}
inline cRotation2D GetRotation(float angle)
{
	cRotation2D rotation;
	rotation.cosine = (float)cos(angle);
	rotation.sine = (float)sin(angle);
	return rotation;
}

// what a caller sets up
struct cRigidBodyDescription
{
	cRigidBodyDescription()
		: mPosition(0.0f, 0.0f), mVelocity(0.0f, 0.0f), mSize(0.0f, 0.0f), mFriction(0.0f, 0.0f), mAcceleration(0.0f, 0.0f),
		  mLimit1(DAT_00b22e40), mLimit2(DAT_00b22e40), mLimit3(DAT_00b22e40), field_0x54(0.0f, 0.0f) {}
	cRigidBodyDescription(const cRigidBodyDescription &other);
	cRigidBodyDescription &operator=(const cRigidBodyDescription &other);	// 0x5BADA0, folded with the copy constructor

	cVector2D mPosition;
	cVector2D mVelocity;
	float mHeight;
	float mVerticalSpeed;
	float mAngle;
	float mAngularSpeed;
	cVector2D mSize;	// half extents
	float field_0x28;
	float mMass;
	cVector2D mFriction;
	float mAngularFriction;
	bool mHasFriction;
	cVector2D mAcceleration;
	float mLimit1;
	float mLimit2;
	float mLimit3;
	cVector2D field_0x54;
	float field_0x5c;
};
struct cRigidBody : public cRigidBodyDescription
{
	cRigidBody() : mExtents(0.0f, 0.0f) {}
	cRigidBody(const cRigidBody &other);	// 0x5BAE40

	cVector2D mExtents;	// half extents of the axis aligned box around the rotated body
	float mInverseInertia;
	cRotation2D mRotation;
	bool mWeightless;
	bool mMoves;
	bool mActive;
	int mSectorKey;
	int mSectorWidth;
	int mSectorHeight;
};

class cFixedPool
{
public:
	void *Allocate(uint32_t size);	// 0x5B9FC0
	void Free(void *block, uint32_t size);
};
extern cFixedPool DAT_00b62608;

template <class T> class cPoolAllocator
{
public:
	typedef T value_type; typedef T *pointer; typedef const T *const_pointer;
	typedef T &reference; typedef const T &const_reference;
	typedef size_t size_type; typedef ptrdiff_t difference_type;
	template <class U> struct rebind { typedef cPoolAllocator<U> other; };
	cPoolAllocator() {}
	cPoolAllocator(const cPoolAllocator &) {}
	template <class U> cPoolAllocator(const cPoolAllocator<U> &) {}
	pointer address(reference x) const { return &x; }
	const_pointer address(const_reference x) const { return &x; }
	T *allocate(size_type count, const void * = 0) { return (T *)DAT_00b62608.Allocate(count * sizeof(T)); }
	void deallocate(T *block, size_type count) { DAT_00b62608.Free(block, count * sizeof(T)); }
	size_type max_size() const { return 0x0fffffff; }
	void construct(T *place, const T &value) { new (place) T(value); }
	void destroy(T *place) { place->~T(); }
};
template <class T, class U> inline bool operator==(const cPoolAllocator<T> &, const cPoolAllocator<U> &) { return true; }
template <class T, class U> inline bool operator!=(const cPoolAllocator<T> &, const cPoolAllocator<U> &) { return false; }
typedef std::list<cRigidBody, cPoolAllocator<cRigidBody> > BodyList;

class cSC4RigidBodySimulator2D
{
public:
	cRigidBody *AddObject(const cRigidBodyDescription &description, bool moves);
private:
	void AddToSectors(cRigidBody *body);	// 0x5BBA40
	BodyList mFixedBodies;
	BodyList mWeightlessBodies;
	BodyList mMovingBodies;
	char pad_0x0c[0x28 - 0xc];
	float mInverseSectorSize;
};
#pragma code_seg(".text$005BBC10")
cRigidBody *cSC4RigidBodySimulator2D::AddObject(const cRigidBodyDescription &description, bool moves)
{
	cRigidBody body;
	static_cast<cRigidBodyDescription &>(body) = description;
	body.mMoves = false;
	body.mWeightless = false;
	body.mSectorKey = 0;
	body.mActive = true;
	body.mInverseInertia = body.mMass * 48.0f / (body.mSize.x * body.mSize.x + body.mSize.y * body.mSize.y);
	if (moves)
	{
		body.mMoves = true;
		body.mRotation = GetRotation(body.mAngle);
		float sine = fabsf(body.mRotation.sine);
		float cosine = fabsf(body.mRotation.cosine);
		cVector2D extents;
		extents.x = sine * body.mSize.y + cosine * body.mSize.x;
		extents.y = cosine * body.mSize.y + sine * body.mSize.x;
		body.mExtents = extents;
		int sectorZ = FloorToInt((body.mPosition.y - extents.y) * mInverseSectorSize);
		int sectorX = FloorToInt((body.mPosition.x - extents.x) * mInverseSectorSize);
		body.mSectorKey = (sectorX << 16) + sectorZ + 0x40004000;
		body.mSectorWidth = CeilToInt(extents.x * mInverseSectorSize * 2.0f);
		body.mSectorHeight = CeilToInt(extents.y * mInverseSectorSize * 2.0f);
		mMovingBodies.push_back(body);
		AddToSectors(&mMovingBodies.back());
		return &mMovingBodies.back();
	}
	body.mSectorWidth = body.mSectorHeight = CeilToInt(sqrtf(body.mSize.x * body.mSize.x + body.mSize.y * body.mSize.y) * mInverseSectorSize);
	if (body.mMass < 1e-5f)
	{
		body.mWeightless = true;
		mWeightlessBodies.push_back(body);
		return &mWeightlessBodies.back();
	}
	mFixedBodies.push_back(body);
	return &mFixedBodies.back();
}
#pragma code_seg()
// submitted: noratheexplora; model Claude Opus 5.6
// improves: 005BBC10
