// flags: o1
typedef int int32_t;
struct cGridRowsA { void *a, *b, *c; cGridRowsA(); };
struct cGridMatrixA
{
	cGridMatrixA();
	cGridRowsA rows;
	int32_t cellCount;
	int32_t rowMin, rowMax, colMin, colMax;
	bool fixed;
};
#pragma code_seg(".text$009ABB63")
cGridMatrixA::cGridMatrixA() : cellCount(0), rowMin(-0x7FFFFFFF), rowMax(0x7FFFFFFF), colMin(-0x7FFFFFFF), colMax(0x7FFFFFFF), fixed(false)
{
}
#pragma code_seg()
// submitted: noratheexplora
