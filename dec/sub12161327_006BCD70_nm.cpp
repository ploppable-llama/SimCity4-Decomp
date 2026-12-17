struct Occ6b { virtual int s0(); virtual int s1(); virtual int s2(); };
struct Reg6b {
    int x0, z0, x1, z1; int m10; unsigned w, h; int m1c; unsigned **rows;
    bool Get(unsigned dx, unsigned dz) { return (rows[dx][dz >> 5] & (1 << (dz & 31))) != 0; }
    bool Inc(int x, int z) { unsigned dx = x - x0, dz = z - z0; if (dx < w && dz < h) return Get(dx, dz); return false; }
    void Clear(int x, int z) { unsigned dx = x - x0, dz = z - z0; rows[dx][dz >> 5] &= ~(1 << (dz & 31)); }
};
struct OM6b {
    virtual void a0(); virtual void a1(); virtual void a2(); virtual void a3(); virtual void a4(); virtual void a5(); virtual void a6(); virtual void a7();
    virtual void a8(); virtual void a9(); virtual void a10(); virtual void a11(); virtual void a12(); virtual void a13(); virtual void a14(); virtual void a15();
    virtual void a16(); virtual void a17(); virtual void a18(); virtual void a19(); virtual void a20(); virtual void a21(); virtual void a22(); virtual void a23();
    virtual void a24(); virtual void a25(); virtual void a26(); virtual void a27(); virtual void a28(); virtual void a29(); virtual void a30(); virtual void a31();
    virtual void a32(); virtual bool GetOcc(Occ6b **p, int x, int z, unsigned id);
};
struct ZM6b {
    virtual void a0(); virtual void a1(); virtual void a2(); virtual void a3(); virtual void a4(); virtual void a5(); virtual void a6(); virtual void a7();
    virtual void a8(); virtual void a9(); virtual void a10(); virtual void a11(); virtual int GetZone(int x, int z);
};
struct Ter6b {
    virtual void a0(); virtual void a1(); virtual void a2(); virtual void a3(); virtual void a4(); virtual void a5(); virtual void a6(); virtual void a7();
    virtual int HasTex(int x, int z, unsigned t, int n);
};
struct Sim6b {
    virtual void a0(); virtual void a1(); virtual void a2(); virtual void a3(); virtual void a4(); virtual void a5(); virtual void a6(); virtual void a7();
    virtual void a8(); virtual void a9(); virtual void a10(); virtual void a11(); virtual void a12(); virtual void a13(); virtual void a14(); virtual void a15();
    virtual void a16(); virtual void a17(); virtual void a18(); virtual void a19(); virtual void a20(); virtual void a21(); virtual void a22(); virtual void a23();
    virtual void a24(); virtual void a25(); virtual void a26(); virtual void a27(); virtual void a28(); virtual void a29(); virtual void a30(); virtual void a31();
    virtual void a32(); virtual void a33(); virtual void a34(); virtual void a35(); virtual void a36(); virtual void a37(); virtual void a38(); virtual void a39();
    virtual Ter6b *Terrain();
};
extern Sim6b *DAT_00b43cec;
struct LZ6b {
    char p0[0xc]; Reg6b *reg; char p10[0x68 - 0x10]; OM6b *occ; ZM6b *zm;
    void RemoveIncompatibleOccupants(int x, int z);
    void SetEmptyCellTexture(int x, int z);
    void InvalidateSurroundingHeaps(int x, int z);
    bool IsRoadTile(int x, int z) { Occ6b *p = 0; if (occ->GetOcc(&p, x, z, 0x6a11bd2b)) { p->s2(); return true; } return false; }
    bool IsLandfillTile(int x, int z) { Occ6b *p = 0; if (occ->GetOcc(&p, x, z, 0x497f6d9d)) { p->s2(); return true; } return false; }
    bool ContainsBaseTexture(int x, int z) { return DAT_00b43cec->Terrain()->HasTex(x, z, 0x1f4f, 1) != 0; }
    void PopulateZone();
    __forceinline void Cell(int x, int z) {
        if (reg->Inc(x, z)) {
            if (zm->GetZone(x, z) != 0xe || ContainsBaseTexture(x, z)) {
                reg->Clear(x, z);
                return;
            }
            if (!IsRoadTile(x, z) && !IsLandfillTile(x, z)) {
                RemoveIncompatibleOccupants(x, z);
                SetEmptyCellTexture(x, z);
            }
        }
        if (!reg->Inc(x, z))
            InvalidateSurroundingHeaps(x, z);
    }
    __forceinline void Cell3(int x, int z) {
        if (reg->Inc(x, z)) {
            bool bad = zm->GetZone(x, z) != 0xe || ContainsBaseTexture(x, z);
            if (bad) {
                reg->Clear(x, z);
                return;
            }
            bool keep = IsRoadTile(x, z) || IsLandfillTile(x, z);
            if (!keep) {
                RemoveIncompatibleOccupants(x, z);
                SetEmptyCellTexture(x, z);
            }
        }
        if (!reg->Inc(x, z))
            InvalidateSurroundingHeaps(x, z);
    }
    __forceinline void Cell4(int x, int z) {
        if (reg->Inc(x, z)) {
            if (zm->GetZone(x, z) != 0xe || ContainsBaseTexture(x, z)) {
                reg->Clear(x, z);
                return;
            }
            if (IsRoadTile(x, z)) {}
            else if (IsLandfillTile(x, z)) {}
            else {
                RemoveIncompatibleOccupants(x, z);
                SetEmptyCellTexture(x, z);
            }
        }
        if (!reg->Inc(x, z))
            InvalidateSurroundingHeaps(x, z);
    }
    __forceinline void Cell2(int x, int z) {
        if (reg->Inc(x, z)) {
            if (zm->GetZone(x, z) == 0xe && !ContainsBaseTexture(x, z)) {
                if (!IsRoadTile(x, z) && !IsLandfillTile(x, z)) {
                    RemoveIncompatibleOccupants(x, z);
                    SetEmptyCellTexture(x, z);
                }
            } else {
                reg->Clear(x, z);
                return;
            }
        }
        if (!reg->Inc(x, z))
            InvalidateSurroundingHeaps(x, z);
    }
};
#pragma code_seg(".text$006BCD70")
void LZ6b::PopulateZone()
{
    Reg6b *r = reg;
    for (int x = r->x0; x <= r->x1; x++)
        for (int z = r->z0; z <= r->z1; z++)
            Cell3(x, z);
}
#pragma code_seg()
// submitted: ploppable-llama; model claude-opus-5-5
// improves: 006BCD70
