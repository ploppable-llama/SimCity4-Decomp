struct G11B1 { char pad_u1[0x10]; struct { char q[0x20]; float r; } *m; float GetRadius(); };
struct G11Stm { virtual void v0(){} virtual void v1(){} virtual void v2(){} virtual void v3(){} virtual void v4(){}
 virtual void v5(){} virtual void v6(){} virtual void v7(){} virtual void v8(){} virtual void Put(int); };
struct G11Val { int a; int b; };
G11Stm* G11op(G11Stm* s, const G11Val* v);
struct G11Sub { virtual void s0(); virtual void s1(); virtual void s2(); virtual void s3(); virtual void s4();
 virtual void s5(); virtual void s6(); virtual void s7(); virtual void s8(); virtual void s9(); virtual void s10();
 virtual void s11(); virtual void s12(); virtual void s13(); virtual void s14(); virtual void s15(); virtual void s16();
 virtual void s17(); virtual void s18(); virtual void s19(); virtual void s20(); virtual void s21(); virtual void Rel(int); };
struct G11B3 { int pad[2]; G11Sub sub; char pad_0xc[0x1c-0xc]; unsigned cnt; unsigned Release(); };
struct G11VW { virtual void v0(); virtual void v1(); virtual void v2(); virtual void v3(); virtual void v4(); virtual void v5();
 virtual void v6(); virtual void v7(); virtual void v8(); virtual void v9(); virtual void v10(); virtual void v11();
 virtual void v12(); virtual void v13(); virtual void v14(); virtual void v15(); virtual void v16(); virtual void v17(); virtual void v18(); virtual void v19(); virtual void v20(); virtual void v21(); virtual void v22(); virtual void v23(); virtual void v24(); virtual void v25(); virtual bool Rem(int); 
 void RemoveAllViewInputControls(int a); };
#pragma code_seg(".text$00517E00")
float G11B1::GetRadius() { if (m) return m->r; return 0.0f; }
#pragma code_seg(".text$005DA1A0")
G11Stm* G11op(G11Stm* s, const G11Val* v) { s->Put(v->b); return s; }
#pragma code_seg(".text$006CE2C0")
unsigned G11B3::Release() { if (cnt > 1) return --cnt; sub.Rel(1); return 0; }
#pragma code_seg(".text$007E5820")
void G11VW::RemoveAllViewInputControls(int a) { while (Rem(a)) ; }
#pragma code_seg()
