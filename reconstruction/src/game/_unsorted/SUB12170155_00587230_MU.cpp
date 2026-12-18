#include <hash_map>
#include <string>
#include <vector>

struct sValue1C_00587230 { char data[0x1c]; };
struct sValue28_00587230 { char data[0x28]; };
struct sValue38_00587230 { char data[0x38]; };
struct sValue64_00587230 { char data[0x64]; };

class cIPropertyVisitor_00587230
{
public:
    virtual void vfn_0x00_00587230(); virtual void vfn_0x04_00587230(); virtual void vfn_0x08_00587230(); virtual void vfn_0x0c_00587230();
    virtual void vfn_0x10_00587230();
    virtual void Visit38(const char *name, const sValue38_00587230 *value);      // +0x14
    virtual void vfn_0x18_00587230();
    virtual void VisitUint32(const char *name, unsigned long value);    // +0x1c
    virtual void vfn_0x20_00587230();
    virtual void VisitSint32(const char *name, long value);             // +0x24
    virtual void vfn_0x28_00587230();
    virtual void Visit64(const char *name, const sValue64_00587230 *value);      // +0x2c
    virtual void vfn_0x30_00587230();
    virtual void Visit28(const char *name, const sValue28_00587230 *value);      // +0x34
    virtual void vfn_0x38_00587230();
    virtual void Visit1C(const char *name, const sValue1C_00587230 *value);      // +0x3c
    virtual void vfn_0x40_00587230();
    virtual void VisitIndexed(const char *name, unsigned long value);   // +0x44
};

typedef std::hash_map<std::string, unsigned long> NameIndex_00587230;

template <class T> struct tPropertyTable_00587230
{
    NameIndex_00587230 index;
    std::vector<T> values;
};

class cPropertyStore_00587230
{
public:
    void Visit(cIPropertyVisitor_00587230 *visitor);

    void *vtbl;
    tPropertyTable_00587230<sValue38_00587230> table38;           // +0x04
    tPropertyTable_00587230<unsigned long> tableUint32;  // +0x24
    tPropertyTable_00587230<long> tableSint32;           // +0x44
    tPropertyTable_00587230<sValue64_00587230> table64;           // +0x64
    tPropertyTable_00587230<sValue28_00587230> table28;           // +0x84
    tPropertyTable_00587230<sValue1C_00587230> table1C;           // +0xa4
    std::vector<tPropertyTable_00587230<unsigned long> > indexedTables; // +0xc4
};

#pragma code_seg(".text$00587230")
void cPropertyStore_00587230::Visit(cIPropertyVisitor_00587230 *visitor)
{
    NameIndex_00587230::iterator it;
    for (it = tableUint32.index.begin(); it != tableUint32.index.end(); ++it)
        visitor->VisitUint32((*it).first.c_str(), tableUint32.values[(*it).second]);
    for (it = tableSint32.index.begin(); it != tableSint32.index.end(); ++it)
        visitor->VisitSint32((*it).first.c_str(), tableSint32.values[(*it).second]);
    for (it = table64.index.begin(); it != table64.index.end(); ++it)
        visitor->Visit64((*it).first.c_str(), &table64.values[(*it).second]);
    for (it = table28.index.begin(); it != table28.index.end(); ++it)
        visitor->Visit28((*it).first.c_str(), &table28.values[(*it).second]);
    for (it = table1C.index.begin(); it != table1C.index.end(); ++it)
        visitor->Visit1C((*it).first.c_str(), &table1C.values[(*it).second]);
    for (unsigned i = 0; i < indexedTables.size(); ++i)
    {
        tPropertyTable_00587230<unsigned long> &table = indexedTables[i];
        for (it = table.index.begin(); it != table.index.end(); ++it)
            visitor->VisitIndexed((*it).first.c_str(), table.values[(*it).second]);
    }
    for (it = table38.index.begin(); it != table38.index.end(); ++it)
        visitor->Visit38((*it).first.c_str(), &table38.values[(*it).second]);
}
#pragma code_seg()
// submitted: ploppable-llama; model claude-opus-5-5
