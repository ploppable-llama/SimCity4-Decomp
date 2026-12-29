struct cS3DTransform {
    unsigned char version, flags;
    float matrix[9];
    float translation[3];
    float scale;

    void SetTranslation(const float *position)
    {
        translation[0] = position[0];
        translation[1] = position[1];
        translation[2] = position[2];
        flags |= 1;
        ++version;
    }
};

struct cIS3DModelInstance { virtual void vfn_0x00(); };
struct ModelInstanceBase : virtual cIS3DModelInstance {};

struct OccupantPosition {
    virtual void vfn_0x00();
    virtual void vfn_0x04();
    virtual void vfn_0x08();
    virtual void vfn_0x0c();
    virtual void vfn_0x10();
    virtual void vfn_0x14();
    virtual void vfn_0x18();
    virtual void vfn_0x1c();
    virtual void GetPosition(float *position);
};

struct cSC4Occupant {
    virtual void vfn_0x00();
    virtual unsigned long AddRef();
    char pad_0x04[4];
    OccupantPosition occupant;
    char pad_0x0c[0x40 - 0x0c];
};

struct cSC4PowerPoleOccupant : cSC4Occupant, ModelInstanceBase {
    char pad_0x44[0x68 - 0x44];
    cS3DTransform transform;
    void GetModelInstances(int, int, cIS3DModelInstance **, int, int &);
};

#pragma code_seg(".text$00649D00")
void cSC4PowerPoleOccupant::GetModelInstances(int, int, cIS3DModelInstance **models,
                                             int, int &count)
{
    float position[3];
    occupant.GetPosition(position);
    count = 0;
    transform.SetTranslation(position);
    models[count++] = this;
    AddRef();
}
#pragma code_seg()
// submitted: mrbianchi; model GPT-6
// improves: 00649D00
// cleaner: Use the class-table GetModelInstances signature and float position output, and group translation, flags and version in the transform layout seen at 0064AC70.
