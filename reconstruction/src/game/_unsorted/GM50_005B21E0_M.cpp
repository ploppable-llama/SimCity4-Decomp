struct G50S_005B21E0 { void G(bool a, bool b); };
struct G50_005B21E0 { char pad_0xad[0x4]; G50S_005B21E0 sub; char pad_0xad2[0x187]; int v; void Stop(int a); };
#pragma code_seg(".text$005B21E0")
void G50_005B21E0::Stop(int a) { v = a; sub.G(a == 0, false); }
#pragma code_seg()
