#include <vector>
struct G191_00556380_00556380_00556380 {
	char pad_0xad[0x2b8];
	std::vector<unsigned long> v;
	void AddTrailer(unsigned long t);
};
#pragma code_seg(".text$00556380")
void G191_00556380_00556380_00556380::AddTrailer(unsigned long t)
{
	v.push_back(t);
}
#pragma code_seg()
