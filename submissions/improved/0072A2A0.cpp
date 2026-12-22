struct SC4CellRegion
{
	int left, top, right, bottom;
	int pad_0x10;
	unsigned int width, height;                        // +0x14
	int pad_0x1c;
	unsigned int **rows;                               // +0x20, one bit per cell
	bool Includes(int x, int z);                       // 0x466610
	// the same test, expanded in the loops
	bool Contains(int x, int z) const
	{
		bool set = false;
		unsigned int column = x - left;
		unsigned int row = z - top;
		if (column < width && row < height)
			set = (rows[column][row >> 5] & (1u << (row & 31))) != 0;
		return set;
	}
};
class cISC4NetworkManager
{
public:
	virtual void vfn_0x00();
	virtual void vfn_0x04();
	virtual void vfn_0x08();
	virtual void vfn_0x0c();
	virtual void vfn_0x10();
	virtual void vfn_0x14();
	virtual void vfn_0x18();
	virtual bool PlaceSegment(int x1, int z1, int x2, int z2, int flags, cISC4NetworkManager *manager, unsigned char type, int cost);   // +0x1c
};
class cSC4ZoneDeveloper
{
public:
	char pad_0x0[0x48];
	cISC4NetworkManager *network;                      // +0x48
	char pad_0x4c[0x99 - 0x4c];
	unsigned char networkType;                         // +0x99
	char pad_0x9a[0xa4 - 0x9a];
	SC4CellRegion *region;                             // +0xa4
	void PlaceSegment(int x1, int z1, int x2, int z2, int flags);   // 0x72A0D0
	void DrawStreet(int x, int z, int endX, int endZ, bool singleCells);
};
// Lays a street along the line from (x, z) to (endX, endZ), only over the cells of the region.
#pragma code_seg(".text$0072A2A0")
void cSC4ZoneDeveloper::DrawStreet(int x, int z, int endX, int endZ, bool singleCells)
{
	if (x == endX && z == endZ)
	{
		if (region->Includes(x, z))
			network->PlaceSegment(x, z, endX, endZ, 0xc49, network, networkType, -1);
		return;
	}
	int stepX = endX - x;
	int stepZ = endZ - z;
	if (stepX > 0)
		stepX = 1;
	else if (stepX < 0)
		stepX = -1;
	if (stepZ > 0)
		stepZ = 1;
	else if (stepZ < 0)
		stepZ = -1;
	for (;;)
	{
		if (!region->Contains(x, z))
		{
			while (x != endX || z != endZ)
			{
				x += stepX;
				z += stepZ;
				if (region->Contains(x, z))
					break;
			}
		}
		if (x == endX && z == endZ)
			break;
		int lastX = x;
		int lastZ = z;
		bool inside = true;
		while (inside)
		{
			if (lastX == endX && lastZ == endZ)
				break;
			lastX += stepX;
			lastZ += stepZ;
			inside = region->Contains(lastX, lastZ);
		}
		if (!inside)
		{
			lastX -= stepX;
			lastZ -= stepZ;
		}
		if (!singleCells || x != lastX || z != lastZ)
		{
			if (!network->PlaceSegment(x, z, lastX, lastZ, 0xc49, network, networkType, -1))
			{
				x += stepX;
				z += stepZ;
				bool placed = network->PlaceSegment(x, z, endX, endZ, 0xc49, network, networkType, -1);
				x -= stepX;
				z -= stepZ;
				if (!placed)
				{
					endX -= stepX;
					endZ -= stepZ;
					if (!network->PlaceSegment(x, z, endX, endZ, 0xc49, network, networkType, -1))
					{
						x += stepX;
						z += stepZ;
						network->PlaceSegment(x, z, endX, endZ, 0xc49, network, networkType, -1);
						x -= stepX;
						z -= stepZ;
					}
					endX += stepX;
					endZ += stepZ;
				}
			}
		}
		if (singleCells)
		{
			while (x != lastX || z != lastZ)
			{
				network->PlaceSegment(x, z, x, z, 0xc49, network, networkType, -1);
				x += stepX;
				z += stepZ;
			}
			network->PlaceSegment(lastX, lastZ, lastX, lastZ, 0xc49, network, networkType, -1);
		}
		if (lastX == endX && lastZ == endZ)
			return;
		x = lastX + stepX;
		z = lastZ + stepZ;
	}
	if (region->Contains(x, z))
	{
		if (!network->PlaceSegment(x, z, endX, endZ, 0xc49, network, networkType, -1))
		{
			x += stepX;
			z += stepZ;
			bool placed = network->PlaceSegment(x, z, endX, endZ, 0xc49, network, networkType, -1);
			x -= stepX;
			z -= stepZ;
			if (!placed)
			{
				endX -= stepX;
				endZ -= stepZ;
				if (!network->PlaceSegment(x, z, endX, endZ, 0xc49, network, networkType, -1))
					PlaceSegment(x + stepX, z + stepZ, endX, endZ, 0xc49);
			}
		}
	}
}
#pragma code_seg()

// submitted: noratheexplora; model Claude Opus 5.6
// improves: 0072A2A0
