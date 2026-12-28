typedef unsigned int uint32_t;
typedef unsigned char uint8_t;
extern unsigned int gRastMode;   // 0x00B603D8 (name from symbols)
int RastR8E3170(const void *a, const uint8_t *b, uint8_t c, int d);   // 0x008E3170
int RastR8E3170b(const void *a, const uint8_t *b, uint8_t c, int d);   // 0x008E3170 (folded copy)
int RastR8E3F30(const void *a, const uint8_t *b, uint8_t c, int d);   // 0x008E3F30
int RastR8E4F10(const void *a, const uint8_t *b, uint8_t c, int d);   // 0x008E4F10
int RastR8E6460(const void *a, const uint8_t *b, uint8_t c, int d);   // 0x008E6460
int RastR8E7460(const void *a, const uint8_t *b, uint8_t c, int d);   // 0x008E7460
int RastR8E8610(const void *a, const uint8_t *b, uint8_t c, int d);   // 0x008E8610

#pragma code_seg(".text$008EA090")
int RastDispatch(const void *a, const uint8_t *b, uint8_t c, int d)
{
	switch (gRastMode)
	{
	case 0:
		return RastR8E3170(a, b, c, d);
	case 2:
		return RastR8E3F30(a, b, c, d);
	case 3:
		return RastR8E4F10(a, b, c, d);
	case 4:
		return RastR8E6460(a, b, c, d);
	case 5:
		return RastR8E3170b(a, b, c, d);
	case 6:
		return RastR8E7460(a, b, c, d);
	case 7:
		return RastR8E8610(a, b, c, d);
	default:
		__debugbreak();
		return -1;
	}
}
#pragma code_seg()
