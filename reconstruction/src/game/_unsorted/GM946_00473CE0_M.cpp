//@@block 00473CE0
typedef unsigned int uint;
struct Cb { int (*fn)(void*, uint, uint, void*); void* arg; char pad_0xad[32]; unsigned char flags; };
struct Ex { int a[5]; };
void __fastcall FUN_009166d4(Ex* c);
void __fastcall FUN_00915eb5(Ex* c);
#pragma code_seg(".text$00473CE0")
char __fastcall DoValueExchange_00473CE0(void* self, int edx, Cb* p, uint a, uint b)
{
	if (p != 0 && ((char)b == 0 || (p->flags & 2) == 0)) {
		if (p->fn != 0)
			return (char)p->fn(p->arg, a, b, self);
		Ex e;
		FUN_009166d4(&e);
		FUN_00915eb5(&e);
	}
	return 0;
}
#pragma code_seg()




