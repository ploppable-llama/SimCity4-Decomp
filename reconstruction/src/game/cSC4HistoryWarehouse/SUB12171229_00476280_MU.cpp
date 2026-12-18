#include <map>
#include <list>
class cIGZDate_00476280;
struct cRZDate475_00476280 {
    void *vtbl;
    unsigned day;
    cRZDate475_00476280(const cIGZDate_00476280 &d);
};
struct Entry475_00476280 { int value; void *dateVtbl; unsigned day; };
typedef std::list<Entry475_00476280> EntryList475_00476280;
struct HistEntry_00476280 { EntryList475_00476280 list; int max; HistEntry_00476280() : max(0) {} };
typedef std::map<unsigned long, HistEntry_00476280> HMap_00476280;
struct DateRange475_00476280 {
    EntryList475_00476280::iterator lo;
    EntryList475_00476280::iterator hi;
    unsigned startDay;
    EntryList475_00476280 *list;
    DateRange475_00476280(EntryList475_00476280 *l, const cIGZDate_00476280 &from, const cIGZDate_00476280 &to, bool expand);
};
class cSC4HistoryWarehouse_00476280 {
public:
    virtual int QueryInterface();
    virtual int AddRef();
    virtual int Release();
    virtual int Init();
    virtual int Shutdown();
    virtual int GetCount();
    virtual int GetTrend_00476280();
    virtual bool GetMinMaxAverage(unsigned long key, const cIGZDate_00476280 &d1, const cIGZDate_00476280 &d2, float &mn, float &mx, float &avg);
    virtual bool GetPoint_00476280(unsigned long key, const cIGZDate_00476280 &d, float &v);
    int pad_0x4, pad_0x8;
    HMap_00476280 map;
};
#pragma code_seg(".text$00476280")
bool cSC4HistoryWarehouse_00476280::GetMinMaxAverage(unsigned long key, const cIGZDate_00476280 &d1, const cIGZDate_00476280 &d2, float &mn, float &mx, float &avg)
{
    HMap_00476280::iterator it = map.find(key);
    if (it == map.end())
        return false;
    if ((*it).second.list.empty())
        return false;
    DateRange475_00476280 r(&(*it).second.list, d1, d2, false);
    float sum = 0.0f;
    float count = 0.0f;
    mn = 3.4028235e+38f;
    mx = -3.4028235e+38f;
    bool f2, f1;
    f2 = f1 = false;
    if (r.lo != r.list->end()) {
        for (EntryList475_00476280::iterator n = r.lo; n != r.hi; ++n) {
            cRZDate475_00476280 a(d1);
            if ((*n).day == a.day)
                f1 = true;
            cRZDate475_00476280 b(d2);
            if ((*n).day == b.day)
                f2 = true;
            float v = (float)(*n).value;
            sum += v;
            if (v < mn)
                mn = v;
            if ((float)(*n).value > mx)
                mx = (float)(*n).value;
            count += 1.0f;
        }
    }
    float val;
    if (!f1 && GetPoint_00476280(key, d1, val)) {
        sum = val + sum;
        if (val < mn)
            mn = val;
        if (val > mx)
            mx = val;
        count += 1.0f;
    }
    if (!f2 && GetPoint_00476280(key, d2, val)) {
        sum = val + sum;
        if (val < mn)
            mn = val;
        if (val > mx)
            mx = val;
        count += 1.0f;
    }
    avg = sum / count;
    return true;
}
#pragma code_seg()
// submitted: ploppable-llama; model claude-opus-5-5
