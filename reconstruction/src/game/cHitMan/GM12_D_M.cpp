struct gm12PD { char p[0x204]; unsigned rc; unsigned AddRef(); };
#pragma code_seg(".text$005AF940")
unsigned gm12PD::AddRef() { return ++rc; }

#pragma code_seg(".text$00473AE0")
int __stdcall IsNodeEntry_00473AE0(char *p) { return p && p[0x2c] == 1; }

struct gm12OG { int p0, p1, p2; gm12OG *parent; int p4; int id; int GetClassID(); };
#pragma code_seg(".text$0051C3B0")
int gm12OG::GetClassID() { gm12OG *t = this; while (!t->id && t->parent) t = t->parent; return t->id; }

#pragma code_seg(".text$00620EE0")
bool __cdecl HasConn(unsigned bits, int edge) { return ((bits >> (edge * 8)) & 3) != 0; }

struct gm12S4 { void Ex(int); };
struct gm12SD { int p0; gm12S4 sub; int Fn(int a); };
#pragma code_seg(".text$00700F40")
int gm12SD::Fn(int a) { sub.Ex(a); return a; }

struct gm12AP { virtual bool QueryInterface(unsigned, void **); virtual unsigned AddRef(); };
#pragma code_seg(".text$004F1F30")
bool gm12AP::QueryInterface(unsigned riid, void **ppv) { switch (riid) { case 1: case 0x22e85d8e: *ppv = this; AddRef(); return true; } return false; }
#pragma code_seg()
