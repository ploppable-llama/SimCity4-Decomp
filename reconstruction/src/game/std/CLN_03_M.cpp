typedef unsigned int uint32_t;

#pragma code_seg(".text$006BD9F0")
struct RbNode_006BD9F0 { int color; RbNode_006BD9F0 *parent; RbNode_006BD9F0 *left; RbNode_006BD9F0 *right; };
struct RbTree_006BD9F0 { void Erase_006BD9F0(RbNode_006BD9F0 *x); };
void __cdecl RZSTLFree_006BD9F0(void *p);
void RbTree_006BD9F0::Erase_006BD9F0(RbNode_006BD9F0 *x)
{
	while (x != 0)
	{
		Erase_006BD9F0(x->right);
		RbNode_006BD9F0 *y = x->left;
		RZSTLFree_006BD9F0(x);
		x = y;
	}
}

#pragma code_seg(".text$006BFE60")
struct RbNode_006BFE60_006BD9F0 { int color; RbNode_006BFE60_006BD9F0 *parent; RbNode_006BFE60_006BD9F0 *left; RbNode_006BFE60_006BD9F0 *right; };
struct RbTree_006BFE60_006BD9F0 { void Erase_006BFE60(RbNode_006BFE60_006BD9F0 *x); };
void __cdecl RZSTLFree_006BFE60(void *p);
void RbTree_006BFE60_006BD9F0::Erase_006BFE60(RbNode_006BFE60_006BD9F0 *x)
{
	while (x != 0)
	{
		Erase_006BFE60(x->right);
		RbNode_006BFE60_006BD9F0 *y = x->left;
		RZSTLFree_006BFE60(x);
		x = y;
	}
}

#pragma code_seg(".text$006C6080")
struct RbNode_006C6080_006BD9F0 { int color; RbNode_006C6080_006BD9F0 *parent; RbNode_006C6080_006BD9F0 *left; RbNode_006C6080_006BD9F0 *right; };
struct RbTree_006C6080_006BD9F0 { void Erase_006C6080(RbNode_006C6080_006BD9F0 *x); };
void __cdecl RZSTLFree_006C6080(void *p);
void RbTree_006C6080_006BD9F0::Erase_006C6080(RbNode_006C6080_006BD9F0 *x)
{
	while (x != 0)
	{
		Erase_006C6080(x->right);
		RbNode_006C6080_006BD9F0 *y = x->left;
		RZSTLFree_006C6080(x);
		x = y;
	}
}

#pragma code_seg(".text$00704990")
struct RbNode_00704990_006BD9F0 { int color; RbNode_00704990_006BD9F0 *parent; RbNode_00704990_006BD9F0 *left; RbNode_00704990_006BD9F0 *right; };
struct RbTree_00704990_006BD9F0 { void Erase_00704990(RbNode_00704990_006BD9F0 *x); };
void __cdecl RZSTLFree_00704990(void *p);
void RbTree_00704990_006BD9F0::Erase_00704990(RbNode_00704990_006BD9F0 *x)
{
	while (x != 0)
	{
		Erase_00704990(x->right);
		RbNode_00704990_006BD9F0 *y = x->left;
		RZSTLFree_00704990(x);
		x = y;
	}
}

#pragma code_seg(".text$007049D0")
struct RbNode_007049D0_006BD9F0 { int color; RbNode_007049D0_006BD9F0 *parent; RbNode_007049D0_006BD9F0 *left; RbNode_007049D0_006BD9F0 *right; };
struct RbTree_007049D0_006BD9F0 { void Erase_007049D0(RbNode_007049D0_006BD9F0 *x); };
void __cdecl RZSTLFree_007049D0(void *p);
void RbTree_007049D0_006BD9F0::Erase_007049D0(RbNode_007049D0_006BD9F0 *x)
{
	while (x != 0)
	{
		Erase_007049D0(x->right);
		RbNode_007049D0_006BD9F0 *y = x->left;
		RZSTLFree_007049D0(x);
		x = y;
	}
}

#pragma code_seg(".text$00704A10")
struct RbNode_00704A10_006BD9F0 { int color; RbNode_00704A10_006BD9F0 *parent; RbNode_00704A10_006BD9F0 *left; RbNode_00704A10_006BD9F0 *right; };
struct RbTree_00704A10_006BD9F0 { void Erase_00704A10(RbNode_00704A10_006BD9F0 *x); };
void __cdecl RZSTLFree_00704A10(void *p);
void RbTree_00704A10_006BD9F0::Erase_00704A10(RbNode_00704A10_006BD9F0 *x)
{
	while (x != 0)
	{
		Erase_00704A10(x->right);
		RbNode_00704A10_006BD9F0 *y = x->left;
		RZSTLFree_00704A10(x);
		x = y;
	}
}

