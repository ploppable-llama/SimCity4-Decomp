#define VP_(a,b) a##b
#define VP(a,b) VP_(a,b)
#define V1 virtual void VP(vslot,__COUNTER__)();
#define V4 V1 V1 V1 V1
struct K6Bud_00690200 {
    V4 V1 V1 V1 virtual bool DepositFunds(__int64 amt); virtual bool WithdrawFunds(__int64 amt);
    char pad[0x20]; __int64 funds; __int64 shown;
    void Reset();
};
#pragma code_seg(".text$00690200")
bool K6Bud_00690200::WithdrawFunds(__int64 amt)
{
    if (amt > 0) {
        if (funds >= amt) {
            funds -= amt;
            shown = funds;
            Reset();
            return true;
        }
        return false;
    } else if (amt < 0) {
        return DepositFunds(-amt);
    }
    return true;
}
#pragma code_seg()
// submitted: noratheexplora
