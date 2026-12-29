// Adds a support line of a bridge to the pieces it runs over: the line, given in the bridge's own
// coordinates, is moved to the city, cut at the cell borders, and each part is appended to the piece of its cell.
#include <math.h>
#include <vector>
#include <algorithm>

struct cS3DVector3_006307A0
{
	float x, y, z;
	cS3DVector3_006307A0() {}
	cS3DVector3_006307A0(float x_, float y_, float z_) : x(x_), y(y_), z(z_) {}
	cS3DVector3_006307A0(const cS3DVector3_006307A0 &o) : x(o.x), y(o.y), z(o.z) {}
	cS3DVector3_006307A0 &operator=(const cS3DVector3_006307A0 &o) { x = o.x; y = o.y; z = o.z; return *this; }
	cS3DVector3_006307A0 operator-(const cS3DVector3_006307A0 &o) const { return cS3DVector3_006307A0(x - o.x, y - o.y, z - o.z); }
	cS3DVector3_006307A0 operator+(const cS3DVector3_006307A0 &o) const { return cS3DVector3_006307A0(x + o.x, y + o.y, z + o.z); }
	cS3DVector3_006307A0 &operator*=(float f) { x *= f; y *= f; z *= f; return *this; }
	cS3DVector3_006307A0 operator*(double f) const { return cS3DVector3_006307A0((float)(x * f), (float)(y * f), (float)(z * f)); }
};

struct tPieceLine_006307A0                      // 0x20 bytes, drawn as a strip
{
	cS3DVector3_006307A0 from, to;
	float halfHeight;                  // +0x18
	unsigned int texture;              // +0x1c
};

struct tBridgePiece_006307A0                    // 0x50 bytes, one cell of a bridge
{
	int type;
	int x, z;                          // +0x04, the cell
	char pad_0x0c[0x38];
	std::vector<tPieceLine_006307A0> lines;     // +0x44
};

// Equal to within 0.01.
inline bool IsNear_006307A0(const float &a, const float &b)
{
	return fabs(a - b) < 0.01f;
}

// Rounds to nearest by adding 1.5 * 2^23 and reading the mantissa.
inline int RoundToInt(float value)
{
	float biased = value + 12582912.0f;
	return *reinterpret_cast<int *>(&biased) - 0x4b400000;
}
inline int CeilToInt_006307A0(float value)
{
	int result = RoundToInt((float)(value + 0.5f));
	if (value == static_cast<float>(result - 1))
		result = result - 1;
	return result;
}
inline int FloorToInt_006307A0(float value)
{
	int result = RoundToInt((float)(value - 0.5f));
	if (value == static_cast<float>(result + 1))
		result = result + 1;
	return result;
}

#pragma code_seg(".text$006307A0")
void AddLineToPieces_006307A0(tBridgePiece_006307A0 *pieces, int rows, int width, const cS3DVector3_006307A0 *from, const cS3DVector3_006307A0 *to, unsigned int texture, float halfHeight)
{
	if (IsNear_006307A0(from->x, to->x) && IsNear_006307A0(from->z, to->z))
		return;

	const int pieceCount = rows * width;
	// from one row to the next
	const int stepX = pieces[width].x - pieces[0].x;
	const int stepZ = pieces[width].z - pieces[0].z;

	float originX = static_cast<float>(static_cast<unsigned int>(pieces[0].x << 4));
	float originZ = static_cast<float>(static_cast<unsigned int>(pieces[0].z << 4));
	if (stepX < 0 || stepZ > 0)
		originX += 16.0f;
	if ((stepX | stepZ) < 0)
		originZ += 16.0f;

	const float dirX = static_cast<float>(stepX);
	const float dirZ = static_cast<float>(stepZ);

	cS3DVector3_006307A0 start(originX + dirX * from->x - dirZ * from->z, from->y, originZ + dirZ * from->x + dirX * from->z);
	cS3DVector3_006307A0 end(originX + dirX * to->x - dirZ * to->z, to->y, originZ + dirZ * to->x + dirX * to->z);
	cS3DVector3_006307A0 delta = end - start;

	std::vector<float> cuts(2);
	cuts.front() = 0.0f;
	cuts.back() = 1.0f;

	float minX = start.x, minZ = start.z;
	float maxX = end.x, maxZ = end.z;
	if (minX > maxX)
		std::swap(minX, maxX);
	if (minZ > maxZ)
		std::swap(minZ, maxZ);

	for (float x = static_cast<float>(CeilToInt_006307A0(minX * 0.0625f) << 4); x < maxX; x += 16.0f)
		cuts.push_back((x - start.x) / delta.x);
	for (float z = static_cast<float>(CeilToInt_006307A0(minZ * 0.0625f) << 4); z < maxZ; z += 16.0f)
		cuts.push_back((z - start.z) / delta.z);
	std::sort(cuts.begin(), cuts.end());

	tPieceLine_006307A0 line;
	line.texture = texture;
	line.halfHeight = halfHeight;
	float lengthSquared = delta.x * delta.x;
	lengthSquared += delta.z * delta.z;
	const float flatLength = sqrtf(lengthSquared);
	// a sloping strip is drawn higher
	if (flatLength > 0.01f)
	{
		const float length = sqrtf(lengthSquared + delta.y * delta.y);
		if (length > flatLength * 4.0)
			line.halfHeight = halfHeight * 4.0;
		else
			line.halfHeight = length / flatLength * halfHeight;
	}

	const int lineCount = cuts.size() - 1;
	cS3DVector3_006307A0 previous = start + delta * cuts[0];
	for (int i = 0; i < lineCount; i++)
	{
		cS3DVector3_006307A0 next = start + delta * cuts[i + 1];
		cS3DVector3_006307A0 middle = next + previous;
		middle *= 0.5f;
		const int cellX = FloorToInt_006307A0(middle.x * 0.0625f);
		const int cellZ = FloorToInt_006307A0(middle.z * 0.0625f);
		for (int j = 0; j < pieceCount; j++)
		{
			if (pieces[j].x == cellX && pieces[j].z == cellZ)
			{
				line.from = previous;
				line.to = next;
				pieces[j].lines.push_back(line);
				break;
			}
		}
		previous = next;
	}
}
#pragma code_seg()
// submitted: alfrothull; model claude-opus-5-6
