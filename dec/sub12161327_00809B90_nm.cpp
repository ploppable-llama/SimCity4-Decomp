#include <hash_map>
struct Img_B90 {
    unsigned long faces;
    unsigned long levels;
    unsigned long pad_0x8[3];
    unsigned long format;
    void* fmtInfo;
    unsigned long* data;
};
struct Ent_B90 {
    char pad_0x0[0x18];
    unsigned long levels;
    unsigned long width;
    unsigned long height;
};
struct Drv_B90 {
    virtual void vfn_0x00(); virtual void vfn_0x04(); virtual void vfn_0x08(); virtual void vfn_0x0c();
    virtual void vfn_0x10(); virtual void vfn_0x14(); virtual void vfn_0x18(); virtual void vfn_0x1c();
    virtual void vfn_0x20(); virtual void vfn_0x24(); virtual void vfn_0x28(); virtual void vfn_0x2c();
    virtual void vfn_0x30(); virtual void vfn_0x34(); virtual void vfn_0x38(); virtual void vfn_0x3c();
    virtual void vfn_0x40(); virtual void vfn_0x44(); virtual void vfn_0x48(); virtual void vfn_0x4c();
    virtual void vfn_0x50(); virtual void vfn_0x54(); virtual void vfn_0x58(); virtual void vfn_0x5c();
    virtual void vfn_0x60(); virtual void vfn_0x64(); virtual void vfn_0x68(); virtual void vfn_0x6c();
    virtual void vfn_0x70(); virtual void vfn_0x74(); virtual void vfn_0x78(); virtual void vfn_0x7c();
    virtual void vfn_0x80(); virtual void vfn_0x84(); virtual void vfn_0x88(); virtual void vfn_0x8c();
    virtual void vfn_0x90(); virtual void vfn_0x94(); virtual void vfn_0x98(); virtual void vfn_0x9c();
    virtual void vfn_0xa0(); virtual void vfn_0xa4(); virtual void vfn_0xa8(); virtual void vfn_0xac();
    virtual void vfn_0xb0(); virtual void vfn_0xb4(); virtual void vfn_0xb8(); virtual void vfn_0xbc();
    virtual void vfn_0xc0(); virtual void vfn_0xc4(); virtual void vfn_0xc8(); virtual void vfn_0xcc();
    virtual void vfn_0xd0(); virtual void vfn_0xd4(); virtual void vfn_0xd8(); virtual void vfn_0xdc();
    virtual void vfn_0xe0(); virtual void vfn_0xe4(); virtual void vfn_0xe8(); virtual void vfn_0xec();
    virtual void vfn_0xf0();
    virtual void TexSubImage(unsigned long id, unsigned long level, int x, int y, unsigned long w, unsigned long h,
                             unsigned long format, void* fmtInfo, unsigned long pitch, unsigned long data);
};
struct KeyHash_B90 { size_t operator()(unsigned long k) const { return k >> 2; } };
typedef std::hash_map<unsigned long, Ent_B90*, KeyHash_B90> EntMap_B90;
struct Tex_B90 {
    char pad_0x0[0x28];
    EntMap_B90 entries;
    char pad_0x3c[0x78 - 0x3c];
    Drv_B90* driver;
    void F(unsigned long** binding, Img_B90* img);
};
#pragma code_seg(".text$00809B90")
void Tex_B90::F(unsigned long** binding, Img_B90* img)
{
    unsigned long format = img->format;
    void* fmtInfo = img->fmtInfo;
    unsigned long faces = img->faces;
    unsigned long stride = img->levels;
    EntMap_B90::const_iterator it = entries.find((unsigned long)binding);
    EntMap_B90::const_iterator end = entries.end();
    if (it == end)
        return;
    Ent_B90* ent = (*it).second;
    unsigned long levels = ent->levels;
    unsigned long width = ent->width;
    unsigned long height = ent->height;
    unsigned long* row = img->data + (stride - levels);
    unsigned long* ids = *binding;
    for (unsigned long face = 0; face < faces; face++) {
        for (unsigned long level = 0; level < levels; level++)
            driver->TexSubImage(ids[face], level, 0, 0, width >> level, height >> level,
                                format, fmtInfo, width >> level, row[face * stride + level]);
    }
}
#pragma code_seg()
// submitted: ploppable-llama; model claude-opus-5-5
// improves: 00809B90
