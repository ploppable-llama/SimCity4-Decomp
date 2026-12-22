typedef unsigned char uint8_t;
struct sRouteCell
{
	short x, z;           // +0x00
	uint8_t inFlags;      // +0x04
	uint8_t outFlags;     // +0x05
	uint8_t isStep;       // +0x06
	uint8_t entryEdge;    // +0x07
	uint8_t exitEdge;     // +0x08
	uint8_t field_0x09;
};
struct sRouteBytes { uint8_t *begin, *end, *endOfStorage; };
extern const int kStepX[4];   // 0xAB20D8
extern const int kStepZ[4];   // 0xAB20E8
struct cSC4CompressedRouteReader
{
	const sRouteBytes *bytes;   // +0x00
	const uint8_t *next;        // +0x04
	uint8_t stepsLeft;          // +0x08
	uint8_t stepIndex;          // +0x09
	uint8_t stepBits;           // +0x0a
	bool done;                  // +0x0b
	sRouteCell cell;            // +0x0c
	bool GetNext(sRouteCell *out);
};
inline int AbsValue(int value) { int result = value; if (result < 0) result = -result; return result; }
#pragma code_seg(".text$006D6510")
bool cSC4CompressedRouteReader::GetNext(sRouteCell *out)
{
	if (done)
		return false;
	*out = cell;
	if (stepsLeft == 0)
	{
		if (next == bytes->end)
		{
			done = true;
			out->exitEdge = 0xff;
			out->outFlags = out->inFlags;
			return true;
		}
		uint8_t head = *next++;
		cell.inFlags = head & 0x3f;
		out->outFlags = head & 0x3f;
		if (head & 0x40)
		{
			stepsLeft = *next++;
			stepIndex = 3;
			cell.field_0x09 = 0;
			if (stepsLeft == 0)
			{
				done = true;
				out->outFlags = out->inFlags;
				out->exitEdge = 0xff;
				return true;
			}
		}
		else
		{
			cell.x = *next++;
			cell.z = *next++;
			cell.field_0x09 = head >> 7;
			cell.isStep = 0;
			int dx = cell.x - out->x;
			int dz = cell.z - out->z;
			if (dx != 0 && dz != 0)
			{
				if (AbsValue(dx) > AbsValue(dz))
					dz = 0;
				else
					dx = 0;
			}
			if (dx > 1)
			{
				cell.isStep = 0;
				dx = 1;
			}
			else if (dx < -1)
			{
				cell.isStep = 0;
				dx = -1;
			}
			else if (dz > 1)
			{
				cell.isStep = 0;
				dz = 1;
			}
			else if (dz < -1)
			{
				cell.isStep = 0;
				dz = -1;
			}
			else
			{
				cell.isStep = 0;
				dz = 1;
			}
			if (dx == 0)
			{
				if (dz < 0)
					out->exitEdge = 1;
				else
					out->exitEdge = 3;
			}
			else if (dz == 0)
			{
				if (dx < 0)
					out->exitEdge = 0;
				else
					out->exitEdge = 2;
			}
			else
			{
				cell.isStep = 0;
				out->exitEdge = 0xff;
				out->entryEdge = 0xff;
			}
			if (out->exitEdge != 0xff)
				cell.entryEdge = (out->exitEdge - 2) & 3;
			return true;
		}
	}
	stepIndex = (stepIndex + 1) & 3;
	if (stepIndex == 0)
		stepBits = *next++;
	uint8_t edge = stepBits & 3;
	out->exitEdge = edge;
	cell.entryEdge = (edge - 2) & 3;
	stepBits >>= 2;
	--stepsLeft;
	cell.x += kStepX[edge];
	cell.z += kStepZ[edge];
	cell.isStep = 1;
	out->outFlags = cell.inFlags;
	return true;
}
#pragma code_seg()
// submitted: noratheexplora; model Claude Opus 5.6