#pragma code_seg(".text$00704A50")
struct RbNode_00704A50_006BD9F0 { int color; RbNode_00704A50_006BD9F0 *parent; RbNode_00704A50_006BD9F0 *left; RbNode_00704A50_006BD9F0 *right; };
struct RbTree_00704A50_006BD9F0 { void Erase_00704A50(RbNode_00704A50_006BD9F0 *x); };
void __cdecl RZSTLFree_00704A50(void *p);
void RbTree_00704A50_006BD9F0::Erase_00704A50(RbNode_00704A50_006BD9F0 *x)
{
	while (x != 0)
	{
		Erase_00704A50(x->right);
		RbNode_00704A50_006BD9F0 *y = x->left;
		RZSTLFree_00704A50(x);
		x = y;
	}
}

#pragma code_seg(".text$0070EED0")
struct RbNode_0070EED0_006BD9F0 { int color; RbNode_0070EED0_006BD9F0 *parent; RbNode_0070EED0_006BD9F0 *left; RbNode_0070EED0_006BD9F0 *right; };
struct RbTree_0070EED0_006BD9F0 { void Erase_0070EED0(RbNode_0070EED0_006BD9F0 *x); };
void __cdecl RZSTLFree_0070EED0(void *p);
void RbTree_0070EED0_006BD9F0::Erase_0070EED0(RbNode_0070EED0_006BD9F0 *x)
{
	while (x != 0)
	{
		Erase_0070EED0(x->right);
		RbNode_0070EED0_006BD9F0 *y = x->left;
		RZSTLFree_0070EED0(x);
		x = y;
	}
}

#pragma code_seg(".text$0070EF10")
struct RbNode_0070EF10_006BD9F0 { int color; RbNode_0070EF10_006BD9F0 *parent; RbNode_0070EF10_006BD9F0 *left; RbNode_0070EF10_006BD9F0 *right; };
struct RbTree_0070EF10_006BD9F0 { void Erase_0070EF10(RbNode_0070EF10_006BD9F0 *x); };
void __cdecl RZSTLFree_0070EF10(void *p);
void RbTree_0070EF10_006BD9F0::Erase_0070EF10(RbNode_0070EF10_006BD9F0 *x)
{
	while (x != 0)
	{
		Erase_0070EF10(x->right);
		RbNode_0070EF10_006BD9F0 *y = x->left;
		RZSTLFree_0070EF10(x);
		x = y;
	}
}

#pragma code_seg(".text$0070EF50")
struct RbNode_0070EF50_006BD9F0 { int color; RbNode_0070EF50_006BD9F0 *parent; RbNode_0070EF50_006BD9F0 *left; RbNode_0070EF50_006BD9F0 *right; };
struct RbTree_0070EF50_006BD9F0 { void Erase_0070EF50(RbNode_0070EF50_006BD9F0 *x); };
void __cdecl RZSTLFree_0070EF50(void *p);
void RbTree_0070EF50_006BD9F0::Erase_0070EF50(RbNode_0070EF50_006BD9F0 *x)
{
	while (x != 0)
	{
		Erase_0070EF50(x->right);
		RbNode_0070EF50_006BD9F0 *y = x->left;
		RZSTLFree_0070EF50(x);
		x = y;
	}
}

#pragma code_seg(".text$0072ABE0")
struct RbNode_0072ABE0_006BD9F0 { int color; RbNode_0072ABE0_006BD9F0 *parent; RbNode_0072ABE0_006BD9F0 *left; RbNode_0072ABE0_006BD9F0 *right; };
struct RbTree_0072ABE0_006BD9F0 { void Erase_0072ABE0(RbNode_0072ABE0_006BD9F0 *x); };
void __cdecl RZSTLFree_0072ABE0(void *p);
void RbTree_0072ABE0_006BD9F0::Erase_0072ABE0(RbNode_0072ABE0_006BD9F0 *x)
{
	while (x != 0)
	{
		Erase_0072ABE0(x->right);
		RbNode_0072ABE0_006BD9F0 *y = x->left;
		RZSTLFree_0072ABE0(x);
		x = y;
	}
}

