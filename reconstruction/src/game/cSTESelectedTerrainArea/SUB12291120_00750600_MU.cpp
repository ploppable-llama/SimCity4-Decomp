// Fills the render states and the texture combiner used to draw selected terrain cells.

class cSC4PackedRenderState_00750600
{
public:
	void PackRenderState(bool lighting, bool depthWrite, bool cullFace, bool depthTest, bool blend, int textureCount,
		bool alphaTest, int depthFunction, int sourceBlend, int destinationBlend, int alphaFunction,
		float alphaReference, int firstEnvironment, int secondEnvironment);   // 0x007D2B50

	unsigned int state, mask;
};

struct cGDCombiner
{
	unsigned char rgbMode;
	unsigned char rgbArgs[3];
	unsigned char alphaMode;
	unsigned char alphaArgs[3];
};

// No or one texture, each with depth function 3 and 4.
extern cSC4PackedRenderState_00750600 gSelectionStates_00b4bda0_00750600[4];
extern cGDCombiner gSelectionCombiner_00b0d6f0_00750600;
extern bool gSelectionStatesReady_00b4bd8c_00750600;
extern bool gSelectionStatesOpaque_00b4bd8d_00750600;

#pragma code_seg(".text$00750600")
void __cdecl FUN_00750600(bool opaque)
{
	if (opaque)
	{
		gSelectionStates_00b4bda0_00750600[0].PackRenderState(true, true, true, false, false, 0, false, 3, -1, -1, -1, -1.0f, -1, -1);
		gSelectionStates_00b4bda0_00750600[1].PackRenderState(true, true, true, false, false, 0, false, 4, -1, -1, -1, -1.0f, -1, -1);
		gSelectionStates_00b4bda0_00750600[2].PackRenderState(true, true, true, false, false, 1, false, 3, -1, -1, -1, -1.0f, 1, -1);
		gSelectionStates_00b4bda0_00750600[3].PackRenderState(true, true, true, false, false, 1, false, 4, -1, -1, -1, -1.0f, 1, -1);

		gSelectionCombiner_00b0d6f0_00750600.rgbMode = 2;
		gSelectionCombiner_00b0d6f0_00750600.rgbArgs[0] = 0;
		gSelectionCombiner_00b0d6f0_00750600.rgbArgs[1] = 2;
		gSelectionCombiner_00b0d6f0_00750600.rgbArgs[2] = 0x20;
		gSelectionCombiner_00b0d6f0_00750600.alphaMode = 0;
		gSelectionCombiner_00b0d6f0_00750600.alphaArgs[0] = 3;
	}
	else
	{
		gSelectionStates_00b4bda0_00750600[0].PackRenderState(true, true, true, false, true, 0, false, 3, 4, 5, -1, -1.0f, -1, -1);
		gSelectionStates_00b4bda0_00750600[1].PackRenderState(true, true, true, false, true, 0, false, 4, 4, 5, -1, -1.0f, -1, -1);
		gSelectionStates_00b4bda0_00750600[2].PackRenderState(true, true, true, false, true, 1, false, 3, 4, 5, -1, -1.0f, 1, -1);
		gSelectionStates_00b4bda0_00750600[3].PackRenderState(true, true, true, false, true, 1, false, 4, 4, 5, -1, -1.0f, 1, -1);

		gSelectionCombiner_00b0d6f0_00750600.rgbMode = 2;
		gSelectionCombiner_00b0d6f0_00750600.rgbArgs[0] = 0;
		gSelectionCombiner_00b0d6f0_00750600.rgbArgs[1] = 2;
		gSelectionCombiner_00b0d6f0_00750600.rgbArgs[2] = 0x20;
		gSelectionCombiner_00b0d6f0_00750600.alphaMode = 1;
		gSelectionCombiner_00b0d6f0_00750600.alphaArgs[0] = 0;
		gSelectionCombiner_00b0d6f0_00750600.alphaArgs[1] = 3;
	}
	gSelectionStatesOpaque_00b4bd8d_00750600 = opaque;
	gSelectionStatesReady_00b4bd8c_00750600 = true;
}
#pragma code_seg()
// submitted: alfrothull; model claude-opus-5-6
