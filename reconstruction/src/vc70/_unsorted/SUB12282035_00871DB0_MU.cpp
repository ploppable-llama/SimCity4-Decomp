// flags: vc70
// MicroTalk speech decoder: converts 12 reflection coefficients to linear prediction coefficients.
#pragma code_seg(".text$00871DB0")
void MssReflectionToLpc_00871DB0(float *reflection, float *lpc)
{
	float state[12];
	float response[12];
	int i, j, k;
	for (i = 10; i >= 0; i--)
		state[i + 1] = reflection[i];
	state[0] = 1.0f;
	for (k = 0; k < 12; k++) {
		float x = -(state[11] * reflection[11]);
		for (i = 10; i >= 0; i--) {
			float term = state[i];
			term *= reflection[i];
			x -= term;
			state[i + 1] = state[i] + x * reflection[i];
		}
		state[0] = x;
		response[k] = x;
		for (j = 0; k > j; j++)
			x -= lpc[j] * response[k - 1 - j];
		lpc[k] = x;
	}
}
#pragma code_seg()
// submitted: alfrothull; model claude-opus-5-6
