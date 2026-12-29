struct G109V_005F0F00 { float x, y, z; };
struct G109C_005F0F00 { char pad_0xad[0x9c]; G109V_005F0F00 pos; void GetPosition(G109V_005F0F00 *out); };
#pragma code_seg(".text$005F0F00")
void G109C_005F0F00::GetPosition(G109V_005F0F00 *out)
{
    G109V_005F0F00 t;
    t.x = pos.x; t.y = pos.y; t.z = pos.z;
    if (out) { out->x = t.x; out->y = t.y; out->z = t.z; }
}
#pragma code_seg()
