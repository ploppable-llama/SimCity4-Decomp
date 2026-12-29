struct G1725Rc_00418C10 { virtual void f0_00418C10(); virtual void AddRef(); virtual void Release(); };
struct G1725AR_00418C10 { G1725Rc_00418C10 *p; operator G1725Rc_00418C10*() const { return p; } G1725Rc_00418C10* get() const { return p; } };
struct G1725V_00418C10 { G1725AR_00418C10 *b, *e; G1725AR_00418C10* end() const { return e; } G1725AR_00418C10* begin() const { return b; } bool empty() const { return b == e; } G1725AR_00418C10& back() { return *(end() - 1); } G1725AR_00418C10& back2_00418C10() { G1725AR_00418C10* t = end(); --t; return *t; } };
struct G1725H418_00418C10 { char pad_0xad[0x74]; G1725V_00418C10 v; G1725Rc_00418C10 *GetContextAdvice(); };
#pragma code_seg(".text$00418C10")
G1725Rc_00418C10 *G1725H418_00418C10::GetContextAdvice() { if (!v.empty()) return v.back(); return 0; }
#pragma code_seg()
