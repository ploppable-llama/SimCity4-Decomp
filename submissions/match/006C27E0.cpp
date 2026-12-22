#include <vector>
#include <list>
#include <algorithm>
// cSC4Lot traffic source: rebuilds the trips that start at this lot (006C27E0)
struct Trip
{
    std::vector<char> path;
    std::vector<char> transfers;
    unsigned travellers;                        // +0x18
    unsigned char purpose;
    unsigned char wealth;
    unsigned char flags;
    unsigned char state;
    short destinationX, destinationZ;
    float cost;                            // +0x24
    int field_0x28;
    Trip(int count, unsigned char tripPurpose, unsigned char tripWealth, unsigned char tripFlags, unsigned char tripState)
    {
        travellers = count;
        purpose = tripPurpose;
        flags = tripFlags;
        cost = 0.0f;
        state = tripState;
        wealth = tripWealth;
    }
};
typedef std::list<Trip> TripList;
struct cISC4Lot
{
    virtual void vfn_0x00(); virtual void vfn_0x04(); virtual void vfn_0x08(); virtual void vfn_0x0c(); virtual void vfn_0x10();
    virtual void vfn_0x14(); virtual void vfn_0x18(); virtual void vfn_0x1c(); virtual void vfn_0x20(); virtual void vfn_0x24();
    virtual void vfn_0x28(); virtual void vfn_0x2c(); virtual void vfn_0x30(); virtual void vfn_0x34(); virtual void vfn_0x38();
    virtual void vfn_0x3c(); virtual void vfn_0x40(); virtual void vfn_0x44(); virtual void vfn_0x48(); virtual void vfn_0x4c();
    virtual void vfn_0x50();
    virtual void GetLocation(int &x, int &z);              // +0x54
    virtual void vfn_0x58(); virtual void vfn_0x5c(); virtual void vfn_0x60(); virtual void vfn_0x64(); virtual void vfn_0x68();
    virtual void vfn_0x6c();
    virtual bool vfn_0x70();
    virtual void vfn_0x74(); virtual void vfn_0x78();
    virtual int GetZoneType();                             // +0x7C
    virtual void vfn_0x80(); virtual void vfn_0x84(); virtual void vfn_0x88(); virtual void vfn_0x8c(); virtual void vfn_0x90();
    virtual bool vfn_0x94();
    virtual void vfn_0x98(); virtual void vfn_0x9c(); virtual void vfn_0xa0(); virtual void vfn_0xa4(); virtual void vfn_0xa8();
    virtual void vfn_0xac(); virtual void vfn_0xb0(); virtual void vfn_0xb4(); virtual void vfn_0xb8(); virtual void vfn_0xbc();
    virtual void vfn_0xc0(); virtual void vfn_0xc4(); virtual void vfn_0xc8(); virtual void vfn_0xcc(); virtual void vfn_0xd0();
    virtual void vfn_0xd4(); virtual void vfn_0xd8(); virtual void vfn_0xdc();
    virtual unsigned short GetCapacity(unsigned developerType); // +0xE0
    virtual void vfn_0xe4(); virtual void vfn_0xe8();
    virtual int vfn_0xec();
};
struct Fraction { float value; Fraction(float number) : value(number) {} };
struct cTrafficRates                       // 0xB43DA4
{
    virtual void vfn_0x00(); virtual void vfn_0x04(); virtual void vfn_0x08(); virtual void vfn_0x0c(); virtual void vfn_0x10();
    virtual void vfn_0x14(); virtual void vfn_0x18(); virtual void vfn_0x1c(); virtual void vfn_0x20(); virtual void vfn_0x24();
    virtual void vfn_0x28(); virtual void vfn_0x2c(); virtual void vfn_0x30(); virtual void vfn_0x34(); virtual void vfn_0x38();
    virtual void vfn_0x3c(); virtual void vfn_0x40(); virtual void vfn_0x44(); virtual void vfn_0x48(); virtual void vfn_0x4c();
    virtual void vfn_0x50(); virtual void vfn_0x54(); virtual void vfn_0x58(); virtual void vfn_0x5c(); virtual void vfn_0x60();
    virtual void vfn_0x64(); virtual void vfn_0x68(); virtual void vfn_0x6c(); virtual void vfn_0x70(); virtual void vfn_0x74();
    virtual Fraction GetTripRate(int x, int z);             // +0x78
};
struct cTrafficShares                      // 0xB43DA8
{
    virtual void vfn_0x00(); virtual void vfn_0x04(); virtual void vfn_0x08(); virtual void vfn_0x0c(); virtual void vfn_0x10();
    virtual void vfn_0x14(); virtual void vfn_0x18(); virtual void vfn_0x1c(); virtual void vfn_0x20(); virtual void vfn_0x24();
    virtual void vfn_0x28(); virtual void vfn_0x2c(); virtual void vfn_0x30(); virtual void vfn_0x34(); virtual void vfn_0x38();
    virtual void vfn_0x3c(); virtual void vfn_0x40(); virtual void vfn_0x44(); virtual void vfn_0x48(); virtual void vfn_0x4c();
    virtual void vfn_0x50(); virtual void vfn_0x54(); virtual void vfn_0x58(); virtual void vfn_0x5c(); virtual void vfn_0x60();
    virtual void vfn_0x64();
    virtual void GetWealthShares(int wealth, std::vector<Fraction> &shares); // +0x68
    virtual float GetTripsPerJob();                         // +0x6C
};
extern cTrafficRates *gTrafficRates;
extern cTrafficShares *gTrafficShares;
struct cISC4TrafficSource
{
    virtual void vfn_0x00(); virtual void vfn_0x04(); virtual void vfn_0x08(); virtual void vfn_0x0c();
    virtual void UpdateTrips();                            // +0x10
};
// codegen-only: __forceinline on the three rounding helpers, the original has no calls for them and plain inline leaves some
__forceinline int RoundToInt(float value)
{
    float shifted = value + 12582912.0f;
    return *reinterpret_cast<int *>(&shifted) - 0x4b400000;
}
__forceinline int FloorToInt(float value)
{
    int result = RoundToInt(value - 0.5f);
    if (value == (float)(result + 1))
        ++result;
    return result;
}
__forceinline int CeilToInt(float value)
{
    float raised = 0.5f + value;
    int result = RoundToInt(raised);
    if (value == (float)(result - 1))
        --result;
    return result;
}
// TODO(layout): members between the two interface pointers are not named yet
struct cSC4LotBase : cISC4Lot { char pad_0x04[0x18]; };
class cSC4Lot : public cSC4LotBase, public cISC4TrafficSource
{
public:
    virtual void UpdateTrips();

