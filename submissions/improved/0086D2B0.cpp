// flags: vc70
struct LowPassFilter {              // 0x28 bytes, starts with the processor list node
	char pad_0x00[0x18];
	unsigned short priority;             // +0x18 the processor list is sorted by this
	char pad_0x1a[0x28 - 0x1a];
};
struct DriverEntry {
	char pad_0x00[0x14];
	LowPassFilter *lowPass;         // +0x14
	char pad_0x18[0xd4 - 0x18];
	LowPassFilter *processors;      // +0xd4 list head
	char pad_0xd8[0x104 - 0xd8];
};
struct SndVoice {
	char pad_0x00[0x1c];
	unsigned short rate;        // +0x1c sample rate
	char pad_0x1e[0x80 - 0x1e];
};
struct MssHandle {
	short pad_0x00;
	short voice;                // +0x02
};
struct LowPassSettings { int cutoff, sampleRate, gain; };   // 24.8 fixed point

extern DriverEntry *g_b50900;
extern SndVoice *g_b50ae4;

void *FUN_00868a60(int bytes);
void FUN_00868b80(void *block);
void FUN_0086f3a0(LowPassFilter *filter);
void FUN_0086d140(LowPassFilter **head, LowPassFilter *filter);
void FUN_0086d190(LowPassFilter **head, LowPassFilter *filter);
void FUN_0086f3d0(LowPassFilter *filter, LowPassSettings *settings);

// Sets the cutoff frequency of the low-pass filter of a voice. At or above half the voice's sample rate the filter is removed.
#pragma code_seg(".text$0086D2B0")
void FUN_0086d2b0(MssHandle *handle, int cutoff)
{
	LowPassSettings settings = { 0 };
	SndVoice *voice = &g_b50ae4[handle->voice];
	DriverEntry *driver = &g_b50900[handle->voice];
	if (cutoff / (voice->rate * 0.5f) < 1.0f) {
		if (!driver->lowPass) {
			driver->lowPass = (LowPassFilter *)FUN_00868a60(sizeof(LowPassFilter));
			FUN_0086f3a0(driver->lowPass);
			driver->lowPass->priority = 2;
			FUN_0086d140(&driver->processors, driver->lowPass);
		}
		settings.cutoff = cutoff << 8;
		settings.sampleRate = voice->rate << 8;
		settings.gain = 0x100;
		FUN_0086f3d0(driver->lowPass, &settings);
	} else if (driver->lowPass) {
		FUN_0086d190(&driver->processors, driver->lowPass);
		FUN_00868b80(driver->lowPass);
		driver->lowPass = 0;
	}
}
#pragma code_seg()
// submitted: alfrothull; model claude-opus-5-6
// improves: 0086D2B0