#pragma code_seg(".text$0072AC20")
struct RbNode_0072AC20_006BD9F0 { int color; RbNode_0072AC20_006BD9F0 *parent; RbNode_0072AC20_006BD9F0 *left; RbNode_0072AC20_006BD9F0 *right; };
struct RbTree_0072AC20_006BD9F0 { void Erase_0072AC20(RbNode_0072AC20_006BD9F0 *x); };
void __cdecl RZSTLFree_0072AC20(void *p);
void RbTree_0072AC20_006BD9F0::Erase_0072AC20(RbNode_0072AC20_006BD9F0 *x)
{
	while (x != 0)
	{
		Erase_0072AC20(x->right);
		RbNode_0072AC20_006BD9F0 *y = x->left;
		RZSTLFree_0072AC20(x);
		x = y;
	}
}

#pragma code_seg(".text$0072ACC0")
struct RbNode_0072ACC0_006BD9F0 { int color; RbNode_0072ACC0_006BD9F0 *parent; RbNode_0072ACC0_006BD9F0 *left; RbNode_0072ACC0_006BD9F0 *right; };
struct RbTree_0072ACC0_006BD9F0 { void Erase_0072ACC0(RbNode_0072ACC0_006BD9F0 *x); };
void __cdecl RZSTLFree_0072ACC0(void *p);
void RbTree_0072ACC0_006BD9F0::Erase_0072ACC0(RbNode_0072ACC0_006BD9F0 *x)
{
	while (x != 0)
	{
		Erase_0072ACC0(x->right);
		RbNode_0072ACC0_006BD9F0 *y = x->left;
		RZSTLFree_0072ACC0(x);
		x = y;
	}
}

#pragma code_seg(".text$00743990")
struct RbNode_00743990_006BD9F0 { int color; RbNode_00743990_006BD9F0 *parent; RbNode_00743990_006BD9F0 *left; RbNode_00743990_006BD9F0 *right; };
struct RbTree_00743990_006BD9F0 { void Erase_00743990(RbNode_00743990_006BD9F0 *x); };
void __cdecl RZSTLFree_00743990(void *p);
void RbTree_00743990_006BD9F0::Erase_00743990(RbNode_00743990_006BD9F0 *x)
{
	while (x != 0)
	{
		Erase_00743990(x->right);
		RbNode_00743990_006BD9F0 *y = x->left;
		RZSTLFree_00743990(x);
		x = y;
	}
}

#pragma code_seg(".text$007439D0")
struct RbNode_007439D0_006BD9F0 { int color; RbNode_007439D0_006BD9F0 *parent; RbNode_007439D0_006BD9F0 *left; RbNode_007439D0_006BD9F0 *right; };
struct RbTree_007439D0_006BD9F0 { void Erase_007439D0(RbNode_007439D0_006BD9F0 *x); };
void __cdecl RZSTLFree_007439D0(void *p);
void RbTree_007439D0_006BD9F0::Erase_007439D0(RbNode_007439D0_006BD9F0 *x)
{
	while (x != 0)
	{
		Erase_007439D0(x->right);
		RbNode_007439D0_006BD9F0 *y = x->left;
		RZSTLFree_007439D0(x);
		x = y;
	}
}

#pragma code_seg(".text$0075E1F0")
struct RbNode_0075E1F0_006BD9F0 { int color; RbNode_0075E1F0_006BD9F0 *parent; RbNode_0075E1F0_006BD9F0 *left; RbNode_0075E1F0_006BD9F0 *right; };
struct RbTree_0075E1F0_006BD9F0 { void Erase_0075E1F0(RbNode_0075E1F0_006BD9F0 *x); };
void __cdecl RZSTLFree_0075E1F0(void *p);
void RbTree_0075E1F0_006BD9F0::Erase_0075E1F0(RbNode_0075E1F0_006BD9F0 *x)
{
	while (x != 0)
	{
		Erase_0075E1F0(x->right);
		RbNode_0075E1F0_006BD9F0 *y = x->left;
		RZSTLFree_0075E1F0(x);
		x = y;
	}
}

#pragma code_seg(".text$0075E230")
struct RbNode_0075E230_006BD9F0 { int color; RbNode_0075E230_006BD9F0 *parent; RbNode_0075E230_006BD9F0 *left; RbNode_0075E230_006BD9F0 *right; };
struct RbTree_0075E230_006BD9F0 { void Erase_0075E230(RbNode_0075E230_006BD9F0 *x); };
void __cdecl RZSTLFree_0075E230(void *p);
void RbTree_0075E230_006BD9F0::Erase_0075E230(RbNode_0075E230_006BD9F0 *x)
{
	while (x != 0)
	{
		Erase_0075E230(x->right);
		RbNode_0075E230_006BD9F0 *y = x->left;
		RZSTLFree_0075E230(x);
		x = y;
	}
}

