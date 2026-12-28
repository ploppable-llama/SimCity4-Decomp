// Adds a support line of a bridge to the pieces it runs over: the line, given in the bridge's own
// coordinates, is moved to the city, cut at the cell borders, and each part is appended to the piece of its cell.
#include <math.h>
#include <vector>
#include <algorithm>

struct cS3DVector3
{
	float x, y, z;
	cS3DVector3() {}
	cS3DVector3(float x_, float y_, float z_) : x(x_), y(y_), z(z_) {}
	cS3DVector3(const cS3DVector3 &o) : x(o.x), y(o.y), z(o.z) {}
	cS3DVector3 &operator=(const cS3DVector3 &o) { x = o.x; y = o.y; z = o.z; return *this; }
	cS3DVector3 operator-(const cS3DVector3 &o) const { return cS3DVector3(x - o.x, y - o.y, z - o.z); }
	cS3DVector3 operator+(const cS3DVector3 &o) const { return cS3DVector3(x + o.x, y + o.y, z + o.z); }
	cS3DVector3 &operator*=(float f) { x *= f; y *= f; z *= f; return *this; }
	cS3DVector3 operator*(double f) const { return cS3DVector3((float)(x * f), (float)(y * f), (float)(z * f)); }
};

struct tPieceLine                      // 0x20 bytes, drawn as a strip
{
	cS3DVector3 from, to;
	float halfHeight;                  // +0x18
	unsigned int texture;              // +0x1c
};

struct tBridgePiece                    // 0x50 bytes, one cell of a bridge
{
	int type;
	int x, z;                          // +0x04, the cell
	char pad_0x0c[0x38];
	std::vector<tPieceLine> lines;     // +0x44
};

// Rounds to nearest by adding 1.5 * 2^23 and reading the mantissa.
inline int RoundToInt(float value)
{
	float biased = value + 12582912.0f;
	return *reinterpret_cast<int *>(&biased) - 0x4b400000;
}
inline int CeilToInt(float value)
{
	int result = RoundToInt((float)(value + 0.5f));
	if (value == static_cast<float>(result - 1))
		result = result - 1;
	return result;
}
inline int FloorToInt(float value)
{
	int result = RoundToInt((float)(value - 0.5f));
	if (value == static_cast<float>(result + 1))
		result = result + 1;
	return result;
}

#pragma code_seg(".text$006307A0")
void AddLineToPieces(tBridgePiece *pieces, int rows, int width, const cS3DVector3 *from, const cS3DVector3 *to, unsigned int texture, float halfHeight)
{
	if (fabs(from->x - to->x) < 0.01f && fabs(from->z - to->z) < 0.01f)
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

	cS3DVector3 start(originX + dirX * from->x - dirZ * from->z, from->y, originZ + dirZ * from->x + dirX * from->z);
	cS3DVector3 end(originX + dirX * to->x - dirZ * to->z, to->y, originZ + dirZ * to->x + dirX * to->z);
	cS3DVector3 delta = end - start;

	std::vector<float> cuts(2);
	cuts.front() = 0.0f;
	cuts.back() = 1.0f;

	float minX = start.x, minZ = start.z;
	float maxX = end.x, maxZ = end.z;
	if (minX > maxX)
		std::swap(minX, maxX);
	if (minZ > maxZ)
		std::swap(minZ, maxZ);

	for (float x = static_cast<float>(CeilToInt(minX * 0.0625f) << 4); x < maxX; x += 16.0f)
		cuts.push_back((x - start.x) / delta.x);
	for (float z = static_cast<float>(CeilToInt(minZ * 0.0625f) << 4); z < maxZ; z += 16.0f)
		cuts.push_back((z - start.z) / delta.z);
	std::sort(cuts.begin(), cuts.end());

	tPieceLine line;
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
	cS3DVector3 previous = start + delta * cuts[0];
	for (int i = 0; i < lineCount; i++)
	{
		cS3DVector3 next = start + delta * cuts[i + 1];
		cS3DVector3 middle = next + previous;
		middle *= 0.5f;
		const int cellX = FloorToInt(middle.x * 0.0625f);
		const int cellZ = FloorToInt(middle.z * 0.0625f);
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
// improves: 006307A0
