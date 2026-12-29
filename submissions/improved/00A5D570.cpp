// flags: icl

extern "C" double fabs(double);
extern "C" double floor(double);
#pragma intrinsic(fabs, floor)
extern "C" int channelBits_BBEB00[3];   // 5, 6, 5

// The search adds a multiple of the smallest error of each point: a + b - |a - b| is twice the smaller of a and b.
__forceinline double TwiceMin(double a, double b)
{
    return a + b - fabs(a - b);
}
// v limited to 0..0xff; above that the largest value on the channel's grid
inline int ClampLevel(int v, int top)
{
    if (v < 0)
        return 0;
    if (v >= 0x100)
        return top;
    return v;
}
#define ERROR3(point, level) (r[(point) * 3 + (level)] + g[(point) * 3 + (level)] + b[(point) * 3 + (level)])
#define ERROR4(point, level) (r[(point) * 4 + (level)] + g[(point) * 4 + (level)] + b[(point) * 4 + (level)])
#define ADD_TWICE_MIN(first, second) x = first; y = second; error -= fabs(y - x); error += y; error += x
#define ADD_POINT3(point) ADD_TWICE_MIN(TwiceMin(ERROR3(point, 0), ERROR3(point, 1)), ERROR3(point, 2) * 2.0)
#define ADD_POINT4(point) ADD_TWICE_MIN(TwiceMin(ERROR4(point, 0), ERROR4(point, 1)), TwiceMin(ERROR4(point, 2), ERROR4(point, 3)))

