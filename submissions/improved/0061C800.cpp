#include <vector>

struct cS3DVector3 { float x, y, z; };
struct cS3DVector2 { float u, v; };
struct cColor { unsigned char b, g, r, a; };

struct cLitVertex
{
	void SetPosition(float x, float y, float z) { position.x = x; position.y = y; position.z = z; }
	void SetColor(unsigned char r, unsigned char g, unsigned char b, unsigned char a) { color.r = r; color.g = g; color.b = b; color.a = a; }

	cS3DVector3 position;
	cColor color;
	cS3DVector2 texCoord;
};

struct cLitTriangle
{
	unsigned int texture;
	cLitVertex vertices[3];
};

class cSC4NetworkOccupant {
public:
	virtual void v000();
	virtual void v004();
	virtual void v008();
	virtual void v00c();
	virtual void v010();
	virtual void v014();
	virtual void v018();
	virtual void v01c();
	virtual void v020();
	virtual void v024();
	virtual void v028();
	virtual void v02c();
	virtual void v030();
	virtual void v034();
	virtual void v038();
	virtual void v03c();
	virtual void v040();
	virtual void v044();
	virtual void v048();
	virtual void v04c();
	virtual void v050();
	virtual void v054();
	virtual void v058();
	virtual void v05c();
	virtual void v060();
	virtual void v064();
	virtual void v068();
	virtual void v06c();
	virtual void v070();
	virtual void v074();
	virtual void v078();
	virtual void v07c();
	virtual void v080();
	virtual void v084();
	virtual void v088();
	virtual void v08c();
	virtual void v090();
	virtual void v094();
	virtual void v098();
	virtual void v09c();
	virtual void v0a0();
	virtual void v0a4();
	virtual void v0a8();
	virtual void v0ac();
	virtual void v0b0();
	virtual void v0b4();
	virtual void Changed();
	virtual void v0bc();
	virtual void v0c0();
	virtual void v0c4();
	virtual void v0c8();
	virtual void v0cc();
	virtual void v0d0();
	virtual void v0d4();
	virtual void v0d8();
	virtual void v0dc();
	virtual void v0e0();
	virtual void v0e4();
	virtual void v0e8();
	virtual void v0ec();
	virtual void v0f0();
	virtual void v0f4();
	virtual void v0f8();
	virtual void v0fc();
	virtual void v100();
	virtual void v104();
	virtual void v108();
	virtual void v10c();
	virtual void v110();
	virtual void v114();
	virtual void v118();
	virtual void v11c();
	virtual void v120();
	virtual void v124();
	virtual void v128();
	virtual void v12c();
	virtual void v130();
	virtual void v134();
	virtual void v138();
	virtual void v13c();
	virtual void ComputeBounds(cS3DVector3 *low, cS3DVector3 *high);

	void AddTriangle(const cS3DVector3 *vertices, const cS3DVector2 *texCoords, const int *indices, unsigned int texture);
	char pad_0x04[0x118 - 4];
	std::vector<cLitTriangle> triangles;
	cS3DVector3 low, high;
};
#pragma code_seg(".text$0061C800")
void cSC4NetworkOccupant::AddTriangle(const cS3DVector3 *vertices, const cS3DVector2 *texCoords, const int *indices, unsigned int texture)
{
	cLitTriangle triangle;
	triangle.texture = texture;
	triangle.vertices[0].SetPosition(vertices[indices[0]].x, vertices[indices[0]].y, vertices[indices[0]].z);
	triangle.vertices[0].texCoord = texCoords[indices[0]];
	triangle.vertices[0].SetColor(0xff, 0xff, 0xff, 0xff);
	triangle.vertices[1].SetPosition(vertices[indices[1]].x, vertices[indices[1]].y, vertices[indices[1]].z);
	triangle.vertices[1].texCoord = texCoords[indices[1]];
	triangle.vertices[1].SetColor(0xff, 0xff, 0xff, 0xff);
	triangle.vertices[2].SetPosition(vertices[indices[2]].x, vertices[indices[2]].y, vertices[indices[2]].z);
	triangle.vertices[2].texCoord = texCoords[indices[2]];
	triangle.vertices[2].SetColor(0xff, 0xff, 0xff, 0xff);
	triangles.push_back(triangle);
	ComputeBounds(&low, &high);
	Changed();
}
#pragma code_seg()
// submitted: noratheexplora; model Claude Opus 5.6
// improves: 0061C800
