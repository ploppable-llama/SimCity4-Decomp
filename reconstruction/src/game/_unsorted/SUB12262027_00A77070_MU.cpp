extern "C" int __cdecl atexit(void (__cdecl *)(void));
struct cRingNode_00A7E990_00A77070 {
    cRingNode_00A7E990_00A77070 *next, *prev;
};
struct cRingListOwner_00A7E990_00A77070 {
    virtual void P00_00A7E990_00A77070();
    cRingNode_00A7E990_00A77070 *head, *spare;
    cRingNode_00A7E990_00A77070* AllocateHead();
};
extern cRingListOwner_00A7E990_00A77070 DAT_00b0dc30_00A77070;
void FUN_00a7e990_00A7E990_00A77070();
#pragma code_seg(".text$00A77070")
void InitializeRingList_00A77070()
{
    cRingListOwner_00A7E990_00A77070& list = DAT_00b0dc30_00A77070;
    list.head = list.AllocateHead();
    list.spare = 0;
    list.head->next = list.head->prev = list.head;
    atexit(FUN_00a7e990_00A7E990_00A77070);
}
// submitted: noratheexplora; model GPT-6.3 Astra
