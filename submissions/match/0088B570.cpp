// Builds the 16 bit index list of a triangle fan: (0, v-1, v) for v = 2, 3, ...
typedef unsigned short uint16_t;
namespace nSGLDX7 {
#pragma code_seg(".text$0088B570")
void BuildTriangleFanIndices(int vertexCount, uint16_t *indices)
{
	uint16_t pos = 0;  // running index position (16 bit)
	if (vertexCount > 0)
	{
		int k = 0;        // pos widened, used for the stores and the test
		int vertex = 2;
		do
		{
			indices[k + 2] = vertex;
			indices[k] = 0;
			indices[k + 1] = vertex - 1;
			pos += 3;
			vertex++;
			k = pos;
		} while (k < vertexCount);
	}
}
#pragma code_seg()
}
// submitted: noratheexplora; model Claude Opus 5.5
