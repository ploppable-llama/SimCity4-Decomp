struct Occ_00446890 {
    virtual void vfn_0x0_00446890();
    virtual int AddRef();
    virtual int Release();
    virtual void vfn_0xc_00446890(); virtual void vfn_0x10_00446890(); virtual void vfn_0x14_00446890(); virtual void vfn_0x18_00446890();
    virtual void vfn_0x1c_00446890(); virtual void vfn_0x20_00446890(); virtual void vfn_0x24_00446890(); virtual void vfn_0x28_00446890();
    virtual void vfn_0x2c_00446890(); virtual void vfn_0x30_00446890(); virtual void vfn_0x34_00446890(); virtual void vfn_0x38_00446890();
    virtual void vfn_0x3c_00446890(); virtual void vfn_0x40_00446890(); virtual void vfn_0x44_00446890(); virtual void vfn_0x48_00446890();
    virtual void vfn_0x4c_00446890(); virtual void vfn_0x50_00446890(); virtual void vfn_0x54_00446890(); virtual void vfn_0x58_00446890();
    virtual void vfn_0x5c_00446890(); virtual void vfn_0x60_00446890(); virtual void vfn_0x64_00446890(); virtual void vfn_0x68_00446890();
    virtual void vfn_0x6c_00446890(); virtual void vfn_0x70_00446890(); virtual void vfn_0x74_00446890(); virtual void vfn_0x78_00446890();
    virtual void vfn_0x7c_00446890();
    virtual bool IsFlagSet(int);
};
struct OccFilter_00446890 { virtual void vfn_0x0_00446890(); virtual void vfn_0x4_00446890(); virtual void vfn_0x8_00446890(); virtual bool Contains(Occ_00446890 *); };
struct OccRefP_00446890 { Occ_00446890 *p; };
struct InsertResult_00446890 { void *node; void *ht; bool inserted; };
struct OccSet_00446890 {
    int hash;
    void *bstart, *bfinish, *bend;
    unsigned int num;
    void resize(unsigned int);
    InsertResult_00446890 insert_unique_noresize(const OccRefP_00446890 &);
    unsigned int erase(Occ_00446890 *const &);
    __forceinline InsertResult_00446890 insert_unique(const OccRefP_00446890 &v) { resize(num + 1); return insert_unique_noresize(v); }
};
struct CellRow_00446890 { OccSet_00446890 *cells; int a, b; };
struct Rect_00446890 { bool Contains(int, int); };
struct AnimCoord_00446890 {
    char pad_0x0[0x14];
    OccFilter_00446890 *filter;
    char pad_0x18[0x10];
    int m28;
    int m2c;
    Rect_00446890 rect;
    char pad_0x31[0xf];
    CellRow_00446890 *rows;
    char pad_0x44[0xc];
    int total;
    bool active;
    void GetCell_00446890(Occ_00446890 *, int *, int *);
    bool Should(Occ_00446890 *);
    void Reg_00446890(Occ_00446890 *, bool);
    void SetOccupantAnimation(Occ_00446890 *occ, bool add);
};
#pragma code_seg(".text$00446890")
void AnimCoord_00446890::SetOccupantAnimation(Occ_00446890 *occ, bool add)
{
    if (!filter->Contains(occ))
        return;
    int col;
    int row;
    {
        int x;
        GetCell_00446890(occ, &x, &col);
        row = x;
    }
    OccSet_00446890 &set = rows[row].cells[col];
    unsigned int oldCount = set.num;
    if (add) {
        OccRefP_00446890 ref;
        ref.p = occ;
        if (occ) occ->AddRef();
        set.insert_unique(ref);
        if (occ) occ->Release();
    } else {
        OccRefP_00446890 ref;
        ref.p = occ;
        if (occ) occ->AddRef();
        set.erase(ref.p);
        if (occ) occ->Release();
    }
    total += set.num - oldCount;
    add = active && add && m28 >= m2c && rect.Contains(row, col) && Should(occ);
    if (add != occ->IsFlagSet(0x20))
        Reg_00446890(occ, add);
}
#pragma code_seg()
// submitted: ploppable-llama; model claude-opus-5-5
