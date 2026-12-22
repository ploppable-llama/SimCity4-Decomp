#include <list>
#include <vector>
struct cS3DVector2 { float x, y; cS3DVector2() : x(0), y(0) {} cS3DVector2(float a, float b) : x(a), y(b) {} };
struct cSC4ShakeDescription
{
	int field_0x00, field_0x04;
	std::vector<float> curve_0x08;
	std::vector<float> curve_0x14;
	int field_0x20, field_0x24;
};
struct cScreenShake
{
	unsigned elapsed[2];
	bool hasPosition;                   // +0x08
	cS3DVector2 position;               // +0x0C
	cSC4ShakeDescription description;   // +0x14
	int id;                             // +0x3C
};
class cSpinTimer
{
public:
	void Start();                              // 0x89058F
	void GetElapsedTime(unsigned *elapsed);    // 0x890377
	char pad_0x0[0x20];
};
class cSC43DRender
{
public:
	int StartScreenShake(const cSC4ShakeDescription &description, const cS3DVector2 *position);
	char pad_0x0[0x234];
	std::list<cScreenShake> shakes;     // +0x234
	int shakeCount;                     // +0x238
	char pad_0x23c[4];
	cSpinTimer shakeTimer;              // +0x240
	int field_0x260;
};
#pragma code_seg(".text$007CACD0")
int cSC43DRender::StartScreenShake(const cSC4ShakeDescription &description, const cS3DVector2 *position)
{
	if (shakes.empty())
	{
		shakeTimer.Start();
		field_0x260 = 0;
	}
	shakes.push_front(cScreenShake());
	cScreenShake &shake = shakes.front();
	shake.description = description;
	if (position)
		shake.position = *position;
	shake.hasPosition = position != 0;
	shakeTimer.GetElapsedTime(shake.elapsed);
	shake.elapsed[1] = 0;
	shake.id = shakeCount++;
	return shake.id;
}
#pragma code_seg()
// submitted: noratheexplora; model Claude Opus 5.6
