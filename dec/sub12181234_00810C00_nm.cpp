#include <vector>
//@@block 00810C00
struct cIGZIStream810 {
    virtual void vfn_0x0(); virtual void vfn_0x4(); virtual void vfn_0x8(); virtual void vfn_0xc();
    virtual void vfn_0x10(); virtual void vfn_0x14(); virtual void vfn_0x18(); virtual void vfn_0x1c();
    virtual void vfn_0x20(); virtual void vfn_0x24(); virtual void vfn_0x28();
    virtual int Skip(int bytes);                  // +0x2c
    virtual void vfn_0x30(); virtual void vfn_0x34();
    virtual bool Read(void* dst, unsigned size);  // +0x38
};
struct cIGZSoundBuffer810 {
    virtual void vfn_0x0(); virtual void vfn_0x4(); virtual void vfn_0x8(); virtual void vfn_0xc();
    virtual void vfn_0x10(); virtual void vfn_0x14();
    virtual void Play(int flags, int pos, int loop);   // +0x18
    virtual bool IsPlaying();                           // +0x1c
};
struct cXADecoder810 {
    bool Decode(const unsigned char* src, unsigned frames);                                    // 0x008115F0
    bool DecodeStereo(const unsigned char* left, const unsigned char* right, unsigned frames); // 0x008117A0
    unsigned BufferedBytes();                                                                   // 0x00811B80
    void Reset();                                                                               // 0x00811C40
    char pad_0x0[0x20];
};
class cMadStream810 {
public:
    char pad_0x0[0x120];
    cIGZIStream810* mpStream;
    char pad_0x124[0x6c];
    cIGZSoundBuffer810* mpSound;
    bool mbAudioOn;
    bool mbAudioPresent;
    char pad_0x196[2];
    cXADecoder810 mDecoder;
    unsigned short mFormatTag;      // 0x1b8
    unsigned short mChannels;       // 0x1ba
    unsigned mSampleRate;           // 0x1bc
    unsigned mBytesPerSecond;       // 0x1c0
    unsigned short mBlockAlign;     // 0x1c4
    unsigned short mBitsPerSample;  // 0x1c6
    char pad_0x1c8[0x18];
    unsigned mAudioFrames;          // 0x1e0
    unsigned mAudioBytes;           // 0x1e4
    unsigned m1e8;
    unsigned mAudioBlocks;          // 0x1ec
    char pad_0x1f0[0x18];
    std::vector<unsigned char> mChannelData[2];

    unsigned ReadHeaderValue(unsigned char** p);   // 0x0080F1B0
    bool ReadAudioHeader();
};

#pragma code_seg(".text$00810C00")
bool cMadStream810::ReadAudioHeader()
{
    unsigned size;
    if (mbAudioOn && mbAudioPresent) {
        std::vector<unsigned char> header;
        if (!mpStream->Read(&size, 4))
            return false;
        size -= 8;
        header.resize(size);
        bool ok = mpStream->Read(header.begin(), size);
        if (!ok)
            return false;
        mFormatTag = 1;
        mChannels = 1;
        mSampleRate = 22050;
        mBitsPerSample = 16;
        mAudioBytes = 0;
        mAudioFrames = 0;
        mAudioBlocks = 0;
        m1e8 = 0;
        unsigned char* p = header.begin() + 4;
        while (p != header.end()) {
            unsigned int tag = *p++;
            unsigned char* cur = p;
            switch (tag) {
            case 0x82:
                mChannels = ReadHeaderValue(&cur);
                break;
            case 0x84:
                mSampleRate = ReadHeaderValue(&cur);
                break;
            case 0x85:
                mAudioFrames = ReadHeaderValue(&cur);
                break;
            case 0xa0:
                if (ReadHeaderValue(&cur) != 10)
                    ok = false;
                break;
            case 0xfc:
            case 0xfd:
                break;
            case 0xff:
                goto done;
            default:
                p += *p + 1;
                continue;
            }
            p = cur;
        }
done:
        mBlockAlign = (unsigned short)(mChannels * mBitsPerSample / 8);
        mBytesPerSecond = mBlockAlign * mSampleRate;
        mDecoder.Reset();
        return ok;
    }
    if (mpStream->Read(&size, 4) && mpStream->Skip(size - 8))
        return true;
    return false;
}
#pragma code_seg()


// submitted: ploppable-llama; model claude-fable-5-2
// improves: 00810C00
