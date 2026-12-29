struct G27C { char d[0xb0]; int x, y; bool GetLastLanguageAndCountry(int *a, int *b); };
#pragma code_seg(".text$004ABB10")
bool G27C::GetLastLanguageAndCountry(int *a, int *b) { *a = x; *b = y; return true; }
#pragma code_seg()