#pragma code_seg(".text$00A5D570")
// Rounds two end points (in the space scaled by scale[]) to 5:6:5 and returns the smallest weighted squared error of the
// points against the ramp of 3 or 4 levels between them. Every channel of either end may take the 5 or 6 bit value below
// or above it, which gives 4 ramps per channel and 64 combinations. Writes the chosen ends (red, green, blue of the first
// and of the second) to rgbEnds and the nearest level of each point to indexes (-1: none is close enough).
extern "C" double QuantizeEndPoints(int levels, int count, double (*points)[3], double *weights, double *scale,
                                    double (*ends)[3], int *rgbEnds, int *indexes)
{
    static double value[3][4][4];           // [channel][candidate][level]
    static double errors[3][4][16][4];      // [channel][candidate], then point by point, one entry per level
    static double wanted;
    static double bestError;
    int ramp[3][4][4];                      // 0..255; levels 0 and 1 are the ends
    int c, e, k, i, j, m;

    for (c = 0; c < 3; c++) {
        double s = scale[c];
        int bits = channelBits_BBEB00[c];
        int step = 1 << (8 - bits);
        int mask = 0x100 - step;
        for (k = 0; k < 2; k++) {
            double x;
            if (s == 0.0)
                x = wanted = 0.0;
            else
                x = wanted = ends[k][c] / s * 255.0;
            int low = (int)floor(x);
            low = ClampLevel(low, mask) & mask;
            int full = low + (low >> bits);
            if (full > x) {
                low = low - step < 0 ? low : low - step;
                full = low + (low >> bits);
            }
            ramp[c][0][k] = ramp[c][k + 1][k] = full;
            int high = low + step;
            if (high >= 0x100)
                high = low;
            high += high >> bits;
            ramp[c][2 - k][k] = ramp[c][3][k] = high;
        }
    }

    int best = 0;
    if (levels == 3) {
        for (c = 0; c < 3; c++)
            for (k = 0; k < 4; k++) {
                ramp[c][k][2] = (ramp[c][k][0] + ramp[c][k][1]) / 2;
                for (j = 0; j < 3; j++)
                    value[c][k][j] = ramp[c][k][j] * scale[c] / 255.0;
                double *out = errors[c][k][0];
                for (i = 0; i < count; i++)
                    for (j = 0; j < 3; j++)
                        *out++ = weights[i] * (points[i][c] - value[c][k][j]) * (points[i][c] - value[c][k][j]);
            }
    } else if (levels == 4) {
        for (c = 0; c < 3; c++)
            for (k = 0; k < 4; k++) {
                ramp[c][k][2] = (ramp[c][k][0] * 2 + ramp[c][k][1] + 1) / 3;
                ramp[c][k][3] = (ramp[c][k][0] + ramp[c][k][1] * 2 + 1) / 3;
                for (j = 0; j < 4; j++)
                    value[c][k][j] = ramp[c][k][j] * scale[c] / 255.0;
                double *out = errors[c][k][0];
                for (i = 0; i < count; i++)
                    for (j = 0; j < 4; j++)
                        *out++ = weights[i] * (points[i][c] - value[c][k][j]) * (points[i][c] - value[c][k][j]);
            }
    }

    if (levels == 4) {
        bestError = (scale[0] * scale[0] + scale[1] * scale[1] + scale[2] * scale[2]) * 2.0 * 16.0;
        best = -1;
        for (m = 0; m < 64; m++) {
            double *r = errors[0][m & 3][0], *g = errors[1][m >> 2 & 3][0], *b = errors[2][m >> 4][0];
            double error = 0.0, x, y;
            switch (count) {
            case 16: ADD_POINT4(15);
            case 15: ADD_POINT4(14);
            case 14: ADD_POINT4(13);
            case 13: ADD_POINT4(12);
            case 12: ADD_POINT4(11);
            case 11: ADD_POINT4(10);
            case 10: ADD_POINT4(9);
            case 9: ADD_POINT4(8);
            case 8: ADD_POINT4(7);
            case 7: ADD_POINT4(6);
            case 6: ADD_POINT4(5);
            case 5: ADD_POINT4(4);
            case 4: ADD_POINT4(3);
            case 3: ADD_POINT4(2);
            case 2: ADD_POINT4(1);
            case 1: ADD_POINT4(0);
            }
            if (error < bestError) {
                bestError = error;
                best = m;
            }
        }
    } else if (levels == 3) {
        bestError = (scale[0] * scale[0] + scale[1] * scale[1] + scale[2] * scale[2]) * 2.0 * 16.0;
        int found = -1;
        for (m = 0; m < 64; m++) {
            double *r = &errors[0][m & 3][0][0], *g = &errors[1][m >> 2 & 3][0][0], *b = &errors[2][m >> 4][0][0];
            double error = 0.0, x, y;
            switch (count) {
            case 16: ADD_POINT3(15);
            case 15: ADD_POINT3(14);
            case 14: ADD_POINT3(13);
            case 13: ADD_POINT3(12);
            case 12: ADD_POINT3(11);
            case 11: ADD_POINT3(10);
            case 10: ADD_POINT3(9);
            case 9: ADD_POINT3(8);
            case 8: ADD_POINT3(7);
            case 7: ADD_POINT3(6);
            case 6: ADD_POINT3(5);
            case 5: ADD_POINT3(4);
            case 4: ADD_POINT3(3);
            case 3: ADD_POINT3(2);
            case 2: ADD_POINT3(1);
            case 1: ADD_POINT3(0);
            }
            if (error < bestError) {
                bestError = error;
                found = m;
            }
        }
        best = found;
    }

    double *red = value[0][best & 3], *green = value[1][best >> 2 & 3], *blue = value[2][best >> 4];
    for (c = 0; c < 3; c++) {
        int shift = 8 - channelBits_BBEB00[c];
        for (e = 0; e < 2; e++)
            rgbEnds[e * 3 + c] = ramp[c][best >> (c * 2) & 3][e] >> shift;
    }
    double total = 0.0;
    for (i = 0; i < count; i++) {
        double least = 2.0 * (scale[0] * scale[0] + scale[1] * scale[1] + scale[2] * scale[2]);
        int nearest = -1;
        for (j = 0; j < levels; j++) {
            double dr = points[i][0] - red[j];
            double dg = points[i][1] - green[j];
            double db = points[i][2] - blue[j];
            double d = (dr * dr + dg * dg + db * db) * weights[i];
            if (d < least) {
                nearest = j;
                least = d;
            }
        }
        total += least;
        indexes[i] = nearest;
    }
    return total;
}
#pragma code_seg()
// submitted: alfrothull; model claude-opus-5-6
// improves: 00A5D570
