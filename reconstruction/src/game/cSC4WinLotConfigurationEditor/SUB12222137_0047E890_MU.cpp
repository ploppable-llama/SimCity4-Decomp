//@@block 0047E890
#include <vector>
#define V4_0047E890(n) virtual void vfn_0x##n##0(); virtual void vfn_0x##n##4(); virtual void vfn_0x##n##8(); virtual void vfn_0x##n##c();

// one edge entry of the lot (4 bytes)
struct LotFence_0047E890
{
    signed char value0, value1;
    signed char x, z;                              // tile
    bool operator==(const LotFence_0047E890 &other) const { return value0 == other.value0 && value1 == other.value1 && x == other.x && z == other.z; }
};

class cSC4LotConfiguration_0047E890
{
public:
    char pad_0x00[0xb4];
    std::vector<LotFence_0047E890> mFences;                 // +0xb4
};

class cSC4WinLotConfigurationEditor_0047E890
{
public:
    V4_0047E890(0) V4_0047E890(1) V4_0047E890(2) V4_0047E890(3) V4_0047E890(4) V4_0047E890(5) V4_0047E890(6) V4_0047E890(7) V4_0047E890(8) V4_0047E890(9) V4_0047E890(a) V4_0047E890(b) V4_0047E890(c) V4_0047E890(d) V4_0047E890(e) V4_0047E890(f)
    V4_0047E890(10) V4_0047E890(11) V4_0047E890(12) V4_0047E890(13) V4_0047E890(14) V4_0047E890(15) V4_0047E890(16)
    virtual void InvalidateSelfAndParents_0047E890();
    void ToggleFence(const LotFence_0047E890 &fence);
private:
    void UpdateFences_0047E890();                           // 0x0047E060
    char pad_0x04[0x190 - 4];
    cSC4LotConfiguration_0047E890 *mLot;                    // +0x190
};

#pragma code_seg(".text$0047E890")
void cSC4WinLotConfigurationEditor_0047E890::ToggleFence(const LotFence_0047E890 &fence)
{
    cSC4LotConfiguration_0047E890 *lot = mLot;
    for (int i = 0, count = lot->mFences.size(); i < count; ++i)
    {
        if (lot->mFences[i] == fence)
        {
            mLot->mFences.erase(mLot->mFences.begin() + i);
            UpdateFences_0047E890();
            InvalidateSelfAndParents_0047E890();
            return;
        }
    }
    lot->mFences.push_back(fence);
    UpdateFences_0047E890();
    InvalidateSelfAndParents_0047E890();
}
#pragma code_seg()
// submitted: noratheexplora; model Claude Opus 5.6
