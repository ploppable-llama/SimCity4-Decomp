struct cS3DVector3_007FF190
{
    float x, y, z;
    cS3DVector3_007FF190() {}
    cS3DVector3_007FF190(float ax, float ay, float az) : x(ax), y(ay), z(az) {}
    void Set(float ax, float ay, float az) { x = ax; y = ay; z = az; }
    float &operator[](int i) { return (&x)[i]; }
};
struct cS3DMatrix3_007FF190
{
    cS3DVector3_007FF190 rows[3];
    void SetColumn_007FF190(int i, const cS3DVector3_007FF190 &v) { rows[0][i] = v.x; rows[1][i] = v.y; rows[2][i] = v.z; }
    void SetIdentity()
    {
        SetColumn_007FF190(0, cS3DVector3_007FF190(1.0f, 0.0f, 0.0f));
        SetColumn_007FF190(1, cS3DVector3_007FF190(0.0f, 1.0f, 0.0f));
        SetColumn_007FF190(2, cS3DVector3_007FF190(0.0f, 0.0f, 1.0f));
    }
};
struct cS3DTransform_007FF190
{
    unsigned char changeCount;
    unsigned char changeFlags;
    cS3DMatrix3_007FF190 rotation;
    cS3DVector3_007FF190 position;
    float scale;
    void SetIdentity()
    {
        rotation.SetIdentity();
        scale = 1.0f;
        position.Set(0.0f, 0.0f, 0.0f);
        changeFlags = 0;
        changeCount++;
    }
};
struct cSC43DRender_007FF190
{
    char pad_0x00[0x28];
    cS3DTransform_007FF190 modelTransform; // +0x28
    cS3DTransform_007FF190 viewTransform;  // +0x60
    unsigned int changeCount;     // +0x98
};
#pragma code_seg(".text$007FF190")
void __fastcall FUN_007ff190_007FF190(cSC43DRender_007FF190 *render)
{
    if (render->modelTransform.changeFlags)
        render->modelTransform.SetIdentity();
    if (render->viewTransform.changeFlags)
        render->viewTransform.SetIdentity();
    render->changeCount = render->modelTransform.changeCount;
}
#pragma code_seg()
// submitted: alfrothull; model claude-opus-5-6
