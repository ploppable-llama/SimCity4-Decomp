#include <vector>
struct Vec3 { float x, y, z; };
// Class shape inferred; offsets from the asm.
struct cClippedMesh
{
	char pad_0x0[0x18];
	char *vertices;                            // +0x18
	int stride;                                // +0x1c
	char pad_0x20[0x2c - 0x20];
	std::vector<unsigned short> outIndices;    // +0x2c
	char pad_0x38[0x4c - 0x38];
	bool clipToBox;                            // +0x4c
	unsigned OutCode(float x, float y, float z);                                    // 0x00614100
	unsigned short AddVertex(unsigned short index);                    // 0x00616E20
	void ClipA(unsigned short *indices, unsigned *codes, int count);   // 0x006175C0
	void ClipB(unsigned short *indices, unsigned *codes, int count);   // 0x00616F60
	const Vec3 &Vertex(unsigned short index) const { return *reinterpret_cast<const Vec3 *>(vertices + index * stride); }
	void AddTriangles(const unsigned short *indices, int first, int count);
};
#pragma code_seg(".text$006185C0")
void cClippedMesh::AddTriangles(const unsigned short *indices, int first, int count)
{
	count -= 2;
	if (indices)
		indices += first;
	for (int i = 0; i < count; i += 3)
	{
		unsigned short a, b, c;
		if (indices)
		{
			a = *indices++;
			b = *indices++;
			c = *indices++;
		}
		else
		{
			a = first + i;
			b = first + i + 1;
			c = first + i + 2;
		}
		unsigned short triangle[3];
		triangle[0] = a;
		triangle[1] = b;
		triangle[2] = c;
		unsigned codes[3];
		const Vec3 &v0 = Vertex(triangle[0]);
		const Vec3 &v1 = Vertex(triangle[1]);
		const Vec3 &v2 = Vertex(triangle[2]);
		unsigned code0 = OutCode(v0.x, v0.y, v0.z);
		codes[0] = code0;
		unsigned code1 = OutCode(v1.x, v1.y, v1.z);
		codes[1] = code1;
		unsigned code2 = OutCode(v2.x, v2.y, v2.z);
		codes[2] = code2;

		if (!(code0 & (code1 & code2)))
		{
			if (code2 | code1 | code0)
			{
				if (clipToBox)
					ClipA(triangle, codes, 3);
				else
					ClipB(triangle, codes, 3);
			}
			else
			{
				outIndices.push_back(AddVertex(triangle[0]));
				outIndices.push_back(AddVertex(triangle[1]));
				outIndices.push_back(AddVertex(triangle[2]));
			}
		}
	}
}
#pragma code_seg()
// submitted: noratheexplora; model Claude Opus 5.6
// improves: 006185C0
