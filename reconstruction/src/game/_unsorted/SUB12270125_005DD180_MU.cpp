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
struct tBufferFormat_005DD180                                             // passed by value
{
    int colorType, bitsPerPixel;
    tBufferFormat_005DD180(int type, int bits) : colorType(type), bitsPerPixel(bits) {}
    tBufferFormat_005DD180(const tBufferFormat_005DD180 &src) : colorType(src.colorType), bitsPerPixel(src.bitsPerPixel) {}
};
class cIGZBuffer
{
public:
    virtual bool vfn_0x00_005DD180();
    virtual unsigned AddRef();
    virtual unsigned Release();
    virtual bool Init(int width, int height, tBufferFormat_005DD180 format);   // +0x0C
    virtual void vfn_0x10_005DD180(); virtual void vfn_0x14_005DD180();
    virtual bool Lock(int flags);                                // +0x18
    virtual void Unlock(int flags);                              // +0x1C
    virtual void vfn_0x20_005DD180(); virtual void vfn_0x24_005DD180(); virtual void vfn_0x28_005DD180(); virtual void vfn_0x2c_005DD180();
    virtual const cRZRect &GetBufferArea();                            // +0x30
    virtual void vfn_0x34_005DD180(); virtual void vfn_0x38_005DD180(); virtual void vfn_0x3c_005DD180(); virtual void vfn_0x40_005DD180(); virtual void vfn_0x44_005DD180();
    virtual void vfn_0x48_005DD180(); virtual void vfn_0x4c_005DD180(); virtual void vfn_0x50_005DD180(); virtual void vfn_0x54_005DD180(); virtual void vfn_0x58_005DD180();
    virtual void vfn_0x5c_005DD180(); virtual void vfn_0x60_005DD180(); virtual void vfn_0x64_005DD180(); virtual void vfn_0x68_005DD180(); virtual void vfn_0x6c_005DD180();
    virtual void vfn_0x70_005DD180(); virtual void vfn_0x74_005DD180(); virtual void vfn_0x78_005DD180(); virtual void vfn_0x7c_005DD180(); virtual void vfn_0x80_005DD180();
    virtual void vfn_0x84_005DD180();
    virtual unsigned *GetColorSurfaceBits();                               // +0x88
    virtual int GetColorSurfaceStride();                                     // +0x8C
};
class cIGZGraphicSystem
{
public:
    virtual void vfn_0x00_005DD180(); virtual void vfn_0x04_005DD180(); virtual void vfn_0x08_005DD180();
    virtual bool CreateBuffer(cIGZBuffer **buffer);              // +0x0C
};
extern "C" cIGZGraphicSystem *DAT_00b43c9c_005DD180;
typedef cRZAutoRefCount<cIGZBuffer> BufferPtr_005DD180;
#pragma code_seg(".text$005DD180")
// returns the average of the four equally sized 32-bit buffers
cIGZBuffer *AverageBuffers_005DD180(BufferPtr_005DD180 *sources)
{
    cRZRect area = sources[0]->GetBufferArea();
    int width = area.Width();
    int height = area.Height();
    BufferPtr_005DD180 result;
    if (!DAT_00b43c9c_005DD180->CreateBuffer(result.AsPPObj()))
        return 0;
    if (!result->Init(area.Width(), area.Height(), tBufferFormat_005DD180(9, 0x20)))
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
                        unsigned *target = result->GetColorSurfaceBits();
                        unsigned *source0 = sources[0]->GetColorSurfaceBits();
                        unsigned *source1 = sources[1]->GetColorSurfaceBits();
                        unsigned *source2 = sources[2]->GetColorSurfaceBits();
                        unsigned *source3 = sources[3]->GetColorSurfaceBits();
                        int targetStride = result->GetColorSurfaceStride();
                        int stride0 = sources[0]->GetColorSurfaceStride();
                        int stride1 = sources[1]->GetColorSurfaceStride();
                        int stride2 = sources[2]->GetColorSurfaceStride();
                        int stride3 = sources[3]->GetColorSurfaceStride();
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
