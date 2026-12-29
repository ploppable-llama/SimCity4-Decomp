struct G85N_00540910 { G85N_00540910 *next; };
struct G85P_00540910 { int a, b; G85N_00540910 *freeList; int count; };
struct G85H_00540910 { int x; G85P_00540910 *pool; G85N_00540910 *Refill_0090CF9A(); };
extern G85H_00540910 DAT_00b09fec;
struct G85O_00540910 { virtual void d0(); virtual void AddRef(); };
struct cSC4PathInfo_00540910 { G85O_00540910 *Clone(); };
struct G85A_00540910 : G85O_00540910 { G85A_00540910 *Ctor_005408b0(cSC4PathInfo_00540910 *p); };
#pragma code_seg(".text$00540910")
G85O_00540910 *cSC4PathInfo_00540910::Clone()
{
	G85N_00540910 *n = DAT_00b09fec.pool->freeList;
	if (n == 0) n = DAT_00b09fec.Refill_0090CF9A();
	DAT_00b09fec.pool->freeList = n->next;
	DAT_00b09fec.pool->count++;
	G85O_00540910 *r = ((G85A_00540910 *)n)->Ctor_005408b0(this);
	r->AddRef();
	return r;
}
#pragma code_seg()
