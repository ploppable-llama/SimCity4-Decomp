//@@block 00649350
struct S70_00649350_00649350 { bool B_005E89C0(unsigned iid, void **out); };
struct cSC4PowerLineOccupant_00649350 { virtual void a0_00649350(); virtual void AddRef(); S70_00649350_00649350 sub; bool QueryInterface(unsigned iid, void **out); };
#pragma code_seg(".text$00649350")
bool cSC4PowerLineOccupant_00649350::QueryInterface(unsigned iid, void **out){ if(iid==0xc98f3b24){ *out=this; AddRef(); return 1; } if(iid==0xc9c05c5d){ *out=this; AddRef(); return 1; } if(iid==0xa9764c8c){ *out=this; AddRef(); return 1; } return sub.B_005E89C0(iid,out); }
#pragma code_seg()






