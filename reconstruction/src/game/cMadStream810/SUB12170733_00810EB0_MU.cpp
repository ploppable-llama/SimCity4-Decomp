#include <vector>
//@@block 00810EB0
struct cIGZIStream810_00810EB0 {
    virtual void vfn_0x0_00810EB0(); virtual void vfn_0x4_00810EB0(); virtual void vfn_0x8_00810EB0(); virtual void vfn_0xc_00810EB0();
    virtual void vfn_0x10_00810EB0(); virtual void vfn_0x14_00810EB0(); virtual void vfn_0x18_00810EB0(); virtual void vfn_0x1c_00810EB0();
    virtual void vfn_0x20_00810EB0(); virtual void vfn_0x24_00810EB0(); virtual void vfn_0x28_00810EB0();
    virtual void Skip(int bytes);                 // +0x2c
    virtual void vfn_0x30_00810EB0(); virtual void vfn_0x34_00810EB0();
    virtual bool Read(void* dst, unsigned size);  // +0x38
};
struct cIGZSoundBuffer810_00810EB0 {
    virtual void vfn_0x0_00810EB0(); virtual void vfn_0x4_00810EB0(); virtual void vfn_0x8_00810EB0(); virtual void vfn_0xc_00810EB0();
    virtual void vfn_0x10_00810EB0(); virtual void vfn_0x14_00810EB0();
    virtual void Play(int flags, int pos, int loop);   // +0x18
    virtual bool IsPlaying();                           // +0x1c
};
struct cXADecoder810_00810EB0 {
    bool Decode(const unsigned char* src, unsigned frames);                                    // 0x008115F0
    bool DecodeStereo(const unsigned char* left, const unsigned char* right, unsigned frames); // 0x008117A0
    unsigned BufferedBytes();                                                                   // 0x00811B80
    char pad_0x0[0x22];
};
class cMadStream810_00810EB0 {
public:
    char pad_0x0[0x120];
    cIGZIStream810_00810EB0* mpStream;
    char pad_0x124[0x6c];
    cIGZSoundBuffer810_00810EB0* mpSound;
    bool mbAudioOn;
    bool mbAudioPresent;
    char pad_0x196[2];
    cXADecoder810_00810EB0 mDecoder;
    unsigned short mChannels;
    char pad_0x1bc[0x28];
    unsigned mAudioBytes;
    char pad_0x1e8[4];
    unsigned mAudioBlocks;
    char pad_0x1f0[0x18];
    std::vector<unsigned char> mChannelData[2];

    bool ReadAudioBlock();
};


// vector::resize(n, x) with the fill value passed by const reference
__forceinline void ResizeTo_00810EB0(std::vector<unsigned char>& v, unsigned n, const unsigned char& x) {
    if (n < v.size()) v.erase(v.begin() + n, v.end());
    else v.insert(v.end(), n - v.size(), x);
}
#pragma code_seg(".text$00810EB0")

bool cMadStream810_00810EB0::ReadAudioBlock()
{
    if (mbAudioOn && mbAudioPresent) {
        cIGZIStream810_00810EB0* stream = mpStream;
        unsigned blockSize;
        unsigned dataSize;
        bool ok = stream->Read(&blockSize, 4) && stream->Read(&dataSize, 4);
        if (!ok)
            return false;
        mAudioBytes += dataSize;
        mAudioBlocks++;
        unsigned channels = mChannels;
        unsigned offsets[3];
        unsigned i;
        for (i = 0; ok && i < channels; i++)
            ok = ok && stream->Read(&offsets[i], 4);
        offsets[i] = blockSize - 4 * (i + 3);
        unsigned len = offsets[1] - offsets[0] - 4;
        for (unsigned j = 0; ok && j < channels; j++) {
            ResizeTo_00810EB0(mChannelData[j], len, (unsigned char)0);
            unsigned tag;
            ok = ok && stream->Read(&tag, 4) && stream->Read(mChannelData[j].begin(), len);
        }
        if (!ok)
            return false;
        unsigned frames = len / 15;
        bool result;
        if (channels == 2)
            result = mDecoder.DecodeStereo(mChannelData[0].begin(), mChannelData[1].begin(), frames);
        else
            result = mDecoder.Decode(mChannelData[0].begin(), frames);
        if (result && !mpSound->IsPlaying() && mDecoder.BufferedBytes() > 0x20a8a)
            mpSound->Play(0x400, 0, 1);
        return result;
    }
    else {
        unsigned size;
        if (mpStream->Read(&size, 4))
            mpStream->Skip(size - 8);
        return true;
    }
}
#pragma code_seg()
// submitted: ploppable-llama; model claude-opus-5-5
