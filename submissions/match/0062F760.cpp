#include <stdlib.h>
#include <vector>
#pragma intrinsic(abs)
typedef unsigned int uint32_t;
struct PieceRecord                        // names follow the use in this function
{
	int field_0x000;
	uint32_t minLength;                   // +0x004
	uint32_t maxLength;                   // +0x008
	char pad_0x00c[0xc8 - 0xc];
	float minSlope;                       // +0x0c8
	float maxSlope;                       // +0x0cc
	char pad_0x0d0[0x178 - 0xd0];
};
struct PieceTable
{
	char pad_0x00[0x30];
	std::vector<PieceRecord> records;     // +0x30
};
class cPiecePicker                        // TODO(layout): the class name is a guess
{
public:
	char pad_0x000[0x1f4];
	std::vector<uint32_t> candidates;     // +0x1f4
	int onlyPiece;                        // +0x200, negative = any
	char pad_0x204[0x33c - 0x204];
	std::vector<int> pieceSetA;           // +0x33c
	std::vector<int> pieceSetB;           // +0x348
	char pad_0x354[4];
	PieceTable *table;                    // +0x358

	bool AdjustRange(uint32_t length, int *first, int *last, int step);   // 0x62ECD0
	int PickPiece(int *first, int *last, bool useSetA, float slope, int step);
};
#pragma code_seg(".text$0062F760")
int cPiecePicker::PickPiece(int *first, int *last, bool useSetA, float slope, int step)
{
	std::vector<PieceRecord> &records = table->records;
	const std::vector<int> &pieces = useSetA ? pieceSetA : pieceSetB;
	uint32_t length = *last - *first + 1;
	int count = pieces.size();
	std::vector<uint32_t> fitting;
	for (int i = 0; i < count; ++i)
	{
		int piece = pieces[i];
		if (onlyPiece >= 0 && piece != onlyPiece)
			continue;
		if (records[piece].minSlope <= slope && records[piece].maxSlope >= slope)
		{
			bool fits;
			{
				int newFirst = *first;
				int newLast = *last;
				fits = records[piece].maxLength >= length
				       && (records[piece].minLength <= length || AdjustRange(records[piece].minLength, &newFirst, &newLast, step));
			}
			if (fits)
				fitting.push_back(piece);
		}
	}
	int best = -1;
	if (!fitting.empty())
	{
		int bestExcess = 0x7fffffff;
		int fittingCount = fitting.size();
		for (int j = 0; j < fittingCount; ++j)
		{
			int piece = fitting[j];
			int excess = length - records[piece].minLength;
			if (excess < 0)
				excess -= 100000;
			if (abs(excess) < abs(bestExcess))
			{
				bestExcess = excess;
				best = piece;
			}
		}
		if (bestExcess < 0)
			AdjustRange(records[best].minLength, first, last, step);
		candidates.swap(fitting);
		return best;
	}
	return -1;
}
#pragma code_seg()
// submitted: noratheexplora; model Claude Opus 5.6
