#include <algorithm>
extern "C" long DAT_00b4c750, DAT_00b4c74c; extern "C" int DAT_00b4c700;
extern "C" char* DAT_00b4c6d0; extern "C" long* DAT_00b4c6d8; extern "C" long* DAT_00b4c6d4;
extern "C" char* DAT_00b4c758; extern "C" unsigned short* DAT_00b4c6f4; extern "C" unsigned short* DAT_00b4c6b8;
struct Row_7541 { char* p; int a, b; };
extern "C" Row_7541* DAT_00b4c6b0;
struct DC { void FUN_007d2970(int,int,void*); void FUN_007d2980(int,void*); void FUN_007d29c0(int,int,int); void FUN_007d2990(int,int,int,void*); };
struct TV { char pad_0x0[0x98]; long a98; long a9c; void FUN_007541c0(int x0,int z0,int x1,int z1,DC* dc); };
#pragma code_seg(".text$007541C0")
void TV::FUN_007541c0(int x0, int z0, int x1, int z1, DC* dc)
{
    struct { int lo, hi, end; } zr;   // z range kept in frame words, not in dead parameter slots
    zr.lo = std::max<int>(0, z0);
    zr.hi = std::min<int>(DAT_00b4c750, z1);
    x0 = std::max<int>(0, x0);
    x1 = std::min<int>(DAT_00b4c74c, x1);
    int z = std::max<int>(zr.lo, a98);
    zr.end = std::min<int>(zr.hi, a9c) - 1;
    for (; z < zr.end; z++)
    {
        if (DAT_00b4c6d0[z] != 0 || DAT_00b4c6d0[z + 1] != 0)
        {
            int left = x0; int right = x1;
            int start = std::max<int>(left, DAT_00b4c6d8[z]);
            int end = std::min<int>(right, DAT_00b4c6d4[z]);
            if (start < end)
            {
                dc->FUN_007d2970(0xb, DAT_00b4c74c * 2, DAT_00b4c758 + ((DAT_00b4c74c * z) << 5));
                dc->FUN_007d2980(DAT_00b4c700, DAT_00b4c6f4 + DAT_00b4c700 * z);
                int n = (end - start) * 2 - 2;
                if (n > 0)
                    dc->FUN_007d29c0(0, start * 3 * 2, n * 3);
                int row = DAT_00b4c74c * z;
                int s = DAT_00b4c6b8[row + start];
                int f = DAT_00b4c6b8[row + end - 1];
                if (s < f)
                    dc->FUN_007d2990(6, 0xb, (f - s) * 4, DAT_00b4c6b0[z].p + (s << 7));
            }
        }
    }
}
#pragma code_seg()
// submitted: ploppable-llama; model claude-opus-5-5
// improves: 007541C0
