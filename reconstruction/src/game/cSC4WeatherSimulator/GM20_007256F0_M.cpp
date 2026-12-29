struct G20Base { bool F005fec20(unsigned id); };
struct G20Net : G20Base {
	bool HasProperty(unsigned id);
};
extern const float G20_A81228;
extern const float G20_A84D2C;
struct G20Weather {
	char pad_0xad[0xf8];
	float h;
	float GetHumidity(int a, int b);
};
struct G20View {
	char pad_0xad[0x134];
	void **b;
	void **e;
	void *Cur();
};
#pragma code_seg(".text$007256F0")
float G20Weather::GetHumidity(int a, int b)
{
	return (*(const float *)0xa81228 - h) * *(const float *)0xa84d2c + h;
}
#pragma code_seg()
