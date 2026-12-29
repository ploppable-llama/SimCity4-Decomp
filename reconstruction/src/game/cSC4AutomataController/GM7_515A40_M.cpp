struct V3 { int x, y, z; };
struct Ctl;
struct Base { virtual void v00(); virtual void v01(); virtual void v02(); virtual void v03(); virtual void v04(); virtual void v05(); virtual void v06(); virtual void v07(); virtual void GetPosition(V3 *p); };
struct cSC4AutomataController {
	virtual void v00(); virtual void v01(); virtual void v02(); virtual void v03(); virtual void v04(); virtual void v05(); virtual void v06(); virtual void v07(); virtual void v08(); virtual void v09(); virtual void v0a(); virtual void v0b(); virtual bool CheckFlag(int f);
	int pad[2]; Base *parent; int pad2; V3 pos;
	void GetPosition(V3 *p);
};
#pragma code_seg(".text$00515A40")
void cSC4AutomataController::GetPosition(V3 *p)
{
	if (parent && !CheckFlag(0x20)) { parent->GetPosition(p); return; }
	p->x = pos.x; p->y = pos.y; p->z = pos.z;
}
#pragma code_seg()
