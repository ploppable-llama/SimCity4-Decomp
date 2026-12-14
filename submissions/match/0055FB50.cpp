//@@block 0055FB50
void* RZSTLAlloc(unsigned);
inline void* operator new(unsigned, void* p) { return p; }
struct PairIF { int key; float val; PairIF(int k, float v) : key(k), val(v) {} };
struct LN { LN* next; LN* prev; PairIF data; };
struct cSC4TrafficAutomataManager {
    cSC4TrafficAutomataManager();
    void* vt0; void* vt1; void* vt2; void* vt3;
    char pad10[0xa40 - 0x10];
    int m_a40; int m_a44; unsigned m_a48;
    char pad4c[0xa8c - 0xa4c];
    int m_a8c; int m_a90;
    LN* m_list;   // 0xa94
    LN* m_cur;    // 0xa98
    char pad9c[0xaa4 - 0xa9c];
    float m_aa4;
    char padaa8[0xae0 - 0xaa8];
    int m_ae0;
};
__forceinline void PushBack(LN* head, const PairIF& p)
{
    LN* n = (LN*)RZSTLAlloc(sizeof(LN));
    new (&n->data) PairIF(p);
    LN* pr = head->prev;
    n->next = head;
    n->prev = pr;
    pr->next = n;
    head->prev = n;
}
struct cSC4VehicleManager : cSC4TrafficAutomataManager {
    cSC4VehicleManager();
};
#pragma code_seg(".text$0055FB50")
cSC4VehicleManager::cSC4VehicleManager()
{
    *(int*)&vt0 = 0xa9d1e0;
    *(int*)&vt1 = 0xa9d1cc;
    *(int*)&vt2 = 0xa9d1b4;
    *(int*)&vt3 = 0xa9d1a4;
    m_ae0 = 0;
    m_a40 = 0x16;
    m_a44 = 0x4002;
    m_a48 = 0x896e714a;
    m_a8c = 1;
    m_a90 = 1;
    PushBack(m_list, PairIF(1, 0.0f));
    PushBack(m_list, PairIF(2, 0.0f));
    PushBack(m_list, PairIF(3, 0.0f));
    PushBack(m_list, PairIF(5, 0.0f));
    PushBack(m_list, PairIF(4, 0.0f));
    PushBack(m_list, PairIF(7, 0.0f));
    PushBack(m_list, PairIF(6, 0.0f));
    PushBack(m_list, PairIF(8, 0.0f));
    PushBack(m_list, PairIF(9, 0.0f));
    PushBack(m_list, PairIF(10, 0.0f));
    m_cur = m_list->next;
    m_aa4 = 0.2f;
}
#pragma code_seg()
// submitted: noratheexplora
