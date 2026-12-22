#include <vector>
class cISTETerrain
{
public:
	virtual void vfn_0x00(); virtual void vfn_0x04(); virtual void vfn_0x08(); virtual void vfn_0x0c();
	virtual void vfn_0x10(); virtual void vfn_0x14(); virtual void vfn_0x18(); virtual void vfn_0x1c();
	virtual void vfn_0x20(); virtual void vfn_0x24(); virtual void vfn_0x28(); virtual void vfn_0x2c();
	virtual float GetVertexAltitude(int vertex);
};
struct Cell { int x, z; };
struct PathStep { int firstCell; int secondCell; int kind; };        // kind: 0 free, 2 tunnel end, 3 inside a tunnel
struct TunnelSpan { float startAltitude; int field_0x04; int first; int last; };
struct TunnelSpanVector { int begin, end, capacity; void push_back(const TunnelSpan &span); };   // 0x4B2400
#define SLOTS4(n) virtual void vfn_##n##0(); virtual void vfn_##n##1(); virtual void vfn_##n##2(); virtual void vfn_##n##3();
#define SLOTS16(n) SLOTS4(n##0) SLOTS4(n##1) SLOTS4(n##2) SLOTS4(n##3)
class cSC4NetworkTool
{
public:
	SLOTS16(a) SLOTS16(b) SLOTS16(c) SLOTS4(d) SLOTS4(e) SLOTS4(f) virtual void vfn_0xf0(); virtual void vfn_0xf4();
	virtual bool AllowsTunnels();
	char pad_0x04[0x40];
	cISTETerrain *terrain;                 // 0x44
	char pad_0x48[0x0c];
	std::vector<PathStep> steps;           // 0x54
	std::vector<Cell> cells;               // 0x60
	char pad_0x6c[8];
	int tunnelLimit;                       // 0x74
	int field_0x78;
	int direction;                         // 0x7c
	char pad_0x80[0x64];
	TunnelSpanVector tunnels;              // 0xe4
	char pad_0xf0[0x14c];
	float maxStepHeight;                   // 0x23c
	char pad_0x240[8];
	int vertexStride;                      // 0x248
	int field_0x24c;
	int nearCorner[8];                     // 0x250
	int farCorner[8];                      // 0x270
	bool FindTunnelEnd(TunnelSpan *span);  // 0x638770
	void GetStepCorners(int index, int dir, int &corner0, int &corner1, int &corner2, int &corner3);
	void IdentifyTunnelCells(int *stepCount);
};
// codegen-only: __forceinline (the original has this expanded at both call sites)
__forceinline void cSC4NetworkTool::GetStepCorners(int index, int dir, int &corner0, int &corner1, int &corner2, int &corner3)
{
	const Cell &firstCell = cells[steps[index].firstCell];
	int firstVertex = firstCell.z * vertexStride + firstCell.x;
	corner0 = firstVertex + nearCorner[dir];
	corner1 = firstVertex + farCorner[dir];
	const Cell &secondCell = cells[steps[index].secondCell];
	int secondVertex = secondCell.z * vertexStride + secondCell.x;
	corner2 = secondVertex + nearCorner[dir];
	corner3 = secondVertex + farCorner[dir];
}
#pragma code_seg(".text$00639490")
void cSC4NetworkTool::IdentifyTunnelCells(int *stepCount)
{
	if (!AllowsTunnels() || *stepCount < 4)
		return;
	int dir = direction;
	int i;
	for (i = 0; i < *stepCount; i++)
	{
		if (steps[i].kind == 0)
			break;
	}
	if (i >= *stepCount)
		return;
	int corner0, corner1, corner2, corner3;
	GetStepCorners(i, dir, corner0, corner1, corner2, corner3);
	float altitude = (terrain->GetVertexAltitude(corner0) + terrain->GetVertexAltitude(corner1) + terrain->GetVertexAltitude(corner2) + terrain->GetVertexAltitude(corner3)) * 0.25f;
	for (i++; i < *stepCount; i++)
	{
		if (steps[i].kind == 0 && steps[i - 1].kind == 0 && (i < 2 || steps[i - 2].kind == 0) && i < tunnelLimit)
		{
			float previousAltitude = altitude;
			GetStepCorners(i, dir, corner0, corner1, corner2, corner3);
			altitude = (terrain->GetVertexAltitude(corner0) + terrain->GetVertexAltitude(corner1) + terrain->GetVertexAltitude(corner2) + terrain->GetVertexAltitude(corner3)) * 0.25f;
			if (altitude - previousAltitude > maxStepHeight && i > 1)
			{
				TunnelSpan span;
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
// improves: 00639490
