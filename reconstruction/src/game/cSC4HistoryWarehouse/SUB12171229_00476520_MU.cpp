#include <map>
#include <list>
struct cIGZDate_00476520;
struct cRZDate475_00476520 {
    void *vtbl;
    unsigned day;
    cRZDate475_00476520(const cIGZDate_00476520 &d);
};
struct Entry475_00476520 { int value; void *dateVtbl; unsigned day; };
typedef std::list<Entry475_00476520> EntryList475_00476520;
struct HistEntry_00476520 { EntryList475_00476520 list; int max; HistEntry_00476520() : max(0) {} };
typedef std::map<unsigned long, HistEntry_00476520> HMap_00476520;
struct DateRange475_00476520 {
    EntryList475_00476520::iterator lo;
    EntryList475_00476520::iterator hi;
    unsigned startDay;
    EntryList475_00476520 *list;
    DateRange475_00476520(EntryList475_00476520 *l, const cIGZDate_00476520 &from, const cIGZDate_00476520 &to, bool expand);
    bool Coalesce(unsigned long key, const cRZDate475_00476520 &from, const cRZDate475_00476520 &to, int how);
};
struct Hist_00476520 {
    char pad_0x0[0xc];
    HMap_00476520 map;
    bool CoalesceHistory(unsigned long key, const cIGZDate_00476520 &from, const cIGZDate_00476520 &to, int how);
};
#pragma code_seg(".text$00476520")
bool Hist_00476520::CoalesceHistory(unsigned long key, const cIGZDate_00476520 &from, const cIGZDate_00476520 &to, int how)
{
    HMap_00476520::iterator it = map.find(key);
    if (it == map.end())
        return false;
    DateRange475_00476520 r(&(*it).second.list, from, to, false);
    if (r.lo == r.list->end())
        return false;
    {
        cRZDate475_00476520 toDate_00476520(to);
        cRZDate475_00476520 fromDate_00476520(from);
        return r.Coalesce(key, fromDate_00476520, toDate_00476520, how);
    }
}
#pragma code_seg()
// submitted: ploppable-llama; model claude-opus-5-5
// fixes-bug: recorded draft called Do on an empty object; the call is DateRange::Coalesce on the range r (ecx=&r) with two cRZDate copies of the date args
