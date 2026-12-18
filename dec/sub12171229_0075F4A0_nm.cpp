//@@block 0075F4A0
struct ErCell { float h; char pad[0x20]; };
struct ErMap {
    virtual void v00(); virtual void v01(); virtual void v02(); virtual void v03();
    virtual void v04(); virtual void v05(); virtual void v06(); virtual void v07();
    virtual void v08(); virtual void v09(); virtual void v10(); virtual void v11();
    virtual void v12(); virtual void v13(); virtual void v14(); virtual void v15();
    virtual void v16(); virtual void v17(); virtual void v18(); virtual void v19();
    virtual void v20(); virtual void v21(); virtual void v22(); virtual void v23();
    virtual void v24(); virtual void v25(); virtual void v26(); virtual void v27();
    virtual void v28(); virtual void v29(); virtual void v30(); virtual void v31();
    virtual void v32(); virtual void v33(); virtual void v34(); virtual void v35();
    virtual void v36(); virtual void v37(); virtual void v38(); virtual void v39();
    virtual void v40(); virtual void v41(); virtual void v42(); virtual void v43();
    virtual void v44(); virtual void v45(); virtual void v46(); virtual void v47();
    virtual void v48(); virtual void v49(); virtual void v50(); virtual void v51();
    virtual void v52(); virtual void v53(); virtual void v54(); virtual void v55();
    virtual void v56(); virtual void v57(); virtual void v58(); virtual void v59();
    virtual void v60(); virtual void v61(); virtual void v62(); virtual void v63();
    virtual void v64(); virtual void v65(); virtual void v66(); virtual void v67();
    virtual void InvalidateRect(int a, int b, const long* rect, int flags);
    virtual void v69(); virtual void v70(); virtual void v71();
    virtual void v72(); virtual void v73(); virtual void v74(); virtual void v75();
    virtual void v76(); virtual void v77();
    virtual void EndUpdate();
    virtual void Flush();
    char pad04[0x28 - 4];
    unsigned int width;          // 0x28
    unsigned int height;         // 0x2c
    char pad30[0x38 - 0x30];
    unsigned int stride;         // 0x38
    char pad3c[0x84 - 0x3c];
    int neighbourOffset[8];      // 0x84
    bool IsWater(unsigned int idx);
    __forceinline bool IsEdge(unsigned int i) { unsigned int q = i / stride; unsigned int r = i - stride * q; return r == 0 || r == width || q == 0 || q == height; }
    __forceinline bool IsEdge2(unsigned int i) { unsigned int q = i / stride; unsigned int r = i - stride * q; if (r == 0 || r == width || q == 0 || q == height) return true; return false; }
    void AddSediment(unsigned int idx, float amount);
    void MarkDirty(void* rect, int flag);
};
extern float gErosionDepositScale;   // 0xb0d778
extern float gErosionSlope;          // 0xb0d75c
extern float gErosionSlopeLimit;     // 0xb0d760
extern float gErosionSedimentScale;  // 0xb0d764
extern float gErosionMinDepth;       // 0xb0d788
struct ErSim {
    char pad00[0x10];
    bool enabled;                // 0x10
    char pad11[3];
    ErMap* map;                  // 0x14
    char pad18[0x38 - 0x18];
    int stride;                  // 0x38
    char pad3c[0x48 - 0x3c];
    float* water;                // 0x48
    int srcX0, srcY0, srcX1, srcY1;  // 0x4c
    int minX, minY, maxX, maxY;      // 0x5c
    char pad6c[0x8c - 0x6c];
    ErCell* cells;               // 0x8c
    char pad90[0x110 - 0x90];
    float rainRate;              // 0x110
    float erodeRate;             // 0x114
    char pad118[0x174 - 0x118];
    int updateCount;             // 0x174
    int FindFlowDir(unsigned int idx);
    void Transfer(int idx, float level, float amount);
    void TouchCell(int x, int y);
    void Finish();
    void Step(unsigned int dt);
};
#pragma code_seg(".text$0075F4A0")
void ErSim::Step(unsigned int dt)
{
    float slope = 0.0f;
    float x = (float)dt;
    float rain = x * rainRate;
    long rect[4];
    rect[0] = 0x7fffffff;
    rect[1] = 0x7fffffff;
    rect[2] = 0x80000000;
    rect[3] = 0x80000000;
    float edgeRate = x * 1e-07f;
    bool erode = true;
    float c = x * erodeRate;
    float d = gErosionDepositScale * c;
    if (!(c > 0.0f))
        erode = false;
    if (!enabled)
        return;
    if (c > 1.0f)
        c = 1.0f;
    if (d > 1.0f)
        d = 1.0f;
    int y;
    for (y = srcY0; y <= srcY1; y++) {
        int col = srcX0;
        unsigned int idx = stride * y + col;
        for (; col <= srcX1; col++, idx++) {
            water[idx] += rain;
            if (col < minX) minX = col;
            if (col > maxX) maxX = col;
            if (y < minY) minY = y;
            if (y > maxY) maxY = y;
        }
    }
    for (int row = minY; row <= maxY; row++) {
        unsigned int idx = stride * row + minX;
        for (int col = minX; col <= maxX; col++, idx++) {
            if (water[idx] <= 0.0f)
                continue;
            int nb;
            float t;
            if (map->IsEdge(idx)) {
                nb = -1;
                t = edgeRate * water[idx];
            } else {
                int dir = FindFlowDir(idx);
                if (dir < 0)
                    goto check;
                nb = map->neighbourOffset[dir] + idx;
                float dh = ((cells[idx].h + water[idx]) - (cells[nb].h + water[nb])) * 0.5f;
                slope = gErosionSlope;
                if (dh < gErosionSlopeLimit)
                    slope = gErosionSlope / gErosionSlopeLimit * dh;
                if (dh > water[idx])
                    dh = water[idx];
                t = x * dh * slope;
                if (t > dh)
                    t = dh;
            }
            if (t > 0.0f) {
                if (nb >= 0) {
                    Transfer(nb, water[nb], t);
                    water[nb] += t;
                }
                water[idx] -= t;
            }
check:
            if (erode) {
                if (water[idx] < gErosionMinDepth) {
                    if (water[idx] < 0.1f)
                        water[idx] = 0.0f;
                    else
                        water[idx] *= 0.9f;
                } else {
                    float e;
                    if (map->IsWater(idx))
                        e = d * water[idx];
                    else
                        e = c * water[idx];
                    water[idx] -= e;
                    TouchCell(col, row);
                    map->AddSediment(idx, gErosionSedimentScale * e);
                    if (col < rect[0]) rect[0] = col;
                    if (col > rect[2]) rect[2] = col;
                    if (row < rect[1]) rect[1] = row;
                    if (row > rect[3]) rect[3] = row;
                }
            }
        }
    }
    map->MarkDirty(&minX, 1);
    Finish();
    if (rect[0] <= rect[2] && rect[1] <= rect[3]) {
        map->InvalidateRect(1, 1, rect, 3);
        if (++updateCount >= 100) {
            map->Flush();
            updateCount = 0;
        }
        map->EndUpdate();
    }
}
#pragma code_seg()
// submitted: ploppable-llama; model claude-opus-5-5
// improves: 0075F4A0
