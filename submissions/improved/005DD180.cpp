template <class T> class cRZAutoRefCount
{
public:
    cRZAutoRefCount() : pointer(0) {}
    ~cRZAutoRefCount() { if (pointer) pointer->Release(); }
    T *operator->() const { return pointer; }
    operator T *() const { return pointer; }
    T **AsPPObj() { return &pointer; }
    T *pointer;
};
struct cRZRect
{
    int left, top, right, bottom;
    int Width() const { return right - left; }
    int Height() const { return bottom - top; }
};
struct tBufferFormat                                             // passed by value
{
    int colorType, bitsPerPixel;
    tBufferFormat(int type, int bits) : colorType(type), bitsPerPixel(bits) {}
    tBufferFormat(const tBufferFormat &src) : colorType(src.colorType), bitsPerPixel(src.bitsPerPixel) {}
};
class cIGZBuffer
{
public:
    virtual bool vfn_0x00();
    virtual unsigned AddRef();
    virtual unsigned Release();
    virtual bool Init(int width, int height, tBufferFormat format);   // +0x0C
    virtual void vfn_0x10(); virtual void vfn_0x14();
    virtual bool Lock(int flags);                                // +0x18
    virtual void Unlock(int flags);                              // +0x1C
    virtual void vfn_0x20(); virtual void vfn_0x24(); virtual void vfn_0x28(); virtual void vfn_0x2c();
    virtual const cRZRect &GetArea();                            // +0x30
    virtual void vfn_0x34(); virtual void vfn_0x38(); virtual void vfn_0x3c(); virtual void vfn_0x40(); virtual void vfn_0x44();
    virtual void vfn_0x48(); virtual void vfn_0x4c(); virtual void vfn_0x50(); virtual void vfn_0x54(); virtual void vfn_0x58();
    virtual void vfn_0x5c(); virtual void vfn_0x60(); virtual void vfn_0x64(); virtual void vfn_0x68(); virtual void vfn_0x6c();
    virtual void vfn_0x70(); virtual void vfn_0x74(); virtual void vfn_0x78(); virtual void vfn_0x7c(); virtual void vfn_0x80();
    virtual void vfn_0x84();
    virtual unsigned *GetPixels();                               // +0x88
    virtual int GetStride();                                     // +0x8C
};
class cIGZGraphicSystem
{
public:
    virtual void vfn_0x00(); virtual void vfn_0x04(); virtual void vfn_0x08();
    virtual bool CreateBuffer(cIGZBuffer **buffer);              // +0x0C
};
extern "C" cIGZGraphicSystem *DAT_00b43c9c;
typedef cRZAutoRefCount<cIGZBuffer> BufferPtr;
#pragma code_seg(".text$005DD180")
// returns the average of the four equally sized 32-bit buffers
cIGZBuffer *AverageBuffers(BufferPtr *sources)
{
    cRZRect area = sources[0]->GetArea();
    int width = area.Width();
    int height = area.Height();
    BufferPtr result;
    if (!DAT_00b43c9c->CreateBuffer(result.AsPPObj()))
        return 0;
    if (!result->Init(width, height, tBufferFormat(9, 0x20)))
        return 0;
    if (result->Lock(0x8040))
    {
        if (sources[0]->Lock(0x40))
        {
            if (sources[1]->Lock(0x40))
            {
                if (sources[2]->Lock(0x40))
                {
                    if (sources[3]->Lock(0x40))
                    {
                        unsigned *target = result->GetPixels();
                        unsigned *source0 = sources[0]->GetPixels();
                        unsigned *source1 = sources[1]->GetPixels();
                        unsigned *source2 = sources[2]->GetPixels();
                        unsigned *source3 = sources[3]->GetPixels();
                        int targetStride = result->GetStride();
                        int stride0 = sources[0]->GetStride();
                        int stride1 = sources[1]->GetStride();
                        int stride2 = sources[2]->GetStride();
                        int stride3 = sources[3]->GetStride();
                        for (int y = 0; y < height; ++y)
                        {
                            for (int x = 0; x < width; ++x)
                            {
                                unsigned color0 = source0[x];
                                unsigned color1 = source1[x];
                                unsigned color2 = source2[x];
                                unsigned color3 = source3[x];
                                target[x] = ((((color3 & 0x30303) + (color2 & 0x30303) + (color1 & 0x30303) + (color0 & 0x30303) + 2) & 0xc0c0c)
                                    + (color3 & 0xfcfcfc) + (color2 & 0xfcfcfc) + (color1 & 0xfcfcfc) + (color0 & 0xfcfcfc)) >> 2;
                            }
                            target = (unsigned *)((char *)target + targetStride);
                            source0 = (unsigned *)((char *)source0 + stride0);
                            source1 = (unsigned *)((char *)source1 + stride1);
                            source2 = (unsigned *)((char *)source2 + stride2);
                            source3 = (unsigned *)((char *)source3 + stride3);
                        }
                        sources[3]->Unlock(0x40);
                    }
                    sources[2]->Unlock(0x40);
                }
                sources[1]->Unlock(0x40);
            }
            sources[0]->Unlock(0x40);
        }
        result->Unlock(0x8040);
    }
    if (result)
        result->AddRef();
    return result;
}
#pragma code_seg()
// submitted: noratheexplora; model Claude Opus 5.6
// improves: 005DD180