#pragma code_seg(".text$0076B9B0")
struct RbNode_0076B9B0_006BD9F0 { int color; RbNode_0076B9B0_006BD9F0 *parent; RbNode_0076B9B0_006BD9F0 *left; RbNode_0076B9B0_006BD9F0 *right; };
struct RbTree_0076B9B0_006BD9F0 { void Erase_0076B9B0(RbNode_0076B9B0_006BD9F0 *x); };
void __cdecl RZSTLFree_0076B9B0(void *p);
void RbTree_0076B9B0_006BD9F0::Erase_0076B9B0(RbNode_0076B9B0_006BD9F0 *x)
{
	while (x != 0)
	{
		Erase_0076B9B0(x->right);
		RbNode_0076B9B0_006BD9F0 *y = x->left;
		RZSTLFree_0076B9B0(x);
		x = y;
	}
}

#pragma code_seg(".text$0076E9B0")
struct RbNode_0076E9B0_006BD9F0 { int color; RbNode_0076E9B0_006BD9F0 *parent; RbNode_0076E9B0_006BD9F0 *left; RbNode_0076E9B0_006BD9F0 *right; };
struct RbTree_0076E9B0_006BD9F0 { void Erase_0076E9B0(RbNode_0076E9B0_006BD9F0 *x); };
void __cdecl RZSTLFree_0076E9B0(void *p);
void RbTree_0076E9B0_006BD9F0::Erase_0076E9B0(RbNode_0076E9B0_006BD9F0 *x)
{
	while (x != 0)
	{
		Erase_0076E9B0(x->right);
		RbNode_0076E9B0_006BD9F0 *y = x->left;
		RZSTLFree_0076E9B0(x);
		x = y;
	}
}

#pragma code_seg(".text$0078DD40")
struct RbNode_0078DD40_006BD9F0 { int color; RbNode_0078DD40_006BD9F0 *parent; RbNode_0078DD40_006BD9F0 *left; RbNode_0078DD40_006BD9F0 *right; };
struct RbTree_0078DD40_006BD9F0 { void Erase_0078DD40(RbNode_0078DD40_006BD9F0 *x); };
void __cdecl RZSTLFree_0078DD40(void *p);
void RbTree_0078DD40_006BD9F0::Erase_0078DD40(RbNode_0078DD40_006BD9F0 *x)
{
	while (x != 0)
	{
		Erase_0078DD40(x->right);
		RbNode_0078DD40_006BD9F0 *y = x->left;
		RZSTLFree_0078DD40(x);
		x = y;
	}
}

typedef unsigned int u32_00611A20;
struct Sa_00611A20_006BD9F0 { virtual void s0_00611A20(); virtual void s1_00611A20(); virtual void s2_00611A20(); virtual void s3_00611A20(); virtual void s4_00611A20();
    virtual int Create_00611A20(u32_00611A20 clsid_00611A20, u32_00611A20 iid_00611A20, void *out_00611A20); };
struct Sb_00611A20_006BD9F0 { virtual void s0_00611A20(); virtual void s1_00611A20(); virtual void s2_00611A20(); virtual void *Alloc_00611A20(int n_00611A20); virtual void Free_00611A20(void *p_00611A20); };
struct Hold_00611A20_006BD9F0 { Sb_00611A20_006BD9F0 *p_00611A20; void F00411870_00611A20(); };
Sa_00611A20_006BD9F0 *__cdecl GetSrv_8793EC_00611A20();
extern Sb_00611A20_006BD9F0 *g_B207E4_00611A20;
struct Node_00611A20_006BD9F0 { Node_00611A20_006BD9F0 *next_00611A20, *prev_00611A20; };
struct G24Lst_00611A20_006BD9F0 { Node_00611A20_006BD9F0 *h_00611A20; void Clear_00611A20(); };
#pragma code_seg(".text$00611A20")
void G24Lst_00611A20_006BD9F0::Clear_00611A20()
{
    Node_00611A20_006BD9F0 *n_00611A20 = h_00611A20->next_00611A20;
    if (n_00611A20 != h_00611A20) { do {
        Node_00611A20_006BD9F0 *cur_00611A20 = n_00611A20;
        n_00611A20 = n_00611A20->next_00611A20;
        if (g_B207E4_00611A20 == 0) {
            Hold_00611A20_006BD9F0 loc_00611A20;
            loc_00611A20.p_00611A20 = g_B207E4_00611A20;
            Sa_00611A20_006BD9F0 *s_00611A20 = GetSrv_8793EC_00611A20();
            if (s_00611A20 != 0)
                s_00611A20->Create_00611A20(0x3ae4bea3, 0x3ae4beab, &loc_00611A20);
            g_B207E4_00611A20 = loc_00611A20.p_00611A20;
            loc_00611A20.F00411870_00611A20();
        }
        g_B207E4_00611A20->Free_00611A20(cur_00611A20);
    } while (n_00611A20 != h_00611A20); }
    h_00611A20->next_00611A20 = h_00611A20;
    h_00611A20->prev_00611A20 = h_00611A20;
}


