// SC4ViewUtilities_007F6DF0::SC4ViewUtilities_007F6DF0 (007F6DF0)
typedef unsigned int uint32_t;

// Value of a vector component that has not been set.
extern float g_unsetComponent_00B4E658_007F6DF0;

struct cS3DVector3_007F6DF0 {
    float x, y, z;
    cS3DVector3_007F6DF0() : x(g_unsetComponent_00B4E658_007F6DF0), y(g_unsetComponent_00B4E658_007F6DF0), z(g_unsetComponent_00B4E658_007F6DF0) {}
    void Set(float ax, float ay, float az) { x = ax; y = ay; z = az; }
    float &operator[](int i) { return (&x)[i]; }
};

// 12 bytes, all zero at first; four in a row at 0x23c
struct sViewRange_007F6DF0 {
    uint32_t field_0x00_007F6DF0;
    uint32_t field_0x04_007F6DF0;
    uint32_t field_0x08_007F6DF0;
    sViewRange_007F6DF0() : field_0x00_007F6DF0(0), field_0x04_007F6DF0(0), field_0x08_007F6DF0(0) {}
};

struct sViewScale_007F6DF0 {
    float x, y;
    sViewScale_007F6DF0(float ax, float ay) : x(ax), y(ay) {}
};

class SC4ViewUtilities_007F6DF0 {
public:
    SC4ViewUtilities_007F6DF0();

    bool flag_0x00_007F6DF0;
    uint32_t field_0x04_007F6DF0, field_0x08_007F6DF0, field_0x0c_007F6DF0, field_0x10_007F6DF0;
    uint32_t field_0x14_007F6DF0, field_0x18_007F6DF0, field_0x1c_007F6DF0, field_0x20_007F6DF0;
    uint32_t field_0x24_007F6DF0, field_0x28_007F6DF0, field_0x2c_007F6DF0, field_0x30_007F6DF0;
    uint32_t field_0x34_007F6DF0, field_0x38_007F6DF0, field_0x3c_007F6DF0, field_0x40_007F6DF0;
    uint32_t field_0x44_007F6DF0, field_0x48_007F6DF0, field_0x4c_007F6DF0, field_0x50_007F6DF0;
    uint32_t field_0x54_007F6DF0, field_0x58_007F6DF0, field_0x5c_007F6DF0, field_0x60_007F6DF0;
    uint32_t field_0x64_007F6DF0, field_0x68_007F6DF0, field_0x6c_007F6DF0, field_0x70_007F6DF0;
    uint32_t field_0x74_007F6DF0, field_0x78_007F6DF0, field_0x7c_007F6DF0, field_0x80_007F6DF0;
    uint32_t field_0x84_007F6DF0, field_0x88_007F6DF0, field_0x8c_007F6DF0, field_0x90_007F6DF0;
    uint32_t field_0x94_007F6DF0, field_0x98_007F6DF0, field_0x9c_007F6DF0, field_0xa0_007F6DF0;
    uint32_t field_0xa4_007F6DF0;
    // first group: eight corners, six extents, four footprint points, planes
    cS3DVector3_007F6DF0 corners_0xa8[8];
    uint32_t extents_0x108[6];
    cS3DVector3_007F6DF0 footprint_0x120[4];
    uint32_t field_0x150_007F6DF0, field_0x154_007F6DF0, field_0x158_007F6DF0, field_0x15c_007F6DF0;
    // 42 floats cleared by more than one loop (one loop over all of them becomes rep stosd); where the
    // arrays split is not visible in the binary
    float planes_0x160[6][4];
    float normals_0x1c0[6][3];
    float spans_0x208[2], spans_0x210[2], spans_0x218[2], spans_0x220[2];
    bool flag_0x228_007F6DF0;
    uint32_t values_0x22c[4];
    sViewRange_007F6DF0 range_0x23c, range_0x248, range_0x254, range_0x260;
    // second group
    cS3DVector3_007F6DF0 corners_0x26c[8];
    uint32_t extents_0x2cc[6];
    cS3DVector3_007F6DF0 footprint_0x2e4[4];
    float planes_0x314[6][4];
    float normals_0x374[6][3];
    float spans_0x3bc[2], spans_0x3c4[2], spans_0x3cc[2], spans_0x3d4[2];
    cS3DVector3_007F6DF0 vector_0x3dc;
    uint32_t field_0x3e8_007F6DF0, field_0x3ec_007F6DF0, field_0x3f0_007F6DF0;
    sViewScale_007F6DF0 scale_0x3f4_007F6DF0;
    uint32_t values_0x3fc[5];
    float field_0x410_007F6DF0;
    float points_0x414[3], points_0x420[3], points_0x42c[3], points_0x438[3];
    bool flag_0x444_007F6DF0, flag_0x445_007F6DF0;
    uint32_t field_0x448_007F6DF0, field_0x44c_007F6DF0, field_0x450_007F6DF0, field_0x454_007F6DF0;
    float points_0x458[3], points_0x464[3];
};

#pragma code_seg(".text$007F6DF0")
SC4ViewUtilities_007F6DF0::SC4ViewUtilities_007F6DF0()
    : flag_0x00_007F6DF0(false),
      field_0x04_007F6DF0(0), field_0x08_007F6DF0(0), field_0x0c_007F6DF0(0), field_0x10_007F6DF0(0),
      field_0x14_007F6DF0(0), field_0x18_007F6DF0(0), field_0x1c_007F6DF0(0), field_0x20_007F6DF0(0),
      field_0x24_007F6DF0(0), field_0x28_007F6DF0(0), field_0x2c_007F6DF0(0), field_0x30_007F6DF0(0),
      field_0x34_007F6DF0(0), field_0x38_007F6DF0(0), field_0x3c_007F6DF0(0), field_0x40_007F6DF0(0),
      field_0x44_007F6DF0(0), field_0x48_007F6DF0(0), field_0x4c_007F6DF0(0), field_0x50_007F6DF0(0),
      field_0x54_007F6DF0(0), field_0x58_007F6DF0(0), field_0x5c_007F6DF0(0), field_0x60_007F6DF0(0),
      field_0x64_007F6DF0(0), field_0x68_007F6DF0(0), field_0x6c_007F6DF0(0), field_0x70_007F6DF0(0),
      field_0x74_007F6DF0(0), field_0x78_007F6DF0(0), field_0x7c_007F6DF0(0), field_0x80_007F6DF0(0),
      field_0x84_007F6DF0(0), field_0x88_007F6DF0(0), field_0x8c_007F6DF0(0), field_0x90_007F6DF0(0),
      field_0x94_007F6DF0(0), field_0x98_007F6DF0(0), field_0x9c_007F6DF0(0), field_0xa0_007F6DF0(0),
      field_0xa4_007F6DF0(0),
      field_0x150_007F6DF0(0), field_0x154_007F6DF0(0), field_0x158_007F6DF0(0), field_0x15c_007F6DF0(0),
      flag_0x228_007F6DF0(false),
      field_0x3e8_007F6DF0(0), field_0x3ec_007F6DF0(0), field_0x3f0_007F6DF0(0),
      scale_0x3f4_007F6DF0(1.0f, 1.0f),
      field_0x410_007F6DF0(0.3f),
      flag_0x444_007F6DF0(false), flag_0x445_007F6DF0(false),
      field_0x448_007F6DF0(0), field_0x44c_007F6DF0(0), field_0x450_007F6DF0(0), field_0x454_007F6DF0(0)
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
