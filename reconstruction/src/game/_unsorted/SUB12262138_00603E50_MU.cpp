#pragma code_seg(".text$00603E50")
// Grows the set bits of a bit grid by one column to both sides, inside a mask. The rows firstRow..endRow
// are walked; both come back as the range of rows that changed.
bool GrowBitGridRows_00603E50(unsigned int *bits, const unsigned int *mask, int width, int *firstRow, int *endRow)
{
	bool changed = false;
	int startRow = *firstRow;                             // read before the range is reset below
	int end = *endRow;
	int index = (width >> 5) * startRow;
	*firstRow = width;
	*endRow = 0;
	for (int row = startRow; row < end; ++row)
	{
		unsigned int previous = bits[index];
		unsigned int current = bits[index + 1];
		// first word of the row
		unsigned int added = ((((current << 30) | previous) << 1) | (previous >> 1) | previous) & mask[index] ^ previous;
		if (added)
		{
			if (row < *firstRow)
				*firstRow = row;
			if (row >= *endRow)
				*endRow = row + 1;
			bits[index] = added | previous;
			changed = true;
		}
		++index;
		// words with a neighbour on both sides
		for (int remaining = width - 0x60; remaining >= 0; remaining -= 0x20)
		{
			unsigned int grown = (((previous >> 30) | current) >> 1) | (current << 1) | current;
			previous = current;
			current = bits[index + 1];
			added = ((current << 31) | grown) & mask[index] ^ previous;
			if (added)
			{
				if (row < *firstRow)
					*firstRow = row;
				if (row >= *endRow)
					*endRow = row + 1;
				bits[index] = added | previous;
				changed = true;
			}
			++index;
		}
		// last word of the row
		added = ((((previous >> 30) | current) >> 1) | (current << 1) | current) & mask[index] ^ current;
		if (added)
		{
			if (row < *firstRow)
				*firstRow = row;
			if (row >= *endRow)
				*endRow = row + 1;
			bits[index] = added | current;
			changed = true;
		}
		++index;
	}
	return changed;
}
#pragma code_seg()
// submitted: noratheexplora; model Claude Opus 5.6
