// Per-byte multiplicative blend of a packed colour word (in place) with a colour argument (/O2).
// Names inferred.
typedef unsigned int uint32_t;
typedef unsigned char uint8_t;

#pragma code_seg(".text$008DFAB0")
void Blend4Byte(uint32_t *pixel, uint32_t c)
{
	uint32_t v = *pixel;
	uint32_t r = (((c & 0xff) + 1) * (v & 0xff)) >> 8;
	c >>= 8; v >>= 8;
	r |= (((c & 0xff) + 1) * (v & 0xff)) & 0xff00;
	c >>= 8; v >>= 8;
	r |= ((((c & 0xff) + 1) * (v & 0xff)) & 0xff00) << 8;
	r |= ((((uint8_t)(c >> 8) + 1) * (uint8_t)(v >> 8)) & 0xffffff00) << 16;
	*pixel = r;
}
#pragma code_seg()
// submitted: noratheexplora; model Claude Opus 5.6
// improves: 008DFAB0
