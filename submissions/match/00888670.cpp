// @place 00888670 ?resize@?$vector@UsStage@nSGLDX7@@V?$allocator@UsStage@nSGLDX7@@@_STL@@@_STL@@QAEXI@Z
#include <vector>
typedef unsigned int uint32_t;
typedef unsigned char uint8_t;
namespace nSGLDX7 {
struct sStage
{
	sStage();
	uint8_t dirty, enabled, flag02, pad03;
	uint32_t texture, unknown08, wrapS, wrapT, minFilter, magFilter, texEnvParam, combineChanged, rgbMode, alphaMode;
	uint32_t rgbSource[3], alphaSource[3], rgbOperand[3], alphaOperand[3];
	uint32_t rgbScale, alphaScale, rest[7];
};
}
__forceinline void Resize2(std::vector<nSGLDX7::sStage> &v, size_t n, const nSGLDX7::sStage &x)
{
	if (n < v.size())
		v.erase(v.begin() + n, v.end());
	else
		v.insert(v.end(), n - v.size(), x);
}
template <> void std::vector<nSGLDX7::sStage>::resize(size_t n)
{
	Resize2(*this, n, nSGLDX7::sStage());
}
typedef void (std::vector<nSGLDX7::sStage>::*ResizeFn)(size_t);
ResizeFn gForceResize = &std::vector<nSGLDX7::sStage>::resize;
// submitted: noratheexplora; model claude-opus-5-5
