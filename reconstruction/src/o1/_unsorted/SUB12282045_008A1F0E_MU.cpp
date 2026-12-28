// flags: o1
// Origin: probably the Type Solutions T2K font scaler (names inferred).
// Type 1 font parser (T2K font scaler): allocates a hash table for n entries (lookup 0x008A1FEA, by name
// 0x008A203F, insert 0x008A20FB). Its size is the first odd number from about 5/3 n up that 3, 5, 7, 11 and 13 do not
// divide (11 and 13 themselves are allowed); all slots start empty.
struct tsiMemObject_008A1F0E;
struct HashEntry_008A1F0E { unsigned short key; unsigned short value; };
struct NameEntry_008A1F0E;
typedef int (*CompareName)(void *context, const char *name, unsigned short key);
struct HashTab_008A1F0E {
	tsiMemObject_008A1F0E *mem;       // +0
	int current;             // +4, slot of the last lookup
	int count;               // +8
	int maxCount;            // +0xc
	int field_0x10;
	int size;                // +0x14
	CompareName compare;     // +0x18
	void *compareContext;    // +0x1c
	HashEntry_008A1F0E *entries;      // +0x20
	NameEntry_008A1F0E *names;        // +0x24
	int field_0x28;
	int nameCount;           // +0x2c
};
void *tsi_AllocMem_008A1F0E(tsiMemObject_008A1F0E *t, unsigned size);
#pragma code_seg(".text$008A1F0E")
HashTab_008A1F0E *New_HashTab_008A1F0E(tsiMemObject_008A1F0E *mem, int n, CompareName compare, void *compareContext)
{
	HashTab_008A1F0E *t = (HashTab_008A1F0E *)tsi_AllocMem_008A1F0E(mem, sizeof(HashTab_008A1F0E));
	int i, size;
	t->maxCount = n;
	t->mem = mem;
	t->count = 0;
	t->compare = compare;
	t->compareContext = compareContext;
	t->field_0x10 = 0;
	t->names = 0;
	t->field_0x28 = 0x100;
	t->nameCount = 0;
	i = ((n + (2 * n + 3) / 3 + 2) >> 1) * 2 + 3;
	while ((i & 1) == 0 || i % 3 == 0 || i % 5 == 0 || i % 7 == 0 ||
		(i > 11 && (i % 11 == 0 || (i > 13 && i % 13 == 0))))
		i += 2;
	t->size = size = i;
	t->entries = (HashEntry_008A1F0E *)tsi_AllocMem_008A1F0E(mem, size * sizeof(HashEntry_008A1F0E));
	for (i = 0; i < size; i++) {
		t->entries[i].key = 0xffff;
		t->entries[i].value = 0xffff;
	}
	return t;
}
#pragma code_seg()
// submitted: alfrothull; model claude-opus-5-6
