struct gm12PF { virtual void v0(); virtual void v1(); virtual void v2(); virtual void v3(); virtual void v4(); virtual void v5(); virtual void v6(); virtual void v7(); virtual void v8(); virtual void v9();
 virtual void v10(); virtual void v11(); virtual void v12(); virtual void v13(); virtual void v14(); virtual void v15(); virtual void v16(); virtual void v17(); virtual void v18(); virtual void v19();
 virtual void v20(); virtual void v21(); virtual void v22(); virtual void v23(); virtual void v24(); virtual void v25(); virtual void v26(); virtual void v27(); virtual void v28(); virtual void v29();
 virtual void v30(); virtual void Slot31();
 bool inited; char pad_0x5[0x10c - 5]; int f10c, f110; bool Shutdown(); };
#pragma code_seg(".text$006D5D50")
bool gm12PF::Shutdown() { if (inited) { inited = false; Slot31(); f10c = 0; f110 = 0; return true; } return false; }

struct gm12LN { gm12LN *next, *prev; int val; };
struct gm12AL { char pad_u1[0x184]; gm12LN *head; bool RemoveAmbienceLoop(int v); };
void __cdecl Free90cf63(void *);
#pragma code_seg(".text$004E6240")
bool gm12AL::RemoveAmbienceLoop(int v) { gm12LN *h = head; for (gm12LN *n = h->next; n != h; n = n->next) { if (n->val == v) { gm12LN *nx = n->next; gm12LN *pv = n->prev; pv->next = nx; nx->prev = pv; Free90cf63(n); return true; } } return false; }

struct gm12PS { virtual void v0(); virtual void v1(); virtual void v2(); virtual void v3(); virtual void v4(); virtual void v5(); virtual void v6(); virtual void Disp(int, int, int, int *);
 char pad_0x4[0x7c - 4]; gm12LN *list; int GetMaxPossibleDispatchCount(); };
#pragma code_seg(".text$006F5B00")
int gm12PS::GetMaxPossibleDispatchCount() { int total = 0; int out = 0; for (gm12LN *n = list->next; n != list; n = n->next) { Disp(n->val, 0, 0, &out); total += out; } return total; }

struct gm12St { virtual void v0(); virtual void v1(); virtual void v2(); virtual void v3(); virtual void v4(); virtual void v5(); virtual void v6(); virtual void v7(); virtual void v8(); virtual void SetCount(int); };
void __cdecl Emit5d99a0(gm12St *, int);
#pragma code_seg(".text$005DAFF0")
gm12St *__cdecl Shl(gm12St *s, gm12LN **l) { gm12LN *h = *l; int c = 0; for (gm12LN *n = h->next; n != h; n = n->next) c++; s->SetCount(c); for (gm12LN *n = (*l)->next; n != *l; n = n->next) Emit5d99a0(s, n->val); return s; }
#pragma code_seg()