    char pad_0x20[0x84 - 0x20];
    TripList trips;                        // +0x84
    unsigned char wealthRoll;              // +0x88
};
#pragma code_seg(".text$006C27E0")
void cSC4Lot::UpdateTrips()
{
    int x, z;
    GetLocation(x, z);
    unsigned short counts[3] = {0, 0, 0};
    unsigned short total = 0;
    unsigned char purpose;
    switch (GetZoneType())
    {
    case 1:
    case 2:
    case 3:
        if (vfn_0x94())
        {
            float rate = gTrafficRates->GetTripRate(x, z).value;
            purpose = 0;
            int wealth = 1;
            unsigned short residents = GetCapacity(0x1010);
            if (residents == 0)
            {
                residents = GetCapacity(0x1020);
                if (residents > 0)
                {
                    purpose = 1;
                    wealth = 2;
                }
                if (residents == 0)
                {
                    residents = GetCapacity(0x1030);
                    if (residents > 0)
                    {
                        purpose = 2;
                        wealth = 3;
                    }
                }
            }
            if (residents != 0)
            {
                total = std::max<unsigned>(FloorToInt(residents * rate), 1);
                std::vector<Fraction> shares(3, Fraction(0.0f));
                gTrafficShares->GetWealthShares(wealth, shares);
                if (total < 50)
                {
                    unsigned char sum = 1;
                    for (int i = 0; i < 3; ++i)
                    {
                        sum += RoundToInt(shares[i].value * 100.0f);
                        if (wealthRoll < sum)
                        {
                            counts[i] = total;
                            break;
                        }
                    }
                }
                else
                {
                    for (int i = 0; i < 3; ++i)
                        counts[i] = RoundToInt(shares[i].value * total);
                }
            }
        }
        else
            purpose = 0;
        break;
    case 7:
    case 8:
    case 9:
        if (!vfn_0x70() || vfn_0xec() != 0)
            return;
        purpose = 3;
        if (vfn_0x94())
        {
            cTrafficShares *source = gTrafficShares;
            float jobs = (float)(int)(GetCapacity(0x4400) + GetCapacity(0x4300) + GetCapacity(0x4200) + GetCapacity(0x4100));
            total = counts[2] = CeilToInt(source->GetTripsPerJob() * jobs);
        }
        break;
    default:
        return;
    }
    TripList::iterator end = trips.end();
    if (total == 0)
    {
        if (!trips.empty() && ((*trips.begin()).flags & 2))
            return;
        trips.clear();
        trips.push_back(Trip(1, purpose, 0, 2, 0));
        return;
    }
    TripList::iterator it = trips.begin();
    while (it != end)
    {
        if ((*it).flags & 2)
            it = trips.erase(it);
        else
            ++it;
    }
    for (int wealth = 0; wealth < 3; ++wealth)
    {
        unsigned wanted = counts[wealth];
        unsigned present = 0;
        it = trips.begin();
        while (it != end)
        {
            if ((*it).purpose != purpose)
                it = trips.erase(it);
            else
            {
                if ((*it).wealth == wealth)
                    present += (*it).travellers;
                ++it;
            }
        }
        if (present < wanted)
        {
            unsigned short missing = wanted - present;
            bool found = false;
            for (it = trips.begin(); it != end && missing > 0; ++it)
            {
                if ((*it).wealth == wealth)
                {
                    found = true;
                    if ((*it).state == 4 || (*it).state == 5)
                    {
                        (*it).travellers += missing;
                        missing = 0;
                    }
                }
            }
            if (missing != 0)
                trips.push_back(Trip(missing, purpose, wealth, 0, found ? 4 : 0));
        }
        else if (present > wanted)
        {
            unsigned short excess = present - wanted;
            it = trips.begin();
            while (it != end && excess > 0)
            {
                if ((*it).wealth == wealth && (*it).state == 4)
                {
                    Trip &trip = *it;
                    if (trip.travellers > excess)
                    {
                        trip.travellers -= excess;
                        excess = 0;
                        ++it;
                    }
                    else
                    {
                        excess -= trip.travellers;
                        it = trips.erase(it);
                    }
                }
                else
                    ++it;
            }
            it = trips.begin();
            while (it != end && excess > 0)
            {
                if ((*it).wealth == wealth)
                {
                    Trip &trip = *it;
                    if (trip.travellers > excess)
                    {
                        trip.travellers -= excess;
                        excess = 0;
                        ++it;
                    }
                    else
                    {
                        excess -= trip.travellers;
                        it = trips.erase(it);
                    }
                }
                else
                    ++it;
            }
        }
    }
}
#pragma code_seg()
// submitted: noratheexplora; model Claude Opus 5.6
