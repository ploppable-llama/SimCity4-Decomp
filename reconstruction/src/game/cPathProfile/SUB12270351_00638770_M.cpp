// cSC4NetworkTool::IdentifyTunnelCells: looks along the steps of a planned network for a place where the
// ground rises too fast and marks the steps from there to the far end as a tunnel.
#include <vector>
extern "C" double fabs(double);
extern "C" double tan(double);
#pragma intrinsic(fabs, tan)
class cISTETerrain_00638770
{
public:
	virtual void vfn_0x00(); virtual void vfn_0x04(); virtual void vfn_0x08(); virtual void vfn_0x0c();
	virtual void vfn_0x10(); virtual void vfn_0x14(); virtual void vfn_0x18(); virtual void vfn_0x1c();
	virtual void vfn_0x20(); virtual void vfn_0x24(); virtual void vfn_0x28(); virtual void vfn_0x2c();
	virtual float GetVertexAltitude(int vertex);
	virtual void vfn_0x34(); virtual void vfn_0x38(); virtual void vfn_0x3c(); virtual void vfn_0x40();
	virtual void vfn_0x44(); virtual void vfn_0x48(); virtual void vfn_0x4c(); virtual void vfn_0x50();
	virtual void vfn_0x54(); virtual void vfn_0x58(); virtual void vfn_0x5c(); virtual void vfn_0x60();
	virtual void vfn_0x64(); virtual void vfn_0x68(); virtual void vfn_0x6c(); virtual void vfn_0x70();
	virtual void vfn_0x74(); virtual void vfn_0x78(); virtual void vfn_0x7c(); virtual void vfn_0x80();
	virtual void vfn_0x84();
	virtual bool CellHasWater(int x, int z);         // +0x88
};
struct Cell_00638770 { int x, z; };
struct PathStep_00638770 { unsigned int firstCell; unsigned int secondCell; int kind; };        // kind: 0 free, 2 tunnel end, 3 inside a tunnel
struct TunnelSpan_00638770 { float startAltitude; float endAltitude; int first; int last; };
#define SLOTS4(n) virtual void vfn_##n##0(); virtual void vfn_##n##1(); virtual void vfn_##n##2(); virtual void vfn_##n##3();
#define SLOTS16(n) SLOTS4(n##0) SLOTS4(n##1) SLOTS4(n##2) SLOTS4(n##3)
class cSC4NetworkTool_00638770
{
public:
	SLOTS16(a) SLOTS16(b) SLOTS16(c) SLOTS4(d) SLOTS4(e) SLOTS4(f) virtual void vfn_0xf0(); virtual void vfn_0xf4();
	virtual bool AllowTunnels();
	char pad_0x04[0x40];
	cISTETerrain_00638770 *terrain;                 // 0x44
	char pad_0x48[0x0c];
	std::vector<PathStep_00638770> steps;           // 0x54
	std::vector<Cell_00638770> cells;               // 0x60
	char pad_0x6c[8];
	int tunnelLimit;                       // 0x74
	int stepTotal;                         // 0x78
	int direction;                         // 0x7c
	char pad_0x80[0x64];
	std::vector<TunnelSpan_00638770> tunnels;              // 0xe4
	char pad_0xf0[0x148];
	float cellSize;                        // 0x238
	float maxStepHeight;                   // 0x23c
	char pad_0x240[8];
	int vertexStride;                      // 0x248
	int field_0x24c;
	int nearCorner[8];                     // 0x250
	int farCorner[8];                      // 0x270
	char pad_0x290[0x1c];
	float slopeAngle;                      // 0x2ac
	char pad_0x2b0[0x4c];
	const float *maxRise;                  // 0x2fc
	bool FindTunnelEnd(TunnelSpan_00638770 *span);  // 0x638770
	bool CanTunnel(const int &stepCount) { return AllowTunnels() && stepCount >= 4; }
	bool IsFreeStep(int step) const { if (steps[step].kind == 0) return true; return false; }
	bool IsPastEnd(int step, int stepCount) const { if (step >= stepCount) return true; return false; }
	void IdentifyTunnelCells(int *stepCount);
};
// Finds the far end of a tunnel that starts at span->first.
#pragma code_seg(".text$00638770")
bool cSC4NetworkTool_00638770::FindTunnelEnd(TunnelSpan_00638770 *span)
{
	float height = span->startAltitude;
	int side = (direction - 4) & 7;
	span->last = -1;
	float leastDrop = 3.4028235e+38f;
	for (int i = span->first + 1; i < stepTotal - 1; i++)
	{
		if (steps[i].kind != 0 || i >= tunnelLimit)
			break;
		for (unsigned int j = steps[i].firstCell; j <= steps[i].secondCell; j++)
		{
			int x = cells[j].x;
			int z = cells[j].z;
			if (terrain->CellHasWater(x, z))
				goto searched;
		}
		const Cell_00638770 &first = cells[steps[i].firstCell];
		int firstVertex = first.z * vertexStride + first.x;
		int firstLeft = firstVertex + nearCorner[side];
		int firstRight = firstVertex + farCorner[side];
		const Cell_00638770 &last = cells[steps[i].secondCell];
		int lastVertex = last.z * vertexStride + last.x;
		int lastLeft = lastVertex + nearCorner[side];
		int lastRight = lastVertex + farCorner[side];
		float previousHeight = height;
		height = (terrain->GetVertexAltitude(lastRight) + terrain->GetVertexAltitude(firstLeft) + terrain->GetVertexAltitude(firstRight) + terrain->GetVertexAltitude(lastLeft)) * 0.25f;
		if (height < previousHeight)
		{
			float drop = (float)fabs(height - span->startAltitude);
			if (drop < leastDrop)
			{
				leastDrop = drop;
				span->last = i;
				span->endAltitude = height;
			}
		}
		if (*maxRise + span->startAltitude >= height)
			break;
	}
searched:
	if (span->last < 0)
		return false;
	if ((float)tan(slopeAngle) * cellSize * (span->last - span->first) < leastDrop)
		return false;
	return span->last - span->first > 2;
}
#pragma code_seg(".text$00639490")
void cSC4NetworkTool_00638770::IdentifyTunnelCells(int *stepCount)
{
	if (!CanTunnel(*stepCount))
		return;
	int dir = direction;
	int i;
	for (i = 0; i < *stepCount; i++)
	{
		if (IsFreeStep(i))
			break;
	}
	if (IsPastEnd(i, *stepCount))
		return;
	int firstNear, firstFar, secondNear, secondFar;
	const Cell_00638770 &firstCell = cells[steps[i].firstCell];
	int firstVertex = firstCell.z * vertexStride + firstCell.x;
	firstNear = firstVertex + nearCorner[dir];
	firstFar = firstVertex + farCorner[dir];
	const Cell_00638770 &secondCell = cells[steps[i].secondCell];
	int secondVertex = secondCell.z * vertexStride + secondCell.x;
	secondNear = secondVertex + nearCorner[dir];
	secondFar = secondVertex + farCorner[dir];
	float altitude = (terrain->GetVertexAltitude(firstNear) + terrain->GetVertexAltitude(firstFar) + terrain->GetVertexAltitude(secondNear) + terrain->GetVertexAltitude(secondFar)) * 0.25f;
	for (i++; i < *stepCount; i++)
	{
		if (IsFreeStep(i) && IsFreeStep(i - 1) && (i < 2 || IsFreeStep(i - 2)) && i < tunnelLimit)
		{
			const Cell_00638770 &firstCell = cells[steps[i].firstCell];
			int firstVertex = firstCell.z * vertexStride + firstCell.x;
			firstNear = firstVertex + nearCorner[dir];
			firstFar = firstVertex + farCorner[dir];
			const Cell_00638770 &secondCell = cells[steps[i].secondCell];
			int secondVertex = secondCell.z * vertexStride + secondCell.x;
			secondNear = secondVertex + nearCorner[dir];
			secondFar = secondVertex + farCorner[dir];
			float previousAltitude = altitude;
			altitude = (terrain->GetVertexAltitude(firstNear) + terrain->GetVertexAltitude(firstFar) + terrain->GetVertexAltitude(secondNear) + terrain->GetVertexAltitude(secondFar)) * 0.25f;
			if (altitude - previousAltitude > maxStepHeight && i > 1)
			{
				TunnelSpan_00638770 span;
				span.first = i - 1;
				span.startAltitude = previousAltitude;
				if (FindTunnelEnd(&span))
				{
					int last = span.last;
					int first = span.first;
					if (last - first >= 4)
					{
						tunnels.push_back(span);
						steps[first].kind = 2;
						steps[last].kind = 2;
						for (int j = first + 1; j < last; j++)
							steps[j].kind = 3;
					}
				}
			}
		}
	}
}
#pragma code_seg()
// submitted: noratheexplora; model Claude Opus 5.6
// submitted: alfrothull; model claude-opus-5-6
