struct gm54T00473B70_00473B70 { int pad[9]; int v; };
struct gm54B00473B70_00473B70 { bool SetEntryContext(gm54T00473B70_00473B70 *p, int v); };
#pragma code_seg(".text$00473B70")
bool gm54B00473B70_00473B70::SetEntryContext(gm54T00473B70_00473B70 *p, int v) { if (p) { p->v = v; return true; } return false; }
#pragma code_seg()
