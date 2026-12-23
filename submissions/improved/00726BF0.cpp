//@@block 00726BF0
#include <algorithm>
#include <vector>

typedef unsigned char uint8_t;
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

struct cWindDirection { float x, z; };

struct cCellRect
{
	uint32_t left, top, right, bottom;
};

class cISTETerrain
{
public:
	V4(0)
	virtual void vfn_0x10(); virtual void vfn_0x14(); virtual void vfn_0x18();
	virtual int GetCellCountX();                          // +0x1c
	virtual int GetCellCountZ();                          // +0x20
	virtual void vfn_0x24(); virtual void vfn_0x28(); virtual void vfn_0x2c();
	virtual void vfn_0x30(); virtual void vfn_0x34();
	virtual float GetCellHeight(uint32_t x, uint32_t z);  // +0x38
	virtual void GetCellHeights(const cCellRect &cells, float *heights, int, int);   // +0x3c
	V4(4) V4(5) V4(6)
	virtual void GetCellNormal(uint32_t x, uint32_t z, cS3DVector3 &normal);         // +0x70
	virtual void vfn_0x74(); virtual void vfn_0x78(); virtual void vfn_0x7c();
	virtual void vfn_0x80(); virtual void vfn_0x84();
	virtual bool IsCellUnderWater(uint32_t x, uint32_t z);   // +0x88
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
	virtual void SetSender(void *sender);                 // +0x84
	char pad_0x04[0x28];
};

