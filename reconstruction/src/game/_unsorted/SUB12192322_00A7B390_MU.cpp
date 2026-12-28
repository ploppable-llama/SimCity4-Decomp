// @place 00A72620 _$E1
// @place 00A7B390 _$E2
#define SC4_MODEL_RZSTRING_NV
#include "models/RZString.h"

// texture names of the skywriting trails, one per colour; the compiler makes the
// initialiser (00A72620) and the destructor loop registered with atexit (00A7B390)
#pragma code_seg(".text$00A72620")
static cRZString skywritingTextures[6] =
{
	"skywritingwhite",
	"skywritingyellow",
	"skywritinggreen",
	"skywritingblue",
	"skywritingpurple",
	"skywritingred"
};
#pragma code_seg()
// submitted: noratheexplora; model Claude Opus 5.5
// submitted: alfrothull; model claude-opus-5-6
// merge-into: src/game/_unsorted/SUB12192322_00A7B390_MU.cpp
// merge-vas: 00A72620
