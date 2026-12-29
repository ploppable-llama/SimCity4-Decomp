// Evaluates the cubic Bezier curve of a power line wire from one end to the other, shaped by two control points, at count evenly
// spaced parameters; the start point itself is not written. Names are inferred.
struct cS3DVector3_006493B0
{
	float x, y, z;
};
#pragma code_seg(".text$006493B0")
void EvaluateWire_006493B0(const cS3DVector3_006493B0 &from, const cS3DVector3_006493B0 &fromControl, const cS3DVector3_006493B0 &toControl,
	const cS3DVector3_006493B0 &to, cS3DVector3_006493B0 *points, int count)
{
	const float step = (float)(1.0 / (float)count);
	double t = step;
	for (int i = 0; i < count; ++i)
	{
		double t2 = t * t;
		double t3 = t2 * t;
		// the weights of the four points
		double a = 1.0 - 3.0 * t + 3.0 * t2 - t3;
		double b = 3.0 * t - 6.0 * t2 + 3.0 * t3;
		double c = 3.0 * t2 - 3.0 * t3;
		double d = t3;
		points[i].x = (float)(from.x * a + fromControl.x * b + toControl.x * c + to.x * d);
		points[i].y = (float)(from.y * a + fromControl.y * b + toControl.y * c + to.y * d);
		points[i].z = (float)(from.z * a + fromControl.z * b + toControl.z * c + to.z * d);
		t += step;
	}
}
#pragma code_seg()
// submitted: alfrothull; model claude-opus-5-6