typedef unsigned int u32_00611AA0;
struct Sa_00611AA0_006BD9F0 { virtual void s0_00611AA0(); virtual void s1_00611AA0(); virtual void s2_00611AA0(); virtual void s3_00611AA0(); virtual void s4_00611AA0();
    virtual int Create_00611AA0(u32_00611AA0 clsid_00611AA0, u32_00611AA0 iid_00611AA0, void *out_00611AA0); };
struct Sb_00611AA0_006BD9F0 { virtual void s0_00611AA0(); virtual void s1_00611AA0(); virtual void s2_00611AA0(); virtual void *Alloc_00611AA0(int n_00611AA0); virtual void Free_00611AA0(void *p_00611AA0); };
struct Hold_00611AA0_006BD9F0 { Sb_00611AA0_006BD9F0 *p_00611AA0; void F00411870_00611AA0(); };
Sa_00611AA0_006BD9F0 *__cdecl GetSrv_8793EC_00611AA0();
extern Sb_00611AA0_006BD9F0 *g_B207E0_00611AA0;
struct Node_00611AA0_006BD9F0 { Node_00611AA0_006BD9F0 *next_00611AA0, *prev_00611AA0; };
struct ilistRC_00611AA0_006BD9F0 { Node_00611AA0_006BD9F0 *h_00611AA0; void Clear00411df0_00611AA0(); ~ilistRC_00611AA0_006BD9F0(); };
#pragma code_seg(".text$00611AA0")
ilistRC_00611AA0_006BD9F0::~ilistRC_00611AA0_006BD9F0()
{
    Clear00411df0_00611AA0();
    Node_00611AA0_006BD9F0 *p_00611AA0 = h_00611AA0;
    if (g_B207E0_00611AA0 == 0) {
        Hold_00611AA0_006BD9F0 loc_00611AA0;
        loc_00611AA0.p_00611AA0 = g_B207E0_00611AA0;
        Sa_00611AA0_006BD9F0 *s_00611AA0 = GetSrv_8793EC_00611AA0();
        if (s_00611AA0 != 0)
            s_00611AA0->Create_00611AA0(0x3ae4bea3, 0x3ae4beab, &loc_00611AA0);
        g_B207E0_00611AA0 = loc_00611AA0.p_00611AA0;
        loc_00611AA0.F00411870_00611AA0();
    }
    g_B207E0_00611AA0->Free_00611AA0(p_00611AA0);
}


struct G20V12_00611BD0_006BD9F0 { char d_00611BD0[12]; void F0051fe90_00611BD0(const G20V12_00611BD0_006BD9F0 *s_00611BD0); };
struct G20Cam_00611BD0_006BD9F0 { char pad_00611BD0[0x14]; unsigned char f_00611BD0; int a_00611BD0, b_00611BD0, c_00611BD0, d_00611BD0; char pad2_00611BD0[0x17c - 0x28]; int n_00611BD0; void SetSub_00611BD0(int a_00611BD0, int b_00611BD0, int c_00611BD0, int d_00611BD0); };
#pragma code_seg(".text$00611BD0")
G20V12_00611BD0_006BD9F0 *G20Construct_00611BD0(G20V12_00611BD0_006BD9F0 *first_00611BD0, G20V12_00611BD0_006BD9F0 *last_00611BD0, G20V12_00611BD0_006BD9F0 *dst_00611BD0)
{
	G20V12_00611BD0_006BD9F0 *cur_00611BD0 = dst_00611BD0;
	for (; first_00611BD0 != last_00611BD0; ++first_00611BD0, ++cur_00611BD0)
		if (cur_00611BD0)
			cur_00611BD0->F0051fe90_00611BD0(first_00611BD0);
	return cur_00611BD0;
}


