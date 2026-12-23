extern "C" int __cdecl atexit(void (__cdecl *)(void));
struct cRingNode_00A7E990 {
    cRingNode_00A7E990 *next, *prev;
};
struct cRingListOwner_00A7E990 {
    virtual void P00_00A7E990();
    cRingNode_00A7E990 *head, *spare;
    cRingNode_00A7E990* AllocateHead();
};
extern cRingListOwner_00A7E990 DAT_00b0dc30;
void FUN_00a7e990_00A7E990();
#pragma code_seg(".text$00A77070")
void InitializeRingList()
{
    cRingListOwner_00A7E990& list = DAT_00b0dc30;
    list.head = list.AllocateHead();
    list.spare = 0;
    list.head->next = list.head->prev = list.head;
    atexit(FUN_00a7e990_00A7E990);
}
// submitted: noratheexplora; model GPT-6.3 Astra
