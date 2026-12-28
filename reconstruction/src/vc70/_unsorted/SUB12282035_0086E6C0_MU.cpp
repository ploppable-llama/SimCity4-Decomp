// flags: vc70
// Removes the first node of a doubly linked list and returns it (0 if the list is empty).
struct ListNode_0086E6C0 { ListNode_0086E6C0* next; ListNode_0086E6C0* prev; };
struct List_0086E6C0 { ListNode_0086E6C0* head; ListNode_0086E6C0* tail; int count; };
#pragma code_seg(".text$0086E6C0")
ListNode_0086E6C0* ListPopFront_0086E6C0(List_0086E6C0* list)
{
    ListNode_0086E6C0* node = list->head;
    if (node) {
        list->head = node->next;
        if (list->head == 0)
            list->tail = 0;
        else
            list->head->prev = 0;
        list->count--;
    }
    return node;
}
#pragma code_seg()
// submitted: alfrothull; model claude-opus-5-6
