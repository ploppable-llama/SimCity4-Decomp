// Tiny wrappers (names inferred)
typedef unsigned int u32;

u32 __cdecl Impl985D40(u32 a);               // 0x00985D40
u32 __cdecl Impl9888E0(u32 a, u32 b);        // 0x009888E0
u32 __cdecl Impl988A80(u32 a);               // 0x00988A80
void *__cdecl operator new[](unsigned int);
void __cdecl operator delete[](void *);

class cG
{
public:
	void Meth98D230();
	void Dtor98CC60();
	void *Del98CD90(u32 flags);
};
extern cG *g_obj98;   // 0x00BABF90

#pragma code_seg(".text$00988C00")
u32 Const988C00() { return 0x20; }
#pragma code_seg(".text$00988C80")
u32 __stdcall InitAlphaSystem_00988C80(u32 a) { return Impl985D40(a); }
#pragma code_seg(".text$00988C90")
u32 __stdcall AlphaSurfaceFromFile_00988C90(u32 a, u32 b) { return Impl9888E0(a, b); }
#pragma code_seg(".text$00988CB0")
u32 __stdcall MaskSurfaceFromFile_00988CB0(u32 a) { return Impl988A80(a); }
#pragma code_seg(".text$0098CD90")
void *cG::Del98CD90(u32 flags)
{
	Dtor98CC60();
	if (flags & 1)
		operator delete[](this);
	return this;
}
#pragma code_seg(".text$0098D9B0")
void Call98D9B0() { g_obj98->Meth98D230(); }
#pragma code_seg()
