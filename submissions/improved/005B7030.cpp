struct cS3DVector3_005B7030 { float x, y, z; };
// TODO(layout)
struct Emitter_005B7030 { char pad_0x0[8]; cS3DVector3_005B7030 pos; };
// TODO(layout): flags word read through a pointer at +0x24; bit 13 = city-side emission
struct EffectFlags_005B7030 { unsigned long bits; bool CitySide() const { return (bits >> 13) & 1; } };
struct cSC4ParticlesEffect_005B7030 {
  char pad_0x0[0x24]; EffectFlags_005B7030 *flags; char pad_0x28[0x1e8 - 0x28]; Emitter_005B7030 *emitter; int v1ec; int v1f0;
  float volume; float maxVolume; int pad_0x1fc; float v200; int pad_0x204; float v208; float v20c; int pad_0x210; float v214;
  void Set(int mode);
};
#pragma code_seg(".text$005B7030")
void cSC4ParticlesEffect_005B7030::Set(int mode)
{
    if (flags->CitySide())
    {
        const cS3DVector3_005B7030 &q = emitter->pos;
        float x = q.x;
        cS3DVector3_005B7030 v;
        v.z = q.z;
        int add;
        if (x > v.z)
            add = x > 0.0f ? 3 : 2;
        else
            add = v.z > 0.0f ? 0 : 1;
        mode += add;
    }
    switch (mode)
    {
    case 0:
        v200 = 0; v20c = volume; v208 = 0; v214 = 0;
        return;
    case 3:
        v200 = 0; v20c = 0;
        break;
    case 2:
        v200 = 0; v20c = volume; v208 = maxVolume; v214 = maxVolume;
        return;
    case 1:
        v200 = volume; v20c = volume;
        break;
    default:
        return;
    }
    v208 = 0;
    v214 = maxVolume;
}
#pragma code_seg()
// submitted: noratheexplora; model Claude Opus 5.5
// improves: 005B7030
// cleaner: clean replacement of a volatile draft
