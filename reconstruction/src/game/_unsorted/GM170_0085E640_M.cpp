#include <string.h>
#pragma intrinsic(memset)
#pragma code_seg(".text$0085E640")
void __stdcall RenderSolid_0085E640(unsigned *sp, int n, int *surf, int c)
{
  do {
    unsigned a = sp[0], b = sp[1];
    sp += 2;
    memset((char *)((a >> 16) * surf[1] + (a & 0xffff) + surf[0]), c, b - a);
    n--;
  } while (n != 0);
}
#pragma code_seg()
