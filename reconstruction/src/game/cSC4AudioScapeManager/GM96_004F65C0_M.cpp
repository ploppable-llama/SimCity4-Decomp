struct G96Lk_004F65C0 { virtual void d0(); virtual void Enter(); virtual void Leave(); };
struct G96It_004F65C0 { char pad_0xad[0x18]; int id; bool Do(); };
struct G96Nd_004F65C0 { G96Nd_004F65C0 *next; int p; G96It_004F65C0 *it; };
struct G96M_004F65C0 { char pad_0xad[0x44]; G96Lk_004F65C0 lk; char pad_0x48[0x54 - 0x48]; G96Nd_004F65C0 *head; bool ClearLayer(int id); };
#pragma code_seg(".text$004F65C0")
bool G96M_004F65C0::ClearLayer(int id)
{
    lk.Enter();
    G96Nd_004F65C0 *h = head;
    for (G96Nd_004F65C0 *n = h->next; n != h; n = n->next) {
        G96It_004F65C0 *it = n->it;
        if (it->id == id) {
            bool r = it->Do();
            lk.Leave();
            return r;
        }
    }
    lk.Leave();
    return false;
}
#pragma code_seg()
