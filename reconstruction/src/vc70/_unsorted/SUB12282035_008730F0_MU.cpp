// flags: vc70
// Last two output samples of an ADPCM decoder, needed to restart it inside the sound.
struct MssHistory_008730F0 { float prev1, prev2; };

class MssSrc_008730F0 {
public:
	int Start(char *data, int bytes, int samples);   // 0x00872110; bytes: size of the decoded samples
	int Run(float **out, int count);               // 0x00872150: decodes up to count samples
	MssHistory_008730F0 GetHistory();                       // 0x008722D0
	void SetHistory(MssHistory_008730F0 *history);          // 0x00872300
};

struct MssBlockReader_008730F0 {
	char pad_0x00[0x1c];
	MssSrc_008730F0 *src;             // +0x1c
	char *data;              // +0x20 compressed data, 15 bytes for 28 samples
	int pad_0x24;
	int pos;                 // +0x28 sample position
	int historySaved;        // +0x2c
	int started;             // +0x30
	int loopStart;           // +0x34
	int loopEnd;             // +0x38
	MssHistory_008730F0 history;      // +0x3c decoder state at the start of the loop's first block
};

enum { BLOCK_SAMPLES = 28, BLOCK_BYTES = 15 };

// Decodes `count` samples into `buffer` and goes back to the loop start whenever the data runs out.
#pragma code_seg(".text$008730F0")
int __cdecl MssBlockRead_008730F0(MssBlockReader_008730F0 *reader, int count, int unused, float *buffer)
{
	float *dst = buffer;
	MssHistory_008730F0 history;
	int total = 0;
	if (!reader->started)
	{
		int len = reader->loopStart / BLOCK_SAMPLES * BLOCK_SAMPLES;
		reader->src->Start(reader->data, len * 4, len);
		reader->started = 1;
	}
	while (count != 0)
	{
		int n = reader->src->Run(&dst, count);
		total += n;
		dst += n;
		reader->pos += n;
		if (n < count)
		{
			count -= n;
			// Restart at the block that holds the loop start.
			int skip = reader->loopStart % BLOCK_SAMPLES;
			int len = reader->loopEnd - reader->loopStart + skip + 1;
			reader->pos = reader->loopStart - skip;
			reader->src->Start(reader->data + reader->pos / BLOCK_SAMPLES * BLOCK_BYTES, len * 4, len);
			if (!reader->historySaved)
			{
				history = reader->src->GetHistory();
				reader->history.prev1 = history.prev1;
				reader->history.prev2 = history.prev2;
				n = reader->src->Run(&dst, count);
				total += n;
				reader->historySaved = 1;
				dst += n;
				reader->pos += n;
				count -= n;
			}
			else
			{
				// Decode and drop the samples before the loop start.
				float block[2 + BLOCK_SAMPLES];     // the first two are not used
				float *skipped;
				history = reader->history;
				reader->src->SetHistory(&history);
				skipped = block + 2;
				reader->pos += reader->src->Run(&skipped, skip);
			}
		}
		else
			count -= n;
	}
	return total;
}
#pragma code_seg()
// submitted: alfrothull; model claude-opus-5-6
