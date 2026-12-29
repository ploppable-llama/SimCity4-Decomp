#define VP_(a,b) a##b
#define VP(a,b) VP_(a,b)
#define V1 virtual void VP(vslot,__COUNTER__)();
#define V4 V1 V1 V1 V1
#define V16 V4 V4 V4 V4
struct cGZPersistResourceKey {
    unsigned type, group, instance;
    cGZPersistResourceKey() {}
    cGZPersistResourceKey(unsigned t, unsigned g, unsigned i) : type(t), group(g), instance(i) {}
};
struct cIGZPersistDBSegment_005DBFA0 { V16 V4 V4 V4 V1 virtual bool WriteRecord(const cGZPersistResourceKey& key, void *data, unsigned size); };
#pragma code_seg(".text$005DBFA0")
void FUN_005dbfa0_005DBFA0(cIGZPersistDBSegment_005DBFA0 *db)
{
    unsigned version = 0x41;
    cGZPersistResourceKey key(0xea3ff4f5, 0xea3ff506, 0xea3ff4f5);
    db->WriteRecord(key, &version, sizeof(version));
}
#pragma code_seg()
// submitted: wave4-b; model claude-opus-5-5
