// cSC4NetworkOccupant::GetAltitude (0x006197F0): height of the network surface at (x, z), from the
// triangle of the tile's four corners that holds the point.
struct cS3DVector3_006197F0 { float x, y, z; };
struct cNetworkVertex_006197F0
{
	cS3DVector3_006197F0 position;
	cS3DVector3_006197F0 normal;
};

class cSC4NetworkOccupant_006197F0
{
public:
	float GetAltitude(float x, float z);

	char pad_0x0[0x9c];
	cNetworkVertex_006197F0 mVertices[4];   // +0x9c
};

#pragma code_seg(".text$006197F0")
float cSC4NetworkOccupant_006197F0::GetAltitude(float x, float z)
{
	float dx = x - mVertices[0].position.x;
	float dz = z - mVertices[0].position.z;
	float altitude = mVertices[0].position.y;
	float opposite = mVertices[2].position.y;
	if (dx <= dz)
	{
		float corner = mVertices[1].position.y;
		float height = (opposite - corner) * dx + (corner - altitude) * dz;
		height *= 0.0625f;   // 1 / cell size
		height += altitude;
		return height;
	}
	float corner = mVertices[3].position.y;
	float height = (opposite - corner) * dz + (corner - altitude) * dx;
	height *= 0.0625f;   // 1 / cell size
	height += altitude;
	return height;
}
#pragma code_seg()
// submitted: alfrothull; model claude-opus-5-6
