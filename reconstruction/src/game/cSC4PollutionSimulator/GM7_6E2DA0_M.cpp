struct cISCPropertyHolder;
struct cISC4Occupant { virtual void v0(); virtual void v1(); virtual void v2(); virtual void v3(); virtual void v4(); virtual void v5(); virtual cISCPropertyHolder *AsPropertyHolder(); };
bool __cdecl GetPropertyValue(cISCPropertyHolder *h, unsigned long id, unsigned long *out);
struct cSC4PollutionSimulator { bool GetMaxCapacity(unsigned long id, cISC4Occupant *occ, unsigned long &out) const; };
#pragma code_seg(".text$006E2DA0")
bool cSC4PollutionSimulator::GetMaxCapacity(unsigned long id, cISC4Occupant *occ, unsigned long &out) const
{
	out = 0;
	return GetPropertyValue(occ->AsPropertyHolder(), id, &out);
}
#pragma code_seg()
