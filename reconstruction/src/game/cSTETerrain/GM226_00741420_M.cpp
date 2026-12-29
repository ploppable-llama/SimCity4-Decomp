extern const float DAT_00b0d688;
extern const float DAT_00ab3bdc;
extern const float DAT_00a81054;
struct G226_Cell741420_00741420 { float v; int pad[8]; };
struct G226_Ter741420_00741420 {
    virtual void d0(); virtual void d1(); virtual void d2(); virtual void d3(); virtual void d4(); virtual void d5(); virtual void d6(); virtual void d7(); virtual void d8(); virtual void d9(); virtual void d10(); 
    virtual bool v11(float x, float y);
    char pad_0x4[0x38 - 4];
    int width;
    char pad_0x3c[0x6c - 0x3c];
    G226_Cell741420_00741420* cells;
    float GetAltitudeAtNearestGrid(float x, float y);
};
#pragma code_seg(".text$00741420")
float G226_Ter741420_00741420::GetAltitudeAtNearestGrid(float x, float y)
{
    if (!v11(x, y))
        return DAT_00a81054;
    float fx = DAT_00b0d688 * x + DAT_00ab3bdc;
    float fy = DAT_00b0d688 * y + DAT_00ab3bdc;
    int ix = *(int *)&fx - 0x4b400000;
    int iy = *(int *)&fy - 0x4b400000;
    return cells[iy * width + ix].v;
}
#pragma code_seg()
