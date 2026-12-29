struct cHitMan { void *GetEntryName(char *p); };
#pragma code_seg(".text$00473B00")
void *cHitMan::GetEntryName(char *p) { return p ? p + 8 : 0; }
#pragma code_seg()