struct G20V12_0068D660_006BD9F0 { char d_0068D660[12]; void F0051fe90_0068D660(const G20V12_0068D660_006BD9F0 *s_0068D660); };
struct G20Cam_0068D660_006BD9F0 { char pad_0068D660[0x14]; unsigned char f_0068D660; int a_0068D660, b_0068D660, c_0068D660, d_0068D660; char pad2_0068D660[0x17c - 0x28]; int n_0068D660; void SetSub_0068D660(int a_0068D660, int b_0068D660, int c_0068D660, int d_0068D660); };
#pragma code_seg(".text$0068D660")
G20V12_0068D660_006BD9F0 *G20Construct_0068D660(G20V12_0068D660_006BD9F0 *first_0068D660, G20V12_0068D660_006BD9F0 *last_0068D660, G20V12_0068D660_006BD9F0 *dst_0068D660)
{
	G20V12_0068D660_006BD9F0 *cur_0068D660 = dst_0068D660;
	for (; first_0068D660 != last_0068D660; ++first_0068D660, ++cur_0068D660)
		if (cur_0068D660)
			cur_0068D660->F0051fe90_0068D660(first_0068D660);
	return cur_0068D660;
}


struct G20V12_00699150_006BD9F0 { char d_00699150[12]; void F0051fe90_00699150(const G20V12_00699150_006BD9F0 *s_00699150); };
struct G20Cam_00699150_006BD9F0 { char pad_00699150[0x14]; unsigned char f_00699150; int a_00699150, b_00699150, c_00699150, d_00699150; char pad2_00699150[0x17c - 0x28]; int n_00699150; void SetSub_00699150(int a_00699150, int b_00699150, int c_00699150, int d_00699150); };
#pragma code_seg(".text$00699150")
G20V12_00699150_006BD9F0 *G20Construct_00699150(G20V12_00699150_006BD9F0 *first_00699150, G20V12_00699150_006BD9F0 *last_00699150, G20V12_00699150_006BD9F0 *dst_00699150)
{
	G20V12_00699150_006BD9F0 *cur_00699150 = dst_00699150;
	for (; first_00699150 != last_00699150; ++first_00699150, ++cur_00699150)
		if (cur_00699150)
			cur_00699150->F0051fe90_00699150(first_00699150);
	return cur_00699150;
}


struct G20V12_00706E10_006BD9F0 { char d_00706E10[12]; void F0051fe90_00706E10(const G20V12_00706E10_006BD9F0 *s_00706E10); };
struct G20Cam_00706E10_006BD9F0 { char pad_00706E10[0x14]; unsigned char f_00706E10; int a_00706E10, b_00706E10, c_00706E10, d_00706E10; char pad2_00706E10[0x17c - 0x28]; int n_00706E10; void SetSub_00706E10(int a_00706E10, int b_00706E10, int c_00706E10, int d_00706E10); };
#pragma code_seg(".text$00706E10")
G20V12_00706E10_006BD9F0 *G20Construct_00706E10(G20V12_00706E10_006BD9F0 *first_00706E10, G20V12_00706E10_006BD9F0 *last_00706E10, G20V12_00706E10_006BD9F0 *dst_00706E10)
{
	G20V12_00706E10_006BD9F0 *cur_00706E10 = dst_00706E10;
	for (; first_00706E10 != last_00706E10; ++first_00706E10, ++cur_00706E10)
		if (cur_00706E10)
			cur_00706E10->F0051fe90_00706E10(first_00706E10);
	return cur_00706E10;
}


struct G38E28_006A1380_006BD9F0 { char d_006A1380[28]; };
struct G38Vec_006A1380_006BD9F0 { G38E28_006A1380_006BD9F0 *b_006A1380, *e_006A1380, *c_006A1380; void F5b05a0_006A1380(G38E28_006A1380_006BD9F0 *at_006A1380, unsigned n_006A1380, int v_006A1380); void Resize_006A1380(unsigned n_006A1380, int v_006A1380); };
G38E28_006A1380_006BD9F0 *__cdecl F5afe00_006A1380(G38E28_006A1380_006BD9F0 *a_006A1380, G38E28_006A1380_006BD9F0 *b_006A1380, G38E28_006A1380_006BD9F0 *c_006A1380, const unsigned *d_006A1380, int z_006A1380);
#pragma code_seg(".text$006A1380")
void G38Vec_006A1380_006BD9F0::Resize_006A1380(unsigned n_006A1380, int v_006A1380)
{
    if (n_006A1380 < (unsigned)(e_006A1380 - b_006A1380))
        e_006A1380 = F5afe00_006A1380(e_006A1380, e_006A1380, b_006A1380 + n_006A1380, &n_006A1380, 0);
    else
        F5b05a0_006A1380(e_006A1380, n_006A1380 - (e_006A1380 - b_006A1380), v_006A1380);
}


void __cdecl F005E5620_006C4190(void *p_006C4190);
struct G16Bmp_006C4190_006BD9F0 { void UpdateLotRetainingWalls(void *p_006C4190); };
#pragma code_seg(".text$006C4190")
void G16Bmp_006C4190_006BD9F0::UpdateLotRetainingWalls(void *p_006C4190)
{
    F005E5620_006C4190(p_006C4190);
}


