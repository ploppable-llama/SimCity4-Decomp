struct C_005AC040 { char pad_0xad[0x26f]; bool fl; unsigned val; bool g_005B2200(unsigned,unsigned*,int); bool SetVoidParams(unsigned k,unsigned*p,int x); };
#pragma code_seg(".text$005AC040")
bool C_005AC040::SetVoidParams(unsigned k,unsigned*p,int x){ if(k!=13) return g_005B2200(k,p,x); fl=true; val=*p; return true; }
#pragma code_seg()
