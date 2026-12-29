struct G87_It_00612480 { virtual void v0(); virtual void AddRef_00612480(); };
struct G87_N_00612480 { G87_N_00612480 *next; G87_N_00612480 *prev; G87_It_00612480 *val; };
struct G87_L_00612480 {
	G87_N_00612480 *head;
	G87_N_00612480 *Alloc_00611240(int a, int b);
};
struct G87_C_00612480 {
	char pad_0xad[0x78]; G87_L_00612480 list;
	void AddToRetrofitList(G87_It_00612480 *it);
};
#pragma code_seg(".text$00612480")
void G87_C_00612480::AddToRetrofitList(G87_It_00612480 *it)
{
	it->AddRef_00612480();
	G87_N_00612480 *pos = list.head;
	G87_N_00612480 *n = list.Alloc_00611240(1, 0);
	G87_It_00612480 **p = &n->val;
	if (p) *p = it;
	G87_N_00612480 *pr = pos->prev;
	n->next = pos;
	n->prev = pr;
	pr->next = n;
	pos->prev = n;
}
#pragma code_seg()
