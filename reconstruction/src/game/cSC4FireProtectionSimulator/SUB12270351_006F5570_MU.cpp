// flags: o2
// Hands out a free unit of a protection station: *unitID is 0 for any free unit. Interface names inferred.
class cISC4Occupant_006F5570;
class cSC4ProtectionHost_006F5570
{
public:
	virtual void vfn_0x00_006F5570(); virtual void vfn_0x04_006F5570(); virtual void vfn_0x08_006F5570(); virtual void vfn_0x0c_006F5570();
	virtual void vfn_0x10_006F5570(); virtual void vfn_0x14_006F5570(); virtual void vfn_0x18_006F5570(); virtual void vfn_0x1c_006F5570();
	virtual void vfn_0x20_006F5570(); virtual void vfn_0x24_006F5570();
	virtual bool ProtectionSetStationAvailabilityFlags_006F5570(cISC4Occupant_006F5570 *station, unsigned long units);   // +0x28
};
class cISC4ProtectionSimulator_006F5570
{
public:
	virtual void vfn_0x00_006F5570(); virtual void vfn_0x04_006F5570(); virtual void vfn_0x08_006F5570(); virtual void vfn_0x0c_006F5570();
	virtual void vfn_0x10_006F5570(); virtual void vfn_0x14_006F5570(); virtual void vfn_0x18_006F5570();
	virtual bool GetDispatchesAtStation_006F5570(cISC4Occupant_006F5570 *station, unsigned long *units, unsigned long *firstID, unsigned long *unitCount);   // +0x1c
	virtual void vfn_0x20_006F5570();
	virtual bool DispatchFromStation(cISC4Occupant_006F5570 *station, unsigned long *unitID);   // +0x24
};
// the host lies in front of this interface in the simulator object
class cSC4ProtectionSimulator_006F5570 : public cSC4ProtectionHost_006F5570, public cISC4ProtectionSimulator_006F5570
{
public:
	virtual bool DispatchFromStation(cISC4Occupant_006F5570 *station, unsigned long *unitID);
};
#pragma code_seg(".text$006F5570")
bool cSC4ProtectionSimulator_006F5570::DispatchFromStation(cISC4Occupant_006F5570 *station, unsigned long *unitID)
{
	unsigned long unitCount;
	unsigned long units;
	unsigned long firstID = 0;
	GetDispatchesAtStation_006F5570(station, &units, &firstID, &unitCount);
	int used = 0;
	for (unsigned long mask = 1; mask; mask <<= 1)
		if (units & mask)
			++used;
	unsigned long unit;
	unsigned long bit;   // left unset when the station has no units, as in the binary
	if (*unitID > 0)
	{
		unit = *unitID - firstID;
		if (unit <= unitCount)
			bit = 1 << unit;
		else
			return false;
	}
	else
	{
		for (unit = 0; unit < unitCount; ++unit)
		{
			bit = 1 << unit;
			if (units & bit)
				break;
		}
	}
	units &= ~bit;
	unsigned long newID = firstID + unit;   // formed before the call, stored after it
	ProtectionSetStationAvailabilityFlags_006F5570(station, units);
	*unitID = newID;
	return true;
}
#pragma code_seg()
// submitted: noratheexplora; model Claude Opus 5.6
