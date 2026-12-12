// flags: o1
// @place 00A79293 _$E1
// @place 00A7F50D _$E2
#pragma section(".data$si2", read, write)
extern void *vt_00A79293[];
void Dealloc_00A79293(void *);
struct G_00A79293 { void **vt; void *p; G_00A79293(const char *); ~G_00A79293() { vt = vt_00A79293; if (p) Dealloc_00A79293(p); } };
#pragma code_seg(".text$00A79293")
__declspec(selectany) G_00A79293 g_00A79293("/");
#pragma code_seg()
// submitted: dt-a; model opus
