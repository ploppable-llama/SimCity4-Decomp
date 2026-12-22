// 00735F40: constructor of the decal/overlay record kept by cSTEOverlayManager
typedef unsigned int uint32_t;

extern const float kDefaultComponent;       // 0x00B4B3C8

struct cS3DVector3
{
	float x, y, z;
	cS3DVector3() {}
	cS3DVector3(const cS3DVector3 &other) : x(other.x), y(other.y), z(other.z) {}
};
extern const cS3DVector3 kWhite;            // 0x00B0D4E4, (1, 1, 1)

struct cS3DVector4
{
	float x, y, z, w;
	float &operator[](int i) { return (&x)[i]; }
	__forceinline cS3DVector4() : x(kDefaultComponent), y(kDefaultComponent), z(kDefaultComponent), w(kDefaultComponent) {}
};
struct cS3DMatrix4
{
	cS3DVector4 row[4];
	__forceinline cS3DMatrix4() {}
	__forceinline explicit cS3DMatrix4(bool)     // the identity matrix
	{
		row[0][0] = 1.0f; row[1][0] = 0.0f; row[2][0] = 0.0f; row[3][0] = 0.0f;
		row[0][1] = 0.0f; row[1][1] = 1.0f; row[2][1] = 0.0f; row[3][1] = 0.0f;
		row[0][2] = 0.0f; row[1][2] = 0.0f; row[2][2] = 1.0f; row[3][2] = 0.0f;
		row[0][3] = 0.0f; row[1][3] = 0.0f; row[2][3] = 0.0f; row[3][3] = 1.0f;
	}
};
template <class T> struct cRZAutoRefCount
{
	cRZAutoRefCount() : p(0) {}
	T *p;
};
class cSTEOverlayResource;
class cSTEOverlayTexture;
// The copy constructor 0x007359F0 adds a reference to both pointers at the end.
struct cSTEOverlayRecord   // TODO(layout)
{
	cSTEOverlayRecord();

	int field_0x00;
	uint32_t flags;                         // +0x04
	unsigned char drawMode;                 // +0x08
	short field_0x0a;
	int rect[4];                            // +0x0c
	cS3DMatrix4 textureTransform;           // +0x1c
	cS3DMatrix4 inverseTransform;           // +0x5c
	float alpha;                            // +0x9c
	cS3DVector3 color;                      // +0xa0
	cRZAutoRefCount<cSTEOverlayResource> resource;   // +0xac
	cRZAutoRefCount<cSTEOverlayTexture> texture;   // +0xb0
};
#pragma code_seg(".text$00735F40")
cSTEOverlayRecord::cSTEOverlayRecord()
	: flags(0), drawMode(0), field_0x0a(0), textureTransform(true), alpha(1.0f), color(kWhite)
{
	flags |= 1;
}
#pragma code_seg()
// submitted: noratheexplora; model Claude Opus 5.6
