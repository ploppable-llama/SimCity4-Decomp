typedef unsigned char uint8_t;
typedef unsigned int uint32_t;
struct cSC4TileNeighborhoodCompact
{
    uint32_t bits;
    void Merge(const cSC4TileNeighborhoodCompact &other);
};
#pragma code_seg(".text$00620F00")
void cSC4TileNeighborhoodCompact::Merge(const cSC4TileNeighborhoodCompact &other)
{
    uint32_t otherBits = other.bits;
    if (otherBits)
    {
        uint32_t merged = bits;
        for (int shift = 0, edge = 0; edge < 4; ++edge, shift += 8)
        {
            uint8_t ours = (uint8_t)(merged >> shift) & 7;
            uint8_t theirs = (uint8_t)(otherBits >> shift) & 7;
            const uint8_t &kind = ours;   // (the reference was found by trying; the binary does not show it)
            switch (kind)
            {
            case 0:
                merged |= theirs << shift;
                break;
            case 1:
                if (theirs == 3)
                    merged = (merged ^ (1 << shift)) | (2 << shift);
                else if (theirs == 2)
                    merged = (merged ^ (1 << shift)) | (2 << shift);
                break;
            case 3:
                if (theirs == 1)
                    merged = (merged ^ (3 << shift)) | (2 << shift);
                else if (theirs == 2)
                    merged = (merged ^ (3 << shift)) | (2 << shift);
                break;
            }
        }
        bits = merged;
    }
}
#pragma code_seg()
// submitted: noratheexplora; model Claude Opus 5.6
