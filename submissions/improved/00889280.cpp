// Vertex array copy dispatcher of the Direct3D 7 driver (nSGLDX7, names inferred): picks the
// copy routine for an expanded client vertex format; any exception makes it return false.
#include <string.h>
typedef unsigned int uint32_t;

uint32_t GDExpandVertexFormat(int format);   // 0x008D01F0

namespace nSGLDX7
{
void CopyVertices3(uint32_t *dst, const uint32_t *src, int srcStride, int count);        // 0x0088C680
void CopyVertices4(uint32_t *dst, const uint32_t *src, int srcStride, int count);        // 0x0088C6D0
void CopyVertices3Plus2(uint32_t *dst, const uint32_t *src, int srcStride, int count);   // 0x0088C720
void CopyVertices3Plus4(uint32_t *dst, const uint32_t *src, int srcStride, int count);   // 0x0088C770
void CopyVertices6(uint32_t *dst, const uint32_t *src, int srcStride, uint32_t count);   // 0x0088C7D0

#pragma code_seg(".text$00889280")

bool __stdcall ConvertVertices(int format, int strideBytes, uint32_t count, const uint32_t *src, uint32_t *dst)
{
    uint32_t kind = GDExpandVertexFormat(format);
    int stride = strideBytes >> 2;
    if (strideBytes & 3)
        kind = 0;
    __try
    {
        if (kind == 0x80000001)
            CopyVertices3(dst, src, stride, count);
        else if (kind == 0x80000101)
            CopyVertices4(dst, src, stride, count);
        else if (kind == 0x80004001)
            CopyVertices3Plus2(dst, src, stride, count);
        else if (kind == 0x80008001)
            CopyVertices3Plus4(dst, src, stride, count);
        else if (kind == 0x80004101)
            CopyVertices6(dst, src, stride, count);
        else if (kind == 0x80008101 && strideBytes == 0x20)
            memmove(dst, src, count << 5);
        return true;
    }
    __except (1)
    {
        return false;
    }
}

}
#pragma code_seg()
#pragma code_seg()
// submitted: noratheexplora; model Claude Opus 5.5
// improves: 00889280
