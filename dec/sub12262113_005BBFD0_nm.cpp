#include <list>
#include <math.h>
#include <new>
#include <stddef.h>

typedef unsigned int uint32_t;

extern const float DAT_00aa0f98;	// 1.5 * 2^23: adding it leaves the rounded integer in the low bits of the float

struct cVector2D
{
	cVector2D() {}
	cVector2D(float newX, float newY) : x(newX), y(newY) {}
	cVector2D &operator=(const cVector2D &other) { x = other.x; y = other.y; return *this; }
	cVector2D &operator+=(const cVector2D &other) { x += other.x; y += other.y; return *this; }
	float x;
	float y;
};

inline cVector2D operator+(const cVector2D &a, const cVector2D &b) { return cVector2D(a.x + b.x, a.y + b.y); }
inline cVector2D operator*(const cVector2D &v, float factor) { return cVector2D(v.x * factor, v.y * factor); }
inline cVector2D operator*(float factor, const cVector2D &v) { return cVector2D(factor * v.x, factor * v.y); }
inline float Dot(const cVector2D &a, const cVector2D &b) { return a.x * b.x + a.y * b.y; }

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
	void MoveObjects(BodyList &bodies, float time);
private:
	void RemoveFromSectors(cRigidBody *body);	// 0x5BB6A0
	void AddToSectors(cRigidBody *body);	// 0x5BBA40
	char pad_0x00[0x28];
	float mInverseSectorSize;
};

#pragma code_seg(".text$005BBFD0")
void cSC4RigidBodySimulator2D::MoveObjects(BodyList &bodies, float time)
{
	BodyList::iterator end = bodies.end();
	for (BodyList::iterator it = bodies.begin(); it != end; ++it)
	{
		cRigidBody *body = &*it;
		if (!body->mActive)
			continue;
		body->mPosition += time * body->mVelocity;
		body->mHeight += time * body->mVerticalSpeed;
		float angle = time * body->mAngularSpeed + body->mAngle;
		body->mAngle = angle;
		if (fabs((double)angle) > 3.141592653589793)
			body->mAngle = (float)fmod((double)angle, 6.283185307179586);
		body->mRotation = GetRotation(body->mAngle);
		body->mVelocity += time * body->mAcceleration;
		if (body->mHasFriction)
		{
			cVector2D forward(body->mRotation.cosine, body->mRotation.sine);
			cVector2D sideways(-body->mRotation.sine, body->mRotation.cosine);
			float forwardSpeed = Dot(forward, body->mVelocity) - time * body->mFriction.x;
			if (forwardSpeed < 0.0f)
				forwardSpeed = 0.0f;
			float sidewaysSpeed = Dot(sideways, body->mVelocity) - time * body->mFriction.y;
			if (sidewaysSpeed < 0.0f)
				sidewaysSpeed = 0.0f;
			body->mVelocity = forward * forwardSpeed + sideways * sidewaysSpeed;
			body->mAngularSpeed -= time * body->mAngularFriction;
			if (body->mAngularSpeed < 0.0f)
				body->mAngularSpeed = 0.0f;
		}
		float sine = fabsf(body->mRotation.sine);
		float cosine = fabsf(body->mRotation.cosine);
		cVector2D extents;
		extents.x = cosine * body->mSize.x + sine * body->mSize.y;
		extents.y = sine * body->mSize.x + cosine * body->mSize.y;
		body->mExtents = extents;
		int sectorZ = FloorToInt((body->mPosition.y - body->mExtents.y) * mInverseSectorSize);
		int sectorX = FloorToInt((body->mPosition.x - body->mExtents.x) * mInverseSectorSize);
		int sectorKey = (sectorX << 16) + sectorZ + 0x40004000;
		if (sectorKey != body->mSectorKey)
		{
			if (body->mSectorKey)
				RemoveFromSectors(body);
			body->mSectorKey = sectorKey;
			AddToSectors(body);
		}
	}
}
#pragma code_seg()
// submitted: noratheexplora; model Claude Opus 5.6
// improves: 005BBFD0