struct G20Lot_006E2E10_006BD9F0 { virtual void d1_a_006E2E10(); virtual void d2_a_006E2E10(); virtual void d3_a_006E2E10(); virtual void d4_a_006E2E10(); virtual void d5_a_006E2E10(); virtual void d6_a_006E2E10(); virtual void d7_a_006E2E10(); virtual void d8_a_006E2E10(); virtual void d9_a_006E2E10(); virtual void d10_a_006E2E10(); virtual void d11_a_006E2E10(); virtual void d12_a_006E2E10(); virtual void d13_a_006E2E10();  virtual void SetFlag_006E2E10(int c_006E2E10); char pad_006E2E10[0x79 - 4]; signed char flag_006E2E10; void PostCityInit_006E2E10(); };
struct G20Pol_006E2E10_006BD9F0 { virtual void d1_a_006E2E10(); virtual void d2_a_006E2E10(); virtual void d3_a_006E2E10(); virtual void d4_a_006E2E10(); virtual void d5_a_006E2E10(); virtual void d6_a_006E2E10(); virtual void d7_a_006E2E10(); virtual void d8_a_006E2E10(); virtual void d9_a_006E2E10(); virtual void d10_a_006E2E10(); virtual void d11_a_006E2E10(); virtual void d12_a_006E2E10(); virtual void d13_a_006E2E10(); virtual void d14_a_006E2E10(); virtual void d15_a_006E2E10(); virtual void d16_a_006E2E10(); virtual void d17_a_006E2E10(); virtual void d18_a_006E2E10(); virtual void d19_a_006E2E10(); virtual void d20_a_006E2E10(); virtual void d21_a_006E2E10(); virtual void d22_a_006E2E10(); virtual void d23_a_006E2E10(); virtual void d24_a_006E2E10(); virtual void d25_a_006E2E10(); virtual void d26_a_006E2E10(); virtual void d27_a_006E2E10(); virtual void d28_a_006E2E10(); virtual void d29_a_006E2E10(); virtual void d30_a_006E2E10(); virtual void d31_a_006E2E10(); virtual void d32_a_006E2E10(); virtual void d33_a_006E2E10(); virtual void d34_a_006E2E10(); virtual void d35_a_006E2E10(); virtual void d36_a_006E2E10(); virtual void d37_a_006E2E10(); virtual void d38_a_006E2E10(); virtual void d39_a_006E2E10(); virtual void d40_a_006E2E10(); virtual void d41_a_006E2E10(); virtual void d42_a_006E2E10(); virtual void d43_a_006E2E10(); virtual void d44_a_006E2E10(); virtual void d45_a_006E2E10(); virtual void d46_a_006E2E10(); virtual void d47_a_006E2E10(); virtual void d48_a_006E2E10(); virtual void d49_a_006E2E10(); virtual void d50_a_006E2E10(); virtual void d51_a_006E2E10(); virtual void d52_a_006E2E10();  virtual void Query_006E2E10(unsigned iid_006E2E10, void *a_006E2E10, int *b_006E2E10); void GetWaterTreatmentMaxCapacity(void *a_006E2E10, int *b_006E2E10); };
struct G20Str_006E2E10_006BD9F0 { char pad_006E2E10[4]; int begin_006E2E10; int end_006E2E10; };
struct G20Obj_006E2E10_006BD9F0 { char pad_006E2E10[8]; G20Str_006E2E10_006BD9F0 s_006E2E10; };
struct G20Url_006E2E10_006BD9F0 { void F00823a90_006E2E10(int a_006E2E10, G20Str_006E2E10_006BD9F0 *s_006E2E10); void Change_006E2E10(int a_006E2E10, G20Obj_006E2E10_006BD9F0 *p_006E2E10); };
struct G20Ctl_006E2E10_006BD9F0 { bool F005fb100_006E2E10(unsigned id_006E2E10, void **ppv_006E2E10); void F004bdf00_006E2E10(); bool QI_006E2E10(unsigned id_006E2E10, void **ppv_006E2E10); };
struct G20Rc_006E2E10_006BD9F0 { int l_006E2E10, t_006E2E10, r_006E2E10, b_006E2E10; };
struct G20Path_006E2E10_006BD9F0 { char pad_006E2E10[0x18]; G20Rc_006E2E10_006BD9F0 rc_006E2E10; void SetStartRect_006E2E10(int a_006E2E10, int b_006E2E10, int c_006E2E10, int d_006E2E10); };
struct G20Sp_006E2E10_006BD9F0 { virtual void d1_a_006E2E10(); virtual void d2_a_006E2E10();  virtual void Rel_006E2E10(); };
struct G20Scr_006E2E10_006BD9F0 { char pad_006E2E10[0x10c]; G20Sp_006E2E10_006BD9F0 *sp_006E2E10; bool F0099bc31_006E2E10(); void F0099d2fe_006E2E10(); bool Shutdown_006E2E10(); };
struct G20Chan_006E2E10_006BD9F0 { char pad_006E2E10[0xc8]; int a_006E2E10; char pad2_006E2E10[0x30]; int (*fn_006E2E10)(int); char pad3_006E2E10[4]; };
extern G20Chan_006E2E10_006BD9F0 *DAT_00b50900_006E2E10;
struct G20Svc_006E2E10_006BD9F0 { virtual void d1_a_006E2E10(); virtual void d2_a_006E2E10(); virtual void d3_a_006E2E10(); virtual void d4_a_006E2E10(); virtual void d5_a_006E2E10(); virtual void d6_a_006E2E10(); virtual void d7_a_006E2E10();  virtual void vfn_0x1c(int x_006E2E10); virtual void d1_b_006E2E10(); virtual void d2_b_006E2E10(); virtual void d3_b_006E2E10(); virtual void d4_b_006E2E10(); virtual void d5_b_006E2E10(); virtual void d6_b_006E2E10(); virtual void d7_b_006E2E10(); virtual void d8_b_006E2E10(); virtual void d9_b_006E2E10(); virtual void d10_b_006E2E10();  virtual char vfn_0x48(); };
struct G20Sys_006E2E10_006BD9F0 { bool SetID_006E2E10(G20Svc_006E2E10_006BD9F0 *s_006E2E10); };
#pragma code_seg(".text$006E2E10")
void G20Pol_006E2E10_006BD9F0::GetWaterTreatmentMaxCapacity(void *a_006E2E10, int *b_006E2E10)
{
	*b_006E2E10 = 0;
	Query_006E2E10(0xc8ebd131, a_006E2E10, b_006E2E10);
}


