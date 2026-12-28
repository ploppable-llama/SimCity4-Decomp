// flags: vc70
// Miles Sound System: table lookup (names inferred)
extern unsigned short DAT_00b11b68[];
#pragma code_seg(".text$00873C00")
int __cdecl MssTableLookup(int index)
{
    return DAT_00b11b68[index];
}
#pragma code_seg()
// submitted: noratheexplora; model Claude Opus 5.6
