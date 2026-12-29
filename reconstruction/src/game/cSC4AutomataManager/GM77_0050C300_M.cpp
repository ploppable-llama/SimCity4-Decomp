struct G77_M_0050C300 { void *head; void Find(void **out, const unsigned *key); };
struct G77_0050C300 { char pad_0xad[0xa24]; G77_M_0050C300 map; bool CanCreateGroup(unsigned t); };
#pragma code_seg(".text$0050C300")
bool G77_0050C300::CanCreateGroup(unsigned t){ void *it; map.Find(&it, &t); return it != map.head; }
#pragma code_seg()
