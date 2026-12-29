#include <algorithm>
#include <vector>

typedef unsigned char uint8_t;
typedef signed char int8_t;
typedef unsigned int uint32_t;

#define V4(n) virtual void vfn_0x##n##0(); virtual void vfn_0x##n##4(); virtual void vfn_0x##n##8(); virtual void vfn_0x##n##c();

extern float gUnsetComponent;                             // 0x00B4B384, fill value of an unset vector component

struct cS3DVector3
{
	float x, y, z;
	cS3DVector3() : x(gUnsetComponent), y(gUnsetComponent), z(gUnsetComponent) {}
	cS3DVector3(float x_, float y_, float z_) : x(x_), y(y_), z(z_) {}
	float Dot(const cS3DVector3 &v) const { return x * v.x + y * v.y + z * v.z; }
};

struct cCellRect
{
	uint32_t left, top, right, bottom;
};

class cISTETerrain
{
public:
	V4(0)
	virtual void vfn_0x10(); virtual void vfn_0x14(); virtual void vfn_0x18();
	virtual int CellCountX();                          // +0x1c
	virtual int CellCountZ();                          // +0x20
	virtual void vfn_0x24(); virtual void vfn_0x28(); virtual void vfn_0x2c();
	virtual void vfn_0x30(); virtual void vfn_0x34();
	virtual float GetAltitudeAtVertex(uint32_t x, uint32_t z);  // +0x38
	virtual void GetAltitudes(const cCellRect &cells, float *heights, int, int);   // +0x3c
	V4(4) V4(5) V4(6)
	virtual void GetVertexNormal(uint32_t x, uint32_t z, cS3DVector3 &normal);         // +0x70
	virtual void vfn_0x74(); virtual void vfn_0x78(); virtual void vfn_0x7c();
	virtual void vfn_0x80(); virtual void vfn_0x84();
	virtual bool CellHasWater(uint32_t x, uint32_t z);   // +0x88
};

class cRZMessage2Standard
{
public:
	static void *operator new(size_t size);               // 0x009133DA
	cRZMessage2Standard();                                // 0x009134D6
	virtual bool QueryInterface(uint32_t iid, void **object);
	virtual uint32_t AddRef();
	virtual uint32_t Release();
	virtual void vfn_0x0c(); virtual void vfn_0x10();
	virtual void SetType(uint32_t type);                  // +0x14
	virtual void vfn_0x18(); virtual void vfn_0x1c();
	V4(2)
	virtual void SetVoid1(void *value);                   // +0x30
	virtual void vfn_0x34(); virtual void vfn_0x38(); virtual void vfn_0x3c();
	V4(4) V4(5) V4(6) V4(7)
	virtual void vfn_0x80();
	virtual void SetIGZUnknown(void *sender);                 // +0x84
	char pad_0x04[0x28];
};

class cIGZMessageServer2
{
public:
	V4(0)
	virtual bool MessagePost(cRZMessage2Standard *message, int);   // +0x10
};
extern cIGZMessageServer2 *gMessageServer;                // 0x00B43CCC

typedef std::vector<uint8_t> cMoistureRow;
typedef std::vector<cMoistureRow> cMoistureMap;

// rounds through the bits of a float: 1.5 * 2^23 leaves the integer in the mantissa
inline int RoundToInt(float value)
{
	value += 12582912.0f;
	return reinterpret_cast<int &>(value) - 0x4b400000;
}

class cSC4WeatherSimulator   // TODO(layout): only the members used here
{
public:
	V4(0) V4(1) V4(2) V4(3) V4(4)
	virtual void vfn_0x50(); virtual void vfn_0x54();
	virtual float GetAmbientWind(float *direction);       // +0x58

	void SimulateMoisture(const cCellRect &area);

	char pad_0x04[0x24];
	cISTETerrain *terrain;                                // +0x28
	char pad_0x2c[0x20];
	uint32_t cellsPerTileX, cellsPerTileZ;                // +0x4c
	char pad_0x54[0x88];
	cMoistureMap moisture;                                // +0xdc
	cMoistureMap waterMoisture;                           // +0xe8
	float baseMoisture;                                   // +0xf4
	char pad_0xf8[0xc];
	float windEffect;                                     // +0x104
	float valleyMoisture;                                 // +0x108
	float valleyThreshold;                                // +0x10c
};

// weights 1 2 1; source has one value more than target at each end
inline void SmoothRow(float *target, const float *source, uint32_t count)
{
	if (count)
	{
		do
		{
			*target++ = (source[0] + source[2]) + source[1] * 2.0f;
			++source;
		} while (--count);
	}
}

