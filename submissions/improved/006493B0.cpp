// Evaluates the cubic Bezier curve of a power line wire through its two ends and two control points at count evenly
// spaced parameters; the start point itself is not written. Names are inferred.
struct cS3DVector3
{
	float x, y, z;
};
#pragma code_seg(".text$006493B0")
void EvaluateWire(const cS3DVector3 &from, const cS3DVector3 &fromControl, const cS3DVector3 &toControl,
	const cS3DVector3 &to, cS3DVector3 *points, int count)
{
	float step = 1.0 / count;
	double t = step;
	for (int i = 0; i < count; ++i)
	{
		double t2 = t * t;
		double t3 = t2 * t;
		// the weights of the four points
		double a = (1.0 - 3.0 * t) + 3.0 * t2 - t3;
		double b = (3.0 * t - 6.0 * t2) + 3.0 * t3;
		double c = 3.0 * t2 - 3.0 * t3;
		double d = t3;
		points[i].x = (float)(from.x * a + fromControl.x * b + toControl.x * c + to.x * d);
		points[i].y = (float)(from.y * a + fromControl.y * b + toControl.y * c + to.y * d);
		points[i].z = (float)(from.z * a + fromControl.z * b + toControl.z * c + to.z * d);
		t += step;
	}
}
#pragma code_seg()
// submitted: noratheexplora; model Claude Opus 5.6
// improves: 006493B0
