// flags: vc70
// Last two output samples of an ADPCM decoder.
struct MssHistory_00872F30 { float prev1, prev2; };

class MssSrc_00872F30 {
public:
	int Start(char *data, int bytes, int samples);   // 0x00872110; bytes: size of the decoded samples
	int Run(float **out, int count);                  // 0x00872150: decodes up to count samples
	void SetHistory(MssHistory_00872F30 *history);             // 0x00872300
};

struct MssStreamReader_00872F30 {
	char pad_0x00[0x1c];
	MssSrc_00872F30 *src;             // +0x1c
	short *data;             // +0x20 current packet: two history samples, then compressed data
	int samples;             // +0x24 samples in the packet
	int pos;                 // +0x28 sample position in the packet
	int player;              // +0x2c packet player handle
	int consumed;            // +0x30 samples read since the last release
	unsigned char channel;   // +0x34
};

short *__cdecl MssNextPacket_00872F30(int player, int channel, int *samples, int *extra);   // 0x0086E430
void __cdecl MssReleaseSamples_00872F30(int player, int channel, int samples);              // 0x0086E5D0
void __cdecl MssZero_00872F30(void *dst, int bytes);                                        // 0x008688B0

// Decodes `count` samples of a packet stream into `buffer`. When no packet is left it fills the rest
// with silence if anything was decoded; otherwise it returns 0.
#pragma code_seg(".text$00872F30")
int __cdecl MssStreamRead_00872F30(MssStreamReader_00872F30 *reader, int count, int unused, float *buffer)
{
	float *dst = buffer;
	int total = 0;
	if (reader->consumed)
	{
		MssReleaseSamples_00872F30(reader->player, reader->channel, reader->consumed);
		reader->consumed = 0;
	}
	while (count > 0)
	{
		int n = reader->src->Run(&dst, count);
		reader->pos += n;
		dst += n;
		reader->consumed += n;
		total += n;
		if (n < count)
		{
			int extra;
			MssHistory_00872F30 history;
			count -= n;
			reader->data = MssNextPacket_00872F30(reader->player, reader->channel, &reader->samples, &extra);
			if (!reader->data)
				break;
			history.prev1 = (float)reader->data[0];
			history.prev2 = (float)reader->data[1];
			reader->src->SetHistory(&history);
			reader->pos = 0;
			reader->data += 2;
			reader->src->Start((char *)reader->data, reader->samples * 4, reader->samples);
		}
		else
			count -= n;
	}
	if (count > 0 && reader->consumed)
	{
		MssZero_00872F30(dst, count * 4);
		total += count;
	}
	return total;
}
#pragma code_seg()
// submitted: alfrothull; model claude-opus-5-6
