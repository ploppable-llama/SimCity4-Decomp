// flags: icl
extern float lib_k_BBE048, lib_k_BBE04C, lib_k_BBE050, lib_k_BBE054, lib_k_BBE058, lib_k_BBE05C, lib_k_BBE060;
#pragma code_seg(".text$00A29590")
void lib_A29590(float *r, float *g, float *b, float y, float cb, float cr)
{
	y += lib_k_BBE060;
	cb += lib_k_BBE05C;
	cr += lib_k_BBE05C;
	*r = lib_k_BBE058 * y + lib_k_BBE054 * cr;
	*g = lib_k_BBE058 * y + lib_k_BBE050 * cb + lib_k_BBE04C * cr;
	*b = lib_k_BBE058 * y + lib_k_BBE048 * cb;
}
#pragma code_seg()
// submitted: noratheexplora; model claude-opus-5-5
