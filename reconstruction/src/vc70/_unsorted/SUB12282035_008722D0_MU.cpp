// flags: vc70
// Last two output samples of an ADPCM decoder, needed to restart it at a loop point.
struct MssHistory_008722D0 { float prev1, prev2; };

class MssSrc_008722D0 {
public:
	void (*decode)(int *count);
	char pad_0x04[0x98 - 0x04];
	float prev1;                   // +0x98
	float prev2;                   // +0x9c
	MssHistory_008722D0 GetHistory();
};

#pragma code_seg(".text$008722D0")
MssHistory_008722D0 MssSrc_008722D0::GetHistory()
{
	MssHistory_008722D0 history;
	history.prev1 = prev1;
	history.prev2 = prev2;
	return history;
}
#pragma code_seg()
// submitted: alfrothull; model claude-opus-5-6
