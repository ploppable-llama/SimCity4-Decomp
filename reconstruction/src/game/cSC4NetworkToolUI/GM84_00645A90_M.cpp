struct G84J_Srv_00645A90 { virtual void vfn_0x0(); virtual void vfn_0x4(); virtual void vfn_0x8(); virtual void vfn_0xc(); virtual void vfn_0x10(); virtual void vfn_0x14();
  virtual void Call(void *p, int v); };
G84J_Srv_00645A90 *__cdecl G84J_Get_00602600();
struct cSC4NetworkToolUI_00645A90 { char pad_0xad[8]; char obj[0x1c]; char active; void Sub_00645570(); bool Shutdown(); };
#pragma code_seg(".text$00645A90")
bool cSC4NetworkToolUI_00645A90::Shutdown()
{
	if (active) {
		G84J_Get_00602600()->Call(obj, 0xff);
		Sub_00645570();
		active = 0;
	}
	return true;
}
#pragma code_seg()
