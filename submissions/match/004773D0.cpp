struct Vec3 { float x, y, z; };
struct Bounds { char pad_0x00[0x38]; Vec3 p, minimum, maximum; void Update(); };
#pragma code_seg(".text$004773D0")
void Bounds::Update()
{
    const Vec3 &c = p;
    minimum.x = c.x - 8.0f;
    maximum.x = c.x + 8.0f;
    float top = c.y + 16.0f;
    minimum.y = c.y;
    maximum.y = top;
    minimum.z = c.z - 8.0f;
    maximum.z = c.z + 8.0f;
}
#pragma code_seg()
// submitted: noratheexplora; model GPT-6
