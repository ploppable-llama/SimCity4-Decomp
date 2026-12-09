// flags: vc6 /Og /Oi /Ot /Oy /Ob1 /Gs /GF /MT /Zl
typedef int (*Fn)(int);
struct Ent { int f0, f4, f8; int rest[62]; };
extern Ent *g_b50900;
struct Obj { short f0; short id; Fn fn; };
#pragma code_seg(".text$0086D480")
extern "C" int FUN_0086d480(Obj *o)
{
	Fn f = o->fn;
	if (f)
		return f(g_b50900[o->id].f8);
	return -1;
}
#pragma code_seg()
// submitted: noratheexplora; model claude-opus-5-5
// improves: 0086D480
