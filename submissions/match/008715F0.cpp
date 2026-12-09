// flags: vc6 /Og /Oi /Ot /Oy /Ob1 /Gs /GF /MT /Zl
#pragma code_seg(".text$008715F0")
extern "C" void MssFilter54(float *buf)
{
	for (int i = 0; i < 54; i++) {
		float *q = buf + 2 * i;
		q[0] = (q[-5] + q[5]) * 0.018032679f - (q[-3] + q[3]) * 0.11459156f + (q[-1] + q[1]) * 0.59738594f;
	}
}
#pragma code_seg()
// submitted: noratheexplora; model claude-opus-5-5
