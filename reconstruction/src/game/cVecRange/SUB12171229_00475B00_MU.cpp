#include <list>
struct cIGZDate_00475B00 {
    virtual void vfn_0x00_00475B00(); virtual void vfn_0x04_00475B00(); virtual void vfn_0x08_00475B00(); virtual void vfn_0x0c_00475B00();
    virtual void vfn_0x10_00475B00(); virtual void vfn_0x14_00475B00(); virtual void vfn_0x18_00475B00(); virtual void vfn_0x1c_00475B00();
    virtual void vfn_0x20_00475B00(); virtual void vfn_0x24_00475B00(); virtual void vfn_0x28_00475B00(); virtual void vfn_0x2c_00475B00();
    virtual void vfn_0x30_00475B00(); virtual void vfn_0x34_00475B00(); virtual void vfn_0x38_00475B00(); virtual void vfn_0x3c_00475B00();
    virtual void vfn_0x40_00475B00(); virtual void vfn_0x44_00475B00(); virtual void vfn_0x48_00475B00(); virtual void vfn_0x4c_00475B00();
    virtual void vfn_0x50_00475B00(); virtual void vfn_0x54_00475B00(); virtual void vfn_0x58_00475B00(); virtual void vfn_0x5c_00475B00();
    virtual void vfn_0x60_00475B00(); virtual void vfn_0x64_00475B00();
    virtual unsigned DayNumber() const;
};
struct cDate475_00475B00 {
    void *vtbl;
    unsigned day;
    cDate475_00475B00(const cIGZDate_00475B00 &d);
};
struct Entry475_00475B00 {
    int value;
    void *dateVtbl;
    unsigned day;
};
typedef std::list<Entry475_00475B00> EntryList475_00475B00;
struct DateRange475_00475B00 {
    EntryList475_00475B00::iterator lo;
    EntryList475_00475B00::iterator hi;
    unsigned startDay;
    EntryList475_00475B00 *list;
    DateRange475_00475B00(EntryList475_00475B00 *l, const cIGZDate_00475B00 &from, const cIGZDate_00475B00 &to, bool expand);
};

#pragma code_seg(".text$00475B00")
DateRange475_00475B00::DateRange475_00475B00(EntryList475_00475B00 *l, const cIGZDate_00475B00 &from, const cIGZDate_00475B00 &to, bool expand)
{
    list = l;
    bool foundLo = false;
    bool foundHi = false;
    startDay = from.DayNumber();
    if (expand && !l->empty())
    {
        unsigned lastDay = l->back().day;
        if (from.DayNumber() > lastDay)
        {
            lo = hi = l->end();
            if (lo != l->begin())
                --lo;
            return;
        }
        unsigned firstDay = l->front().day;
        if (to.DayNumber() < firstDay)
        {
            lo = hi = l->begin();
            if (hi != l->end())
                ++hi;
            return;
        }
    }
    for (EntryList475_00475B00::iterator it = l->begin(); it != l->end(); ++it)
    {
        if (!foundLo)
        {
            cDate475_00475B00 toDate_00475B00(to);
            if (it->day > toDate_00475B00.day)
            {
                if (expand)
                {
                    lo = hi = it;
                    if (lo != l->begin())
                        --lo;
                    if (hi != l->end())
                        ++hi;
                    return;
                }
                break;
            }
            cDate475_00475B00 fromDate_00475B00(from);
            if (it->day < fromDate_00475B00.day)
                continue;
            lo = it;
            foundLo = true;
        }
        if (!foundHi)
        {
            cDate475_00475B00 toDate_00475B00(to);
            if (it->day > toDate_00475B00.day)
            {
                hi = it;
                foundHi = true;
                EntryList475_00475B00::iterator next = lo;
                if (next != l->end())
                    ++next;
                if (expand && next == it)
                {
                    if (lo != l->begin())
                        --lo;
                    if (hi != l->end())
                        ++hi;
                }
            }
        }
        if (foundLo && foundHi)
            break;
    }
    if (!foundLo)
        lo = l->end();
    if (!foundHi)
        hi = l->end();

}
#pragma code_seg()
// submitted: ploppable-llama; model claude-opus-5-5
// improves: 00475B00
// submitted: ploppable-llama; model claude-opus-5-5