class cIGZMessageServer2
{
public:
	V4(0)
	virtual bool MessageSend(cRZMessage2Standard *message, int);   // +0x10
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
	virtual float GetWind(cWindDirection &direction);     // +0x58, returns the speed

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

#pragma code_seg(".text$00726BF0")
void cSC4WeatherSimulator::SimulateMoisture(const cCellRect &area)
{
	terrain->GetCellCountX();
	terrain->GetCellCountZ();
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

	int cellsPerTile = cellsPerTileX * cellsPerTileZ;
	float heightScale = 1.0f / cellsPerTile;
	std::vector<float> heights(countX * countZ);
	std::vector<float> smoothed(countX * countZ);
	std::vector<uint8_t> tiles(countX * countZ);
	if (left4 > 0 || top4 > 0 || right4 < countX || bottom4 < countZ)
		std::fill(heights.begin(), heights.end(), 0.0f);

	if (cellsPerTile == 1)
	{
		for (uint32_t x = left4; x < right4; ++x)
		{
			cCellRect column;
			column.left = x;
			column.top = top4;
			column.right = x;
			column.bottom = bottom4 - 1;
			terrain->GetCellHeights(column, &heights[x * countZ + top4], 1, 1);
		}
		for (uint32_t x = left2; x < right2; ++x)
		{
			uint8_t *tileRow = &tiles[x * countZ];
			const cMoistureRow &waterRow = waterMoisture[x];
			for (uint32_t z = top2; z < bottom2; ++z)
			{
				uint8_t value = waterRow[z];
				if (terrain->IsCellUnderWater(x, z))
					value = 255;
				tileRow[z] = value;
			}
		}
	}
	else
	{
		for (uint32_t x = left4; x < right4; ++x)
		{
			cMoistureRow &moistureRow = moisture[x];
			const cMoistureRow &waterRow = waterMoisture[x];
			float *heightRow = &heights[x * countZ];
			for (uint32_t z = top4; z < bottom4; ++z)
			{
				uint8_t value = waterRow[z];
				float heightSum = 0.0f;
				for (uint32_t i = 0; i < cellsPerTileX; ++i)
				{
					for (uint32_t j = 0; j < cellsPerTileZ; ++j)
					{
						uint32_t cellX = x * cellsPerTileX + i;
						uint32_t cellZ = z * cellsPerTileZ + j;
						heightSum += terrain->GetCellHeight(cellX, cellZ);
						if (terrain->IsCellUnderWater(cellX, cellZ))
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
		for (uint32_t x = left4; x < right4; ++x)
		{
			const float *heightRow = &heights[x * countZ];
			float *smoothedRow = &smoothed[x * countZ];
			// element by element in the binary; std::copy (tested) becomes memmove
			const float *height = heightRow + top4;
			float *lineHeight = line.begin() + top4 + 1;
			for (int count = heightRow + bottom4 - height; count > 0; --count)
				*lineHeight++ = *height++;
			std::reverse_copy(line.begin() + 1, line.begin() + 3, line.begin());
			std::reverse_copy(line.begin() + countX - 1, line.begin() + countX, line.begin() + countX + 1);
			const float *center = &line[1];
			for (uint32_t n = countZ; n != 0; --n)
			{
				*smoothedRow = center[-1] + center[1] + 2.0f * center[0];
				++center;
				++smoothedRow;
			}
		}
		float smoothScale = heightScale * 0.0625f;
		for (uint32_t z = top4; z < bottom4; ++z)
		{
			for (uint32_t x = left4; x < right4; ++x)
				line[x + 1] = smoothed[x * countZ + z];
			std::reverse_copy(line.begin() + 1, line.begin() + 3, line.begin());
			std::reverse_copy(line.begin() + countX - 1, line.begin() + countX, line.begin() + countX + 1);
			for (uint32_t x = left4; x < right4; ++x)
				smoothed[x * countZ + z] = (line[x] + line[x + 2] + 2.0f * line[x + 1]) * smoothScale;
		}
	}

	int flatMoisture = RoundToInt(baseMoisture * 255.0f);
	int valley = std::max<int>(0, std::min<int>(RoundToInt(valleyMoisture * 255.0f) + flatMoisture, 255));
	cWindDirection wind;
	GetWind(wind);
	for (uint32_t x = left2; x < right2; ++x)
	{
		uint8_t *tileRow = &tiles[x * countZ];
		const float *before = &smoothed[x > 0 ? (x - 1) * countZ : x * countZ];
		const float *center = &smoothed[x * countZ];
		const float *after = &smoothed[x < countX - 1 ? (x + 1) * countZ : x * countZ];
		for (uint32_t z = top2; z < bottom2; ++z)
		{
			if (tileRow[z] == 255)
				continue;
			uint32_t sum = 0;
			float previousX = before[z];
			float nextX = after[z];
			float previousZ = center[z > 0 ? z - 1 : z];
			float nextZ = center[z < countZ - 1 ? z + 1 : z];
			float smoothHeight = center[z];
			float height = heights[x * countZ + z];
			float curveX = nextX + previousX - 2.0f * smoothHeight;
			float curveZ = previousZ + nextZ - 2.0f * smoothHeight;
			for (uint32_t i = 0; i < cellsPerTileX; ++i)
			{
				for (uint32_t j = 0; j < cellsPerTileZ; ++j)
				{
					uint32_t cellX = x * cellsPerTileX + i;
					uint32_t cellZ = z * cellsPerTileZ + j;
					if ((curveX < 0.0f || curveZ < 0.0f) && height > smoothHeight)
					{
						// on a ridge: dry or wet by how the slope faces the wind
						cS3DVector3 windVector(wind.x, 0.0f, wind.z);
						cS3DVector3 normal;
						terrain->GetCellNormal(cellX, cellZ, normal);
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
			int value = (sum + static_cast<uint32_t>(cellsPerTile) / 2) / static_cast<uint32_t>(cellsPerTile) + tileRow[z];
			if (value > 255)
				value = 255;
			tileRow[z] = value;
		}
	}

	// moisture smoothed with 1 4 6 4 1, first along z, then along x
	{
		std::vector<uint8_t> line(std::max<int>(countX, countZ) + 4, 0);
		for (uint32_t x = left2; x < right2; ++x)
		{
			uint8_t *tileRow = &tiles[x * countZ];
			const uint8_t *tile = tileRow + top2;
			uint8_t *lineTile = line.begin() + top2 + 2;
			for (int count = tileRow + bottom2 - tile; count > 0; --count)
				*lineTile++ = *tile++;
			std::reverse_copy(line.begin() + 2, line.begin() + 5, line.begin());
			std::reverse_copy(line.begin() + countZ - 1, line.begin() + countZ + 1, line.begin() + countZ + 2);
			for (uint32_t z = top; z < bottom; ++z)
				tileRow[z] = (line[z] + line[z + 4] + 4u * (line[z + 1] + line[z + 3]) + 6u * line[z + 2] + 8u) >> 4;
		}
		for (uint32_t z = top; z < bottom; ++z)
		{
			for (uint32_t x = left2; x < right2; ++x)
				line[x + 2] = tiles[x * countZ + z];
			std::reverse_copy(line.begin() + 2, line.begin() + 5, line.begin());
			std::reverse_copy(line.begin() + countX - 1, line.begin() + countX + 1, line.begin() + countX + 2);
			for (uint32_t x = left; x < right; ++x)
				moisture[x][z] = (line[x] + line[x + 4] + 4u * (line[x + 1] + line[x + 3]) + 6u * line[x + 2] + 8u) >> 4;
		}
	}

	cRZMessage2Standard *message = new cRZMessage2Standard;
	message->AddRef();
	message->SetType(0x9b6d58e);
	message->SetVoid1(this);
	message->SetSender(this);
	gMessageServer->MessageSend(message, 0);
	message->Release();
}
#pragma code_seg()
// submitted: noratheexplora; model Claude Opus 5.6
// improves: 00726BF0
