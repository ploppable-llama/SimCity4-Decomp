// flags: vc70
// Last two output samples of an ADPCM decoder, needed to restart it at a loop point.
struct MssHistory { float prev1, prev2; };

class MssSrc {
public:
	void (*decode)(int *count);
	char pad_0x04[0x98 - 0x04];
	float prev1;                   // +0x98
	float prev2;                   // +0x9c
	MssHistory GetHistory();
};

#pragma code_seg(".text$008722D0")
MssHistory MssSrc::GetHistory()
{
	MssHistory history;
	history.prev1 = prev1;
	history.prev2 = prev2;
	return history;
}
#pragma code_seg()
// submitted: alfrothull; model claude-opus-5-6
