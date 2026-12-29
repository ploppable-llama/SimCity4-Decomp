struct G77_M_006B0FC0 { void *head; void Find(void **out, const unsigned *key); };
extern G77_M_006B0FC0 DAT_00b49050;
struct G77_006B0FC0 { bool IsFloraTypeValid(unsigned t); };
#pragma code_seg(".text$006B0FC0")
bool G77_006B0FC0::IsFloraTypeValid(unsigned t){ void *it; DAT_00b49050.Find(&it, &t); return it != DAT_00b49050.head; }
#pragma code_seg()
