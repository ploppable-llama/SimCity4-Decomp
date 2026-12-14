struct V3_1D20 { float x, y, z; };
struct V2_1D20 { float x, z; };
struct World_1D20 {
    virtual void v00(); virtual void v01(); virtual void v02(); virtual void v03();
    virtual void v04(); virtual void v05(); virtual void v06(); virtual void v07();
    virtual void v08(); virtual void v09(); virtual void v10(); virtual void v11();
    virtual void v12(); virtual void v13(); virtual void v14(); virtual void v15();
    virtual void v16(); virtual void v17(); virtual void v18(); virtual void v19();
    virtual void v20(); virtual void v21(); virtual void v22(); virtual void v23();
    virtual void v24(); virtual void v25(); virtual void v26(); virtual void v27();
    virtual void v28(); virtual void v29(); virtual void v30(); virtual void v31();
    virtual void v32();
    virtual void* GetA();          // +0x84
    virtual void v34(); virtual void v35(); virtual void v36(); virtual void v37();
    virtual void v38(); virtual void v39(); virtual void v40(); virtual void v41();
    virtual void v42(); virtual void v43(); virtual void v44(); virtual void v45();
    virtual void v46(); virtual void v47(); virtual void v48(); virtual void v49();
    virtual void v50(); virtual void v51(); virtual void v52(); virtual void v53();
    virtual void v54(); virtual void v55(); virtual void v56(); virtual void v57();
    virtual void v58(); virtual void v59(); virtual void v60(); virtual void v61();
    virtual void v62(); virtual void v63(); virtual void v64(); virtual void v65();
    virtual void v66(); virtual void v67(); virtual void v68(); virtual void v69();
    virtual void v70(); virtual void v71(); virtual void v72(); virtual void v73();
    virtual void v74(); virtual void v75(); virtual void v76(); virtual void v77();
    virtual void v78(); virtual void v79(); virtual void v80(); virtual void v81();
    virtual void v82(); virtual void v83(); virtual void v84(); virtual void v85();
    virtual void v86(); virtual void v87(); virtual void v88(); virtual void v89();
    virtual void v90(); virtual void v91(); virtual void v92();
    virtual void* GetB();          // +0x174
    virtual void* GetC();          // +0x178
};
extern World_1D20* g_world_b43cec;
char __cdecl CellBlocked_1D20(int x, int z, void* a, void* b, void* c, float px, float pz);

__forceinline int FloorCell_1D20(float v)
{
    float f = v * 0.0625f;
    float t = (f - 0.5f) + 12582912.0f;
    int n = *(int*)&t - 0x4b400000;
    if (f == (float)(n + 1))
        n = n + 1;
    return n;
}

struct cSC4Vehicle_1D20 {
    unsigned char GetPlayerDriveLotIntersection(const V3_1D20* from, const V3_1D20* to, V2_1D20* hit, V2_1D20* normal);
};

#pragma code_seg(".text$00561D20")
unsigned char cSC4Vehicle_1D20::GetPlayerDriveLotIntersection(const V3_1D20* from, const V3_1D20* to, V2_1D20* hit, V2_1D20* normal)
{
    void* a = g_world_b43cec->GetA();
    void* b = g_world_b43cec->GetB();
    void* c = g_world_b43cec->GetC();
    unsigned char result = 0;
    int x0 = FloorCell_1D20(from->x);
    int z0 = FloorCell_1D20(from->z);
    int x1 = FloorCell_1D20(to->x);
    int z1 = FloorCell_1D20(to->z);
    if (x0 == x1 && z0 == z1)
        return 0;
    if (!CellBlocked_1D20(x0, z0, a, b, c, from->x, from->z))
        return 0;
    if (CellBlocked_1D20(x1, z1, a, b, c, to->x, to->z))
        return 0;
    int sx = 1, ox = 0, oz = 0, sz = 1;
    if (x0 > x1) { sx = -1; ox = 1; }
    if (z0 > z1) { sz = -1; oz = 1; }
    float dx = to->x - from->x;
    float dz = to->z - from->z;
    while (x0 != x1 || z0 != z1) {
        float tx = 3.4028235e+38f;
        float tz = 3.4028235e+38f;
        float hx, hz;
        if (x0 != x1) {
            hx = (float)((x0 + ox + sx) * 16);
            tx = (hx - from->x) / dx;
            hz = tx * dz + from->z;
        }
        if (z0 != z1) {
            hz = (float)((z0 + oz + sz) * 16);
            tz = (hz - from->z) / dz;
            hx = tz * dz + from->x;
        }
        if (tx < tz) {
            x0 += sx;
            if (!CellBlocked_1D20(x0, z0, a, b, c, hx, hz)) {
                hit->x = hx;
                hit->z = tx * dz + from->z;
                result = 1;
                normal->z = 0.0f;
                normal->x = (float)-sx;
                if (sx == 1)
                    hit->x -= 0.1f;
                break;
            }
        } else {
            z0 += sz;
            if (!CellBlocked_1D20(x0, z0, a, b, c, hx, hz)) {
                hit->x = tz * dx + from->x;
                hit->z = hz;
                result = 1;
                normal->x = 0.0f;
                normal->z = (float)-sz;
                if (sz == 1)
                    hit->z -= 0.1f;
                break;
            }
        }
    }
    return result;
}
#pragma code_seg()
// submitted: noratheexplora
// fixes-bug: full rewrite of the cell-walk (DDA) from the asm: the best draft never computed the x-crossing time (fStack_20 stays FLT_MAX), passed the to-pointer as the px argument of 00561A30, and lost the hit coordinates; the new source has a FloorCell inline (the 12582912 trick), the three world-manager getters, the step/offset setup and both crossing branches (the original's x-branch hitX uses dz, kept as in the binary), with a result flag returned through break
// improves: 00561D20
