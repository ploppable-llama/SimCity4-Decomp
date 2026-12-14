//@@block 00740FC0
struct cSC4Vertex { float y; float pad[8]; };
struct cRect { int x0, y0, x1, y1; };
class cSC4TerrainMesh
{
public:
	void GetHeightRange(const cRect &r, float &minH, float &maxH);
	char pad[0x38];
	int mWidth;
	char pad2[0x30];
	cSC4Vertex *mVerts;
};
#pragma code_seg(".text$00740FC0")
void cSC4TerrainMesh::GetHeightRange(const cRect &r, float &minH, float &maxH)
{
	minH = 3.4028235e+38f;
	maxH = -3.4028235e+38f;
	for (int z = r.y0; z <= r.y1; z++)
	{
		int row = z * mWidth;
		int i = r.x0 + row;
		int end = r.x1 + row;
		for (; i <= end; i++)
		{
			if (mVerts[i].y < minH)
				minH = mVerts[i].y;
			if (mVerts[i].y > maxH)
				maxH = mVerts[i].y;
		}
	}
}
#pragma code_seg()
// submitted: noratheexplora
