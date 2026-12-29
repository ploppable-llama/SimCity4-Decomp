struct G77_N_007EB850 { G77_N_007EB850 *next; unsigned key; };
struct G77_Vec_007EB850 { G77_N_007EB850 **b0; G77_N_007EB850 **b1;
	unsigned size() const { return b1 - b0; }
	G77_N_007EB850 *&operator[](unsigned i) { return b0[i]; } };
struct G77_007EB850 {
	char pad_0xad[0x42c]; G77_Vec_007EB850 v;
	unsigned Bkt(unsigned k) const { return k % v.size(); }
	bool GetGlobalEffectTriggerState(unsigned key);
};
#pragma code_seg(".text$007EB850")
bool G77_007EB850::GetGlobalEffectTriggerState(unsigned key){
	G77_N_007EB850 *n = v[Bkt(key)];
	for (; n; n = n->next) if (n->key == key) break;
	return n != 0;
}
#pragma code_seg()
