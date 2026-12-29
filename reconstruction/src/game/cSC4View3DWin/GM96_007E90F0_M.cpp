struct G96V_007E90F0 { float x, y, z; };
struct G96C_007E90F0 { void Project(G96V_007E90F0 *v); };
extern G96C_007E90F0 *DAT_00b43dd8;
struct G96W_007E90F0 { void SetPos(int x, int y); void SetCursorTextPosition3D(G96V_007E90F0 *p); };
#pragma code_seg(".text$007E90F0")
void G96W_007E90F0::SetCursorTextPosition3D(G96V_007E90F0 *p)
{
    G96V_007E90F0 v; v.x = p->x; v.y = p->y; v.z = p->z;
    if (DAT_00b43dd8) {
        DAT_00b43dd8->Project(&v);
        SetPos((int)v.x, (int)v.y);
    }
}
#pragma code_seg()