struct G22Po_006E2E30_006BD9F0 { virtual void s0_006E2E30(); virtual void s1_006E2E30(); virtual void s2_006E2E30(); virtual void s3_006E2E30(); virtual void s4_006E2E30(); virtual void s5_006E2E30(); virtual void s6_006E2E30(); virtual void s7_006E2E30(); virtual void s8_006E2E30(); virtual void s9_006E2E30(); virtual void s10_006E2E30(); virtual void s11_006E2E30(); virtual void s12_006E2E30(); virtual void s13_006E2E30(); virtual void s14_006E2E30(); virtual void s15_006E2E30(); virtual void s16_006E2E30(); virtual void s17_006E2E30(); virtual void s18_006E2E30(); virtual void s19_006E2E30(); virtual void s20_006E2E30(); virtual void s21_006E2E30(); virtual void s22_006E2E30(); virtual void s23_006E2E30(); virtual void s24_006E2E30(); virtual void s25_006E2E30(); virtual void s26_006E2E30(); virtual void s27_006E2E30(); virtual void s28_006E2E30(); virtual void s29_006E2E30(); virtual void s30_006E2E30(); virtual void s31_006E2E30(); virtual void s32_006E2E30(); virtual void s33_006E2E30(); virtual void s34_006E2E30(); virtual void s35_006E2E30(); virtual void s36_006E2E30(); virtual void s37_006E2E30(); virtual void s38_006E2E30(); virtual void s39_006E2E30(); virtual void s40_006E2E30(); virtual void s41_006E2E30(); virtual void s42_006E2E30(); virtual void s43_006E2E30(); virtual void s44_006E2E30(); virtual void s45_006E2E30(); virtual void s46_006E2E30(); virtual void s47_006E2E30(); virtual void s48_006E2E30(); virtual void s49_006E2E30(); virtual void s50_006E2E30(); virtual void s51_006E2E30(); virtual void s52_006E2E30(); virtual int Q_006E2E30(unsigned id_006E2E30, int a_006E2E30, int *b_006E2E30); int GetWaterTreatmentCurrentCapacity(int a_006E2E30, int *out_006E2E30); };
#pragma code_seg(".text$006E2E30")
int G22Po_006E2E30_006BD9F0::GetWaterTreatmentCurrentCapacity(int a_006E2E30, int *out_006E2E30)
{
    *out_006E2E30 = 0;
    return Q_006E2E30(0xc8ebd131, a_006E2E30, out_006E2E30);
}

