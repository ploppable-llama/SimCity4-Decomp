// flags: 
// Error-diffusion quantiser step (name inferred): scale an integer by a float, add the
// carried error, and choose between two candidate codes by the smaller |error|.
typedef unsigned char uint8_t;
#define ABSF(x) ((x) < 0.0f ? -(x) : (x))
#pragma code_seg(".text$0086FE70")
int __cdecl QuantStep(int n, float scale, const uint8_t **pp, float *err)
{
	const uint8_t *p = *pp;
	double fn = n * scale;
	int v = n / 2 + *p;
	float t = (float)(n + *err - fn);
	float u;
	if (scale < 1.0f)
	{
		u = (float)(2 * n - v) + *err - 2 * fn;
		if (ABSF(t) < ABSF(u))
		{
			*pp = p + 1;
			*err = t;
			return 0;
		}
		*pp = p + 2;
		*err = u;
		return -v;
	}
	u = (float)(v + n) + *err - fn;
	*pp = p + 1;
	if (ABSF(t) < ABSF(u))
	{
		*err = t;
		return 0;
	}
	*err = u;
	return v;
}
#pragma code_seg()
// submitted: noratheexplora; model claude
// improves: 0086FE70
