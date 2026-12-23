// SC4ViewUtilities::SC4ViewUtilities (007F6DF0)
typedef unsigned int uint32_t;

// Value of a vector component that has not been set.
extern float g_unsetComponent_00B4E658;

struct cS3DVector3 {
    float x, y, z;
    cS3DVector3() : x(g_unsetComponent_00B4E658), y(g_unsetComponent_00B4E658), z(g_unsetComponent_00B4E658) {}
    void Set(float ax, float ay, float az) { x = ax; y = ay; z = az; }
    float &operator[](int i) { return (&x)[i]; }
};

// 12 bytes, all zero at first; four in a row at 0x23c
struct sViewRange {
    uint32_t field_0x00;
    uint32_t field_0x04;
    uint32_t field_0x08;
    sViewRange() : field_0x00(0), field_0x04(0), field_0x08(0) {}
};

struct sViewScale {
    float x, y;
    sViewScale(float ax, float ay) : x(ax), y(ay) {}
};

class SC4ViewUtilities {
public:
    SC4ViewUtilities();

    bool flag_0x00;
    uint32_t field_0x04, field_0x08, field_0x0c, field_0x10;
    uint32_t field_0x14, field_0x18, field_0x1c, field_0x20;
    uint32_t field_0x24, field_0x28, field_0x2c, field_0x30;
    uint32_t field_0x34, field_0x38, field_0x3c, field_0x40;
    uint32_t field_0x44, field_0x48, field_0x4c, field_0x50;
    uint32_t field_0x54, field_0x58, field_0x5c, field_0x60;
    uint32_t field_0x64, field_0x68, field_0x6c, field_0x70;
    uint32_t field_0x74, field_0x78, field_0x7c, field_0x80;
    uint32_t field_0x84, field_0x88, field_0x8c, field_0x90;
    uint32_t field_0x94, field_0x98, field_0x9c, field_0xa0;
    uint32_t field_0xa4;
    // first group: eight corners, six extents, four footprint points, planes
    cS3DVector3 corners_0xa8[8];
    uint32_t extents_0x108[6];
    cS3DVector3 footprint_0x120[4];
    uint32_t field_0x150, field_0x154, field_0x158, field_0x15c;
    // 42 floats cleared by more than one loop (one loop over all of them becomes rep stosd); where the
    // arrays split is not visible in the binary
    float planes_0x160[6][4];
    float normals_0x1c0[6][3];
    float spans_0x208[2], spans_0x210[2], spans_0x218[2], spans_0x220[2];
    bool flag_0x228;
    uint32_t values_0x22c[4];
    sViewRange range_0x23c, range_0x248, range_0x254, range_0x260;
    // second group
    cS3DVector3 corners_0x26c[8];
    uint32_t extents_0x2cc[6];
    cS3DVector3 footprint_0x2e4[4];
    float planes_0x314[6][4];
    float normals_0x374[6][3];
    float spans_0x3bc[2], spans_0x3c4[2], spans_0x3cc[2], spans_0x3d4[2];
    cS3DVector3 vector_0x3dc;
    uint32_t field_0x3e8, field_0x3ec, field_0x3f0;
    sViewScale scale_0x3f4;
    uint32_t values_0x3fc[5];
    float field_0x410;
    float points_0x414[3], points_0x420[3], points_0x42c[3], points_0x438[3];
    bool flag_0x444, flag_0x445;
    uint32_t field_0x448, field_0x44c, field_0x450, field_0x454;
    float points_0x458[3], points_0x464[3];
};

#pragma code_seg(".text$007F6DF0")
SC4ViewUtilities::SC4ViewUtilities()
    : flag_0x00(false),
      field_0x04(0), field_0x08(0), field_0x0c(0), field_0x10(0),
      field_0x14(0), field_0x18(0), field_0x1c(0), field_0x20(0),
      field_0x24(0), field_0x28(0), field_0x2c(0), field_0x30(0),
      field_0x34(0), field_0x38(0), field_0x3c(0), field_0x40(0),
      field_0x44(0), field_0x48(0), field_0x4c(0), field_0x50(0),
      field_0x54(0), field_0x58(0), field_0x5c(0), field_0x60(0),
      field_0x64(0), field_0x68(0), field_0x6c(0), field_0x70(0),
      field_0x74(0), field_0x78(0), field_0x7c(0), field_0x80(0),
      field_0x84(0), field_0x88(0), field_0x8c(0), field_0x90(0),
      field_0x94(0), field_0x98(0), field_0x9c(0), field_0xa0(0),
      field_0xa4(0),
      field_0x150(0), field_0x154(0), field_0x158(0), field_0x15c(0),
      flag_0x228(false),
      field_0x3e8(0), field_0x3ec(0), field_0x3f0(0),
      scale_0x3f4(1.0f, 1.0f),
      field_0x410(0.3f),
      flag_0x444(false), flag_0x445(false),
      field_0x448(0), field_0x44c(0), field_0x450(0), field_0x454(0)
{
    int i, j;
    for (i = 0; i < 8; i++)
    {
        corners_0xa8[i].x = 0.0f;
        corners_0xa8[i].y = 0.0f;
        corners_0xa8[i].z = 0.0f;
    }
    for (i = 0; i < 6; i++)
        extents_0x108[i] = 0;
    for (i = 0; i < 4; i++)
        for (j = 0; j < 3; j++)
            footprint_0x120[i][j] = 0.0f;
    for (i = 0; i < 6; i++)
        for (j = 0; j < 4; j++)
            planes_0x160[i][j] = 0.0f;
    for (i = 0; i < 6; i++)
        for (j = 0; j < 3; j++)
            normals_0x1c0[i][j] = 0.0f;
    for (i = 0; i < 2; i++)
    {
        spans_0x208[i] = 0.0f;
        spans_0x210[i] = 0.0f;
        spans_0x218[i] = 0.0f;
        spans_0x220[i] = 0.0f;
    }
    for (i = 0; i < 4; i++)
        values_0x22c[i] = 0;
    for (i = 0; i < 8; i++)
    {
        corners_0x26c[i].x = 0.0f;
        corners_0x26c[i].y = 0.0f;
        corners_0x26c[i].z = 0.0f;
    }
    for (i = 0; i < 6; i++)
        extents_0x2cc[i] = 0;
    for (i = 0; i < 4; i++)
        for (j = 0; j < 3; j++)
            footprint_0x2e4[i][j] = 0.0f;
    for (i = 0; i < 6; i++)
        for (j = 0; j < 4; j++)
            planes_0x314[i][j] = 0.0f;
    for (i = 0; i < 6; i++)
        for (j = 0; j < 3; j++)
            normals_0x374[i][j] = 0.0f;
    for (i = 0; i < 2; i++)
    {
        spans_0x3bc[i] = 0.0f;
        spans_0x3c4[i] = 0.0f;
        spans_0x3cc[i] = 0.0f;
        spans_0x3d4[i] = 0.0f;
    }
    vector_0x3dc.Set(0.0f, 0.0f, 0.0f);
    for (i = 0; i < 5; i++)
        values_0x3fc[i] = 0;
    for (i = 0; i < 3; i++)
    {
        points_0x414[i] = 0.0f;
        points_0x420[i] = 0.0f;
        points_0x42c[i] = 0.0f;
        points_0x438[i] = 0.0f;
    }
    for (i = 0; i < 3; i++)
    {
        points_0x458[i] = 0.0f;
        points_0x464[i] = 0.0f;
    }
}
#pragma code_seg()
// submitted: noratheexplora; model Claude Opus 5.6
