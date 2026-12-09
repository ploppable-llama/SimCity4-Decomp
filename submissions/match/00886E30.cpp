// @place 00886E30 ?FillCaps@@YGXUD3DDEVICEDESC7@@PAUcCaps@@@Z
struct D3DPRIMCAPS { unsigned dwSize, dwMiscCaps, dwRasterCaps, dwZCmpCaps, dwSrcBlendCaps, dwDestBlendCaps, dwAlphaCmpCaps, dwShadeCaps, dwTextureCaps, dwTextureFilterCaps, dwTextureBlendCaps, dwTextureAddressCaps, dwStippleWidth, dwStippleHeight; };
struct D3DDEVICEDESC7 {
	unsigned dwDevCaps; D3DPRIMCAPS dpcLineCaps, dpcTriCaps;
	unsigned dwDeviceRenderBitDepth, dwDeviceZBufferBitDepth, dwMinTextureWidth, dwMinTextureHeight, dwMaxTextureWidth, dwMaxTextureHeight, dwMaxTextureRepeat, dwMaxTextureAspectRatio, dwMaxAnisotropy;
	float dvGuardBandLeft, dvGuardBandTop, dvGuardBandRight, dvGuardBandBottom, dvExtentsAdjust;
	unsigned dwStencilCaps, dwFVFCaps, dwTextureOpCaps;
	unsigned short wMaxTextureBlendStages, wMaxSimultaneousTextures;
	unsigned dwMaxActiveLights; float dvMaxVertexW; char deviceGUID[16];
	unsigned short wMaxUserClipPlanes, wMaxVertexBlendMatrices;
	unsigned dwVertexProcessingCaps, dwReserved1, dwReserved2, dwReserved3, dwReserved4;
};
struct cCaps { char pad[0x21]; bool stencil; char p22[2]; int texUnits; bool multiTex; bool f29; bool f2a; bool f2b; char p2c; bool f2d; bool f2e; bool persp; bool f30; };
void __stdcall FillCaps(D3DDEVICEDESC7 d, cCaps *c)
{
	c->stencil = d.dwStencilCaps != 0;
	c->texUnits = d.wMaxSimultaneousTextures;
	c->multiTex = d.wMaxSimultaneousTextures > 1;
	c->f2b = (d.dpcTriCaps.dwRasterCaps & 0x80) != 0;
	c->f29 = true;
	c->f2d = false;
	c->f2e = false;
	c->f2a = false;
	c->persp = (d.dpcTriCaps.dwTextureCaps & 1) != 0;
	c->f30 = true;
}
// submitted: noratheexplora; model claude-opus-5-5
