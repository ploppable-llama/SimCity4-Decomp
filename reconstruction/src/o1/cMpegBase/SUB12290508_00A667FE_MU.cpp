// flags: o1
// Source: modelled on the MPEG frame header parsing of the mpg123 project
// (www.mpg123.de), function decode_header (src/libmpg123/parse.c in current
// versions): the lsf / mpeg25 fields, the sampling rate index (lsf * 3, or + 6
// for MPEG 2.5) and the layer 3 frame size (bitrate * 144000 / rate, minus 4).
// Adapted to the game's binary; no mpg123 text is reproduced.
// Licence: mpg123 is LGPL-2.1 according to its web site and COPYING file. I
// did not check which terms applied to versions from the time of the game.
extern "C" int printf(const char *format, ...);
extern int g_mpegSampleRates_00A667FE[];          // 0x00AF3538
extern short g_mpegBitrates_00A667FE[2][3][16];   // 0x00AF3478 [lsf][layer - 1][index], kbit/s
// TODO(layout): only the members this function touches are placed.
class cMpegBase_00A667FE {
public:
    int ProcessHeader(unsigned long header);
    char pad_0x0[0x2484];
    int mSampleRate;            // 0x2484
    int mOutputRate;            // 0x2488
    char pad_0x248c[4];
    unsigned char mLayer;       // 0x2490
    char pad_0x2491[3];
    int mBitrate;               // 0x2494
    int mFrameSize;             // 0x2498
    char pad_0x249c[0x4a0d - 0x249c];
    unsigned char mMpeg25;      // 0x4a0d
    unsigned char mLsf;         // 0x4a0e
    unsigned char mSfreqIndexLsf; // 0x4a0f
    char pad_0x4a10;
    unsigned char mId;          // 0x4a11
    unsigned char mProtection;  // 0x4a12
    unsigned char mBitrateIndex; // 0x4a13
    unsigned char mSfreqIndex;  // 0x4a14
    unsigned char mPadding;     // 0x4a15
    unsigned char mMode;        // 0x4a16
    unsigned char mModeExt;     // 0x4a17
    unsigned char mCopyright;   // 0x4a18
    unsigned char mOriginal;    // 0x4a19
    char pad_0x4a1a[2];
    int mSamplesPerSlot;        // 0x4a1c
    char pad_0x4a20[0x4a40 - 0x4a20];
    int mChannels;              // 0x4a40
};
#pragma code_seg(".text$00A667FE")
int cMpegBase_00A667FE::ProcessHeader(unsigned long header)
{
    if ((header & 0xfff00000) != 0xfff00000)
    {
        return -1;
    }
    // the header fields, from the highest bit down
    mId = (header >> 19) & 1;
    unsigned char layer = 4 - ((header >> 17) & 3);
    mLayer = layer;
    mProtection = (header >> 16) & 1;
    mBitrateIndex = (header >> 12) & 0xf;
    unsigned char padding = (header >> 9) & 1;
    mPadding = padding;
    unsigned char mode = (header >> 6) & 3;
    mMode = mode;
    mModeExt = (header >> 4) & 3;
    mCopyright = (header >> 3) & 1;
    mOriginal = (header >> 2) & 1;
    if (header & 0x100000)
    {
        mLsf = mId == 0;
        mMpeg25 = 0;
    }
    else
    {
        mLsf = 1;
        mMpeg25 = 1;
    }
    if (mMpeg25)
    {
        mSfreqIndex = ((header >> 10) & 3) + 6;
    }
    else
    {
        mSfreqIndex = mLsf * 3 + ((header >> 10) & 3);
        mSfreqIndexLsf = (mLsf ? 0 : 3) + ((header >> 10) & 3);
    }
    mChannels = mode == 3 ? 1 : 2;
    mSampleRate = mOutputRate = g_mpegSampleRates_00A667FE[mSfreqIndex];
    mSamplesPerSlot = mChannels * 32;
    if (mBitrateIndex == 0)
    {
        printf("CMpegBase::ProcessHeader returning -1");
        return -1;
    }
    mBitrate = g_mpegBitrates_00A667FE[mLsf][layer - 1][mBitrateIndex];
    if (layer == 1)
    {
        return -1;
    }
    mFrameSize = mBitrate * 144000 / mSampleRate;
    if (layer == 3 && mLsf)
    {
        mFrameSize >>= 1;
    }
    if (padding)
    {
        mFrameSize++;
    }
    mFrameSize -= 4;
    return 0;
}
#pragma code_seg()
// submitted: alfrothull; model claude-opus-5-6
