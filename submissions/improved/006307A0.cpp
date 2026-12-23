// Adds a line on the terrain to the preview cells of the network tool: the line is cut at the
// cell borders and each piece is appended to the cell that contains its middle.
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
	cS3DVector3 operator*(float f) const { return cS3DVector3(x * f, y * f, z * f); }
};

struct cLineSegment
{
	cS3DVector3 start;
	cS3DVector3 end;
	float lengthScale;
	float width;
};

struct cPreviewCell
{
	int pad_0x00;
	int cellX;
	int cellZ;
	char pad_0x0c[0x38];
	std::vector<cLineSegment> lines; // +0x44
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
void AddLineToPreviewCells(cPreviewCell *cells, int countX, int countZ, const cS3DVector3 *from, const cS3DVector3 *to, float width, float lengthScale)
{
	if (fabs(from->x - to->x) < 0.01f && fabs(from->z - to->z) < 0.01f)
		return;

	const int cellCount = countX * countZ;
	const int stepX = cells[countZ].cellX - cells[0].cellX;
	const int stepZ = cells[countZ].cellZ - cells[0].cellZ;

	float originX = static_cast<float>(static_cast<unsigned int>(cells[0].cellX << 4));
	float originZ = static_cast<float>(static_cast<unsigned int>(cells[0].cellZ << 4));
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

	cLineSegment line;
	line.width = width;
	line.lengthScale = lengthScale;
	const float lengthSquared = delta.x * delta.x + delta.z * delta.z;
	const float flatLength = sqrtf(lengthSquared);
	if (flatLength > 0.01f)
	{
		const float length = sqrtf(lengthSquared + delta.y * delta.y);
		if (length > flatLength * 4.0)
			line.lengthScale = lengthScale * 4.0;
		else
			line.lengthScale = length / flatLength * lengthScale;
	}

	const int lineCount = cuts.size() - 1;
	cS3DVector3 previous = start + delta * cuts[0];
	for (int i = 0; i < lineCount; i++)
	{
		cS3DVector3 next = start + delta * cuts[i + 1];
		cS3DVector3 middle = (next + previous) * 0.5f;
		const int cellX = FloorToInt(middle.x * 0.0625f);
		const int cellZ = FloorToInt(middle.z * 0.0625f);
		for (int j = 0; j < cellCount; j++)
		{
			if (cells[j].cellX == cellX && cells[j].cellZ == cellZ)
			{
				line.start = previous;
				line.end = next;
				cells[j].lines.push_back(line);
				break;
			}
		}
		previous = next;
	}
}
#pragma code_seg()
// submitted: noratheexplora; model Claude Opus 5.6
// improves: 006307A0
