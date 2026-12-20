// Expands a triangle strip into a 16 bit triangle list; odd positions swap the first two
// indices to keep the winding.
typedef unsigned short uint16_t;

namespace nSGLDX7
{
#pragma code_seg(".text$0088B510")
void TriangleStripToTriangles(int count, uint16_t *out)
{
	uint16_t pos = 0;  // running index position (16 bit)
	if (count > 0)
	{
		int k = 0;        // pos widened, used for the stores and the test
		int vertex = 2;
		do
		{
			out[k + 2] = vertex;
			if (pos & 1)
			{
				out[k] = vertex - 1;
				out[k + 1] = vertex - 2;
			}
			else
			{
				out[k] = vertex - 2;
				out[k + 1] = vertex - 1;
			}
			pos += 3;
			vertex++;
			k = pos;
		} while (k < count);
	}
}
#pragma code_seg()
}
// submitted: noratheexplora; model Claude Opus 5.5
