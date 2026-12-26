typedef unsigned char uint8_t;

class cRZRandomMT_004AE200
{
public:
	double RandomDoubleUniform();   // 0x00913A29
};

class cSC4TrafficNetworkMap_004AE200
{
public:
	uint8_t OrderEdgesByWeight(const float *edgeWeights, uint8_t *edgeOrder);
private:
	char pad_0x00[0x7c];
	cRZRandomMT_004AE200 mRandom;   // 0x7c
};

#pragma code_seg(".text$004AE200")
// Draws the four edges one after the other, each with a chance in proportion to its weight, and
// returns how many edges have a weight. Edges without a weight share what is left evenly.
uint8_t cSC4TrafficNetworkMap_004AE200::OrderEdgesByWeight(const float *edgeWeights, uint8_t *edgeOrder)
{
	float weights[4];
	uint8_t weightedCount = 0;
	float total = 0.0f;
	for (uint8_t i = 0; i < 4; i++)
	{
		total += edgeWeights[i];
		weights[i] = edgeWeights[i];
		if (edgeWeights[i] > 0.00001f)
			weightedCount++;
	}

	uint8_t unweightedCount = 4 - weightedCount;
	for (uint8_t n = 0; n < 4; n++)
	{
		float remaining = total;
		uint8_t remainingUnweighted = unweightedCount;
		for (uint8_t edge = 0; edge < 4; edge++)
		{
			if (weights[edge] >= 0.0f)
			{
				float chance;
				if (remaining > 0.00001f)
					chance = weights[edge] / remaining;
				else
					chance = 1.0f / remainingUnweighted;

				if (weights[edge] > 0.00001f)
					remaining -= weights[edge];
				else
					remainingUnweighted--;

				if (chance >= mRandom.RandomDoubleUniform())
				{
					if (weights[edge] > 0.00001f)
						total -= weights[edge];
					else
						unweightedCount--;
					*edgeOrder = edge;
					weights[edge] = -1.0f;   // drawn
					break;
				}
			}
		}
		edgeOrder++;
	}
	return weightedCount;
}
#pragma code_seg()
// submitted: noratheexplora; model Claude Opus 5.6