// the same weights for one element, p[1] is the middle
// codegen-only: written p[1] + p[1] and apart from SmoothRow; one shared text or p[1] * 2.0f moves 4 to 10 more rows
inline float WeightedSum(const float *p)
{
	return (p[0] + p[2]) + (p[1] + p[1]);
}

#pragma code_seg(".text$00726BF0")
void cSC4WeatherSimulator::SimulateMoisture(const cCellRect &area)
{
	terrain->CellCountX();
	terrain->CellCountZ();
	uint32_t countX = moisture.size();
	uint32_t countZ = moisture[0].size();

	// the area itself, and with the borders the two smoothing steps need
	int left = std::max<int>(0, area.left);
	int top = std::max<int>(0, area.top);
	uint32_t right = std::min<int>(countX, area.right);
	uint32_t bottom = std::min<int>(countZ, area.bottom);
	int left2 = std::max<int>(0, left - 2);
	int top2 = std::max<int>(0, top - 2);
	uint32_t right2 = std::min<int>(countX, right + 2);
	uint32_t bottom2 = std::min<int>(countZ, bottom + 2);
	int left4 = std::max<int>(0, left - 4);
	int top4 = std::max<int>(0, top - 4);
	uint32_t right4 = std::min<int>(countX, right + 4);
	uint32_t bottom4 = std::min<int>(countZ, bottom + 4);

	uint32_t x, z;       // shared by all loops: with a variable per loop the stack slots differ
	int cellsPerTile = cellsPerTileX * cellsPerTileZ;
	float heightScale = 1.0f / cellsPerTile;
	std::vector<float> heights(countX * countZ);
	std::vector<float> smoothed(countX * countZ);
	// signed char: the fill constructor called here, 0x00608EC0, has the bytes of the signed char one; all reads are unsigned
	std::vector<int8_t> tiles(countX * countZ);
	if (left4 > 0 || top4 > 0 || right4 < countX || bottom4 < countZ)
		std::fill(heights.begin(), heights.end(), 0.0f);

	if (cellsPerTile == 1)
	{
		for (x = left4; x < right4; ++x)
		{
			cCellRect column;
			column.left = x;
			column.top = top4;
			column.right = x;
			column.bottom = bottom4 - 1;
			terrain->GetAltitudes(column, &heights[x * countZ + top4], 1, 1);
		}
		for (x = left2; x < right2; ++x)
		{
			int8_t *tileRow = &tiles[x * countZ];
			const cMoistureRow &waterRow = waterMoisture[x];
			for (z = top2; z < bottom2; ++z)
			{
				uint8_t value = waterRow[z];
				if (terrain->CellHasWater(x, z))
					value = 255;
				tileRow[z] = value;
			}
		}
	}
	else
	{
		for (x = left4; x < right4; ++x)
		{
			cMoistureRow &moistureRow = moisture[x];
			const cMoistureRow &waterRow = waterMoisture[x];
			float *heightRow = &heights[x * countZ];
			for (z = top4; z < bottom4; ++z)
			{
				float heightSum = 0.0f;
				uint8_t value = waterRow[z];
				for (uint32_t i = 0; i < cellsPerTileX; ++i)
				{
					for (uint32_t j = 0; j < cellsPerTileZ; ++j)
					{
						uint32_t cellX = x * cellsPerTileX + i;
						uint32_t cellZ = z * cellsPerTileZ + j;
						heightSum += terrain->GetAltitudeAtVertex(cellX, cellZ);
						if (terrain->CellHasWater(cellX, cellZ))
							value = 255;
					}
				}
				heightRow[z] = heightSum;
				moistureRow[z] = value;
			}
		}
	}

	// heights smoothed with 1 2 1, first along z, then along x
	{
		std::vector<float> line(std::max<int>(countX, countZ) + 2, 0.0f);
		std::fill(line.begin(), line.end(), 0.0f);        // the binary clears it twice
		float *values = line.begin();
		for (x = left4; x < right4; ++x)
		{
			float *smoothedRow = &smoothed[x * countZ];
			const float *heightRow = &heights[x * countZ];
			// element by element in the binary; std::copy (tested) becomes memmove
			float *lineHeight = &values[top4 + 1];
			const float *height = heightRow + top4;
			for (int count = heightRow + bottom4 - height; count > 0; --count)
				*lineHeight++ = *height++;
			std::reverse_copy(values + 1, values + 3, values);
			std::reverse_copy(values + countX - 1, values + countX, values + countX + 1);
			SmoothRow(smoothedRow, values, countZ);
		}
		float smoothScale = heightScale * 0.0625f;
		for (z = top4; z < bottom4; ++z)
		{
			for (x = left4; x < right4; ++x)
				values[x + 1] = smoothed[x * countZ + z];
			std::reverse_copy(values + 1, values + 3, values);
			std::reverse_copy(values + countX - 1, values + countX, values + countX + 1);
			for (x = left4; x < right4; ++x)
				smoothed[x * countZ + z] = WeightedSum(values + x) * smoothScale;
		}
	}

	int flatMoisture = RoundToInt(baseMoisture * 255.0f);
	int valley = std::max<int>(0, std::min<int>(RoundToInt(valleyMoisture * 255.0f) + flatMoisture, 255));
	float wind[2];
	GetAmbientWind(wind);
	for (x = left2; x < right2; ++x)
	{
		int8_t *tileRow = &tiles[x * countZ];
		const float *before = &smoothed[(x > 0 ? x - 1 : x) * countZ];
		const float *center = &smoothed[x * countZ];
		const float *after = &smoothed[(x < countX - 1 ? x + 1 : x) * countZ];
		for (z = top2; z < bottom2; ++z)
		{
			if (tileRow[z] == -1)
				continue;
			uint32_t sum = 0;
			float previousX = before[z];
			float nextX = after[z];
			float previousZ = center[z > 0 ? z - 1 : z];
			float nextZ = center[z < countZ - 1 ? z + 1 : z];
			float smoothHeight = center[z];
			float height = heights[x * countZ + z];
			float twiceHeight = 2.0f * smoothHeight;
			float curveX = nextX + previousX - twiceHeight;
			float curveZ = previousZ + nextZ - twiceHeight;
			for (uint32_t i = 0; i < cellsPerTileX; ++i)
			{
				for (uint32_t j = 0; j < cellsPerTileZ; ++j)
				{
					uint32_t cellX = x * cellsPerTileX + i;
					uint32_t cellZ = z * cellsPerTileZ + j;
					if ((curveX < 0.0f || curveZ < 0.0f) && height > smoothHeight)
					{
						// on a ridge: dry or wet by how the slope faces the wind
						cS3DVector3 windVector(wind[0], 0.0f, wind[1]);
						cS3DVector3 normal;
						terrain->GetVertexNormal(cellX, cellZ, normal);
						int value = RoundToInt(flatMoisture - normal.Dot(windVector) * windEffect);
						if (value & ~0xff)
							value = ~(value >> 31);
						sum += static_cast<uint8_t>(value);
					}
					else if (curveX + curveZ > valleyThreshold && curveX > 0.0f && curveZ > 0.0f)
						sum += valley;
					else
						sum += flatMoisture;
				}
			}
			int value = (sum + static_cast<uint32_t>(cellsPerTile) / 2) / static_cast<uint32_t>(cellsPerTile) + static_cast<uint8_t>(tileRow[z]);
			if (value > 255)
				value = 255;
			tileRow[z] = value;
		}
	}

	// moisture smoothed with 1 4 6 4 1, first along z, then along x
	{
		std::vector<int8_t> line(std::max<int>(countZ, countX) + 4);
		int8_t *values = line.begin();
		for (x = left2; x < right2; ++x)
		{
			int8_t *tileRow = &tiles[x * countZ];
			int8_t *lineTile = values + top2 + 2;
			const int8_t *tile = tileRow + top2;
			for (int count = tileRow + bottom2 - tile; count > 0; --count)
				*lineTile++ = *tile++;
			std::reverse_copy(values + 2, values + 5, values);
			std::reverse_copy(values + countZ - 1, values + countZ + 1, values + countZ + 2);
			for (z = top; z < bottom; ++z)
				tileRow[z] = (static_cast<uint8_t>(values[z]) + static_cast<uint8_t>(values[z + 4]) + 4u * (static_cast<uint8_t>(values[z + 1]) + static_cast<uint8_t>(values[z + 3])) + 6u * static_cast<uint8_t>(values[z + 2]) + 8u) >> 4;
		}
		for (z = top; z < bottom; ++z)
		{
			for (x = left2; x < right2; ++x)
				values[x + 2] = tiles[x * countZ + z];
			std::reverse_copy(values + 2, values + 5, values);
			std::reverse_copy(values + countX - 1, values + countX + 1, values + countX + 2);
			for (x = left; x < right; ++x)
				moisture[x][z] = (static_cast<uint8_t>(values[x]) + static_cast<uint8_t>(values[x + 4]) + 4u * (static_cast<uint8_t>(values[x + 1]) + static_cast<uint8_t>(values[x + 3])) + 6u * static_cast<uint8_t>(values[x + 2]) + 8u) >> 4;
		}
	}

	cRZMessage2Standard *message = new cRZMessage2Standard;
	message->AddRef();
	message->SetType(0x9b6d58e);
	message->SetVoid1(this);
	message->SetIGZUnknown(this);
	gMessageServer->MessagePost(message, 0);
	message->Release();
}
#pragma code_seg()
// submitted: alfrothull; model claude-opus-5-6
// improves: 00726BF0
