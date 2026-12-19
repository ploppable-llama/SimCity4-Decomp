struct Vec3 { float x, y, z;
    Vec3 &operator=(const Vec3 &o) {
        x = o.x;
        y = o.y;
        z = o.z;
        return *this;
    }
};
struct cSC4LandfillOccupant {
    char pad_0x00[0x34];
    Vec3 pos, minimum, maximum;
    void SetPosition(const Vec3 &p);
};
#pragma code_seg(".text$00477600")
void cSC4LandfillOccupant::SetPosition(const Vec3 &p)
{
    pos = p;
    Vec3 &c = pos;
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
