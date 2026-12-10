#include <hash_map>
struct cSC4ZoneKey {
    unsigned char zone;
    bool operator==(const cSC4ZoneKey& o) const { return zone == o.zone; }
};
struct cSC4ZoneKeyHash {
    unsigned int operator()(const cSC4ZoneKey& k) const { return k.zone; }
};
struct cSC4ZoneInfo {
    cSC4ZoneInfo();
    cSC4ZoneInfo(const cSC4ZoneInfo& o); // 0x51fb90
    ~cSC4ZoneInfo();
    cSC4ZoneInfo& operator=(const cSC4ZoneInfo& o);
    int data[16];
    bool operator==(const cSC4ZoneInfo& o) const;
};
template class std::hash_map<cSC4ZoneKey, cSC4ZoneInfo, cSC4ZoneKeyHash>;
// @place 00520520 ?insert_unique_noresize@?$hashtable@U?$pair@$$CBUcSC4ZoneKey@@UcSC4ZoneInfo@@@_STL@@UcSC4ZoneKey@@UcSC4ZoneKeyHash@@U?$_Select1st@U?$pair@$$CBUcSC4ZoneKey@@UcSC4ZoneInfo@@@_STL@@@2@U?$equal_to@UcSC4ZoneKey@@@2@V?$allocator@U?$pair@$$CBUcSC4ZoneKey@@UcSC4ZoneInfo@@@_STL@@@2@@_STL@@QAE?AU?$pair@U?$_Ht_iterator@U?$pair@$$CBUcSC4ZoneKey@@UcSC4ZoneInfo@@@_STL@@U?$_Nonconst_traits@U?$pair@$$CBUcSC4ZoneKey@@UcSC4ZoneInfo@@@_STL@@@2@UcSC4ZoneKey@@UcSC4ZoneKeyHash@@U?$_Select1st@U?$pair@$$CBUcSC4ZoneKey@@UcSC4ZoneInfo@@@_STL@@@2@U?$equal_to@UcSC4ZoneKey@@@2@V?$allocator@U?$pair@$$CBUcSC4ZoneKey@@UcSC4ZoneInfo@@@_STL@@@2@@_STL@@_N@2@ABU?$pair@$$CBUcSC4ZoneKey@@UcSC4ZoneInfo@@@2@@Z
// submitted: noratheexplora
