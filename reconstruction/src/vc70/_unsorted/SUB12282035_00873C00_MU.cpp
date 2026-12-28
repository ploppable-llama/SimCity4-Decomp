// flags: vc70
// Origin: probably EA's sound library (SNDSYS/AEMS); probable Mac name SNDI_pantoazimuth (from a fuzzy name map).
extern unsigned short DAT_00b11b68_00873C00[];
#pragma code_seg(".text$00873C00")
// Reads one entry of a table of 16-bit values.
unsigned int mssTableLookup_00873C00(int index)
{
    return DAT_00b11b68_00873C00[index];
}
#pragma code_seg()
// submitted: alfrothull; model claude-opus-5-6
