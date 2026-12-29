// flags: /G6
typedef unsigned int uint32_t;

struct tPathQueue_005304B0                                    // std::deque of path nodes, see 0x00530130
{
	uint32_t size() const;                           // 0x00530130
	char pad_0x00[0x28];
};
class cSC4Automaton_005304B0
{
public:
	virtual void vfn_0x00();
	virtual void vfn_0x04();
	virtual void vfn_0x08();
	virtual void vfn_0x0c();
	virtual void vfn_0x10();
	virtual void vfn_0x14();
	virtual void vfn_0x18();
	virtual void vfn_0x1c();
	virtual void vfn_0x20();
	virtual void vfn_0x24();
	virtual void vfn_0x28();
	virtual void vfn_0x2c();
	virtual void vfn_0x30();
	virtual void vfn_0x34();
	virtual void vfn_0x38();
	virtual void vfn_0x3c();
	virtual void vfn_0x40();
	virtual void vfn_0x44();
	virtual void vfn_0x48();
	virtual void vfn_0x4c();
	virtual void vfn_0x50();
	virtual void vfn_0x54();
	virtual void vfn_0x58();
	virtual void vfn_0x5c();
	virtual void vfn_0x60();
	virtual void vfn_0x64();
	virtual void vfn_0x68();
	virtual void vfn_0x6c();
	virtual void vfn_0x70();
	virtual void vfn_0x74();
	virtual void vfn_0x78();
	virtual bool CheckAutomataFlag(uint32_t flags); // +0x7c
	bool ShouldCollide(cSC4Automaton_005304B0 *other); // 0x005059C0
};
class cSC4EmergencyVehicle_005304B0 : public cSC4Automaton_005304B0
{
public:
	bool ShouldCollide(cSC4Automaton_005304B0 *other);

	char pad_0x04[0x204 - 4];
	tPathQueue_005304B0 path;                                 // +0x204
	int firstTarget;                                 // +0x22c, start position of the target queue
	char pad_0x230[0xc];
	int lastTarget;                                  // +0x23c, end position of the target queue
};

// An emergency vehicle on duty only collides with others on duty: always while the other one does not have flag 0x20,
// otherwise when this one has no targets left and is near the end of its path.
#pragma code_seg(".text$005304B0")
bool cSC4EmergencyVehicle_005304B0::ShouldCollide(cSC4Automaton_005304B0 *other)
{
	bool result = false;
	if (!CheckAutomataFlag(0x80))
		result = cSC4Automaton_005304B0::ShouldCollide(other);
	else if (other != this && other && other->CheckAutomataFlag(0x80))
	{
		if (!other->CheckAutomataFlag(0x20))
			result = true;
		else if (lastTarget == firstTarget && path.size() < 3)
			result = true;
	}
	return result;
}
#pragma code_seg()
// submitted: alfrothull; model claude-opus-5-6
