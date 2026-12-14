struct V3_007F6BA0 { float x, y, z; };
struct View_007F6BA0 {
    char p0[0x10]; int rot; char p14[0x20 - 0x14]; float sx, sz;
    void GetCorner(int corner, V3_007F6BA0& out);
};
#pragma code_seg(".text$007F6BA0")
void View_007F6BA0::GetCorner(int corner, V3_007F6BA0& p)
{
    p.y = 0;
    switch (corner) {
    case 0:
        switch (rot) {
        case 0: p.x = 0; p.z = sz; break;
        case 1: p.x = 0; p.z = 0; break;
        case 2: p.x = sx; p.z = 0; break;
        case 3: p.x = sx; p.z = sz; break;
        }
        break;
    case 1:
        switch (rot) {
        case 0: p.x = 0; p.z = 0; break;
        case 1: p.x = sx; p.z = 0; break;
        case 2: p.x = sx; p.z = sz; break;
        case 3: p.x = 0; p.z = sz; break;
        }
        break;
    case 2:
        switch (rot) {
        case 0: p.x = sx; p.z = 0; break;
        case 1: p.x = sx; p.z = sx; break;
        case 2: p.x = 0; p.z = sz; break;
        case 3: p.x = 0; p.z = 0; break;
        }
        break;
    case 3:
        switch (rot) {
        case 0: p.x = sx; p.z = sz; break;
        case 1: p.x = 0; p.z = sz; break;
        case 2: p.x = 0; p.z = 0; break;
        case 3: p.x = sx; p.z = 0; break;
        }
        break;
    }
}
#pragma code_seg()
// submitted: noratheexplora
