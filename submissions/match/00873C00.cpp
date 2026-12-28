// flags: vc70
extern unsigned short DAT_00b11b68[];
#pragma code_seg(".text$00873C00")
// Reads one entry of a table of 16-bit values.
unsigned int mssTableLookup_00873C00(int index)
{
    return DAT_00b11b68[index];
}
#pragma code_seg()
// submitted: alfrothull; model claude-opus-5-6
