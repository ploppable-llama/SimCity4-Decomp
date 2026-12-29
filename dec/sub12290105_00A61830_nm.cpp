// flags: icl
#include <math.h>

// t limited to low..high without a branch
__forceinline double Clamp(double t, double low, double high)
{
    return 0.5 * (fabs(low - t) - fabs(high - t) + low + high);
}

// Least-squares line through (level, value) for the summed squares var and products s around the means. lowPos and highPos are
// the end levels relative to the mean level; both end points are kept inside the range 0..1 (minimum..maximum, relative to
// the mean value). A free end point is low0 / var and high0 / var; the moves are what the limits add, first at one end, then
// its effect on the other. num / den is the change of the squared error (smaller is better); everything is scaled by the
// products so that no division is needed to compare.
#define FIT(var, s) \
    aLow = number * lowPos * lowPos + (var); \
    aBoth = number * lowPos * highPos + (var); \
    aHigh = number * highPos * highPos + (var); \
    aProduct = aLow * aHigh; \
    scale = (var) * aProduct * aProduct * (levels - 1.0) * (levels - 1.0); \
    minimum = -mean * (var); \
    maximum = (1.0 - mean) * (var); \
    low0 = lowPos * (s); \
    high0 = highPos * (s); \
    lowMin = minimum - low0; \
    lowMax = maximum - low0; \
    highMin = (minimum - high0) * aLow; \
    highMax = (maximum - high0) * aLow; \
    move = Clamp(0.0, lowMin, lowMax); \
    move *= aBoth; \
    lowMin *= aProduct; \
    lowMax *= aProduct; \
    move = Clamp(move, highMin, highMax); \
    lowMove = aBoth * move; \
    highMove = aHigh * move; \
    lowMove = Clamp(lowMove, lowMin, lowMax); \
    skew = lowMove - highMove; \
    offset = lowPos * highMove - highPos * lowMove; \
    num = (var) * skew * skew - (s) * (s) * scale; \
    num += number * offset * offset; \
    den = (var) * scale

#pragma code_seg(".text$00A61830")
// End points for count values in 0..1 on a line of `levels` evenly spaced levels: ends receives them as 0..255, index the nearest
// level of each value (0 = ends[0], 1 = ends[1], then the levels between them); returns the squared error in 0..255 units.
// Assigns the points to the levels, fits the line, and repeats until the groups stay the same and moving a single point
// does not help either; at most 64 more rounds.
extern "C" double SearchAlphaEnds(int levels, int count, double *values, int *ends, int *index)
{
    static double centred[16];
    static double number;
    static double weight;
    static double line[2];
    static double mean;
    static double limit[7];
    static double bestDen;
    static double bestNum;
    static double meanIndex;
    static double variance;
    static double oldLine[2];
    static double product;
    static double error;
    int used[8];            // points per level
    int extreme[2][8];      // per level: point with the smallest and with the largest value
    int palette[8];
    int tries = 64;
    int i, k, same, groups, dir, best;
    double num, den, scale, lowPos, highPos, aLow, aBoth, aHigh, aProduct, minimum, maximum, low0, high0;
    double lowMin, lowMax, highMin, highMax, move, lowMove, highMove, skew, offset;

    if (count == 0)
        return 0.0;

    number = count;
    weight = 1.0 / number;
    mean = line[0] = line[1] = values[0];
    index[0] = 0;
    for (i = 1; i < count; i++) {
        if (values[i] < line[0])
            line[0] = values[i];
        if (values[i] > line[1])
            line[1] = values[i];
        mean += values[i];
        index[0] = 0;       // the original writes element 0 each time; the others are read uninitialised below
    }
    mean *= weight;
    for (i = 0; i < count; i++)
        centred[i] = values[i] - mean;
    line[0] -= mean;
    line[1] -= mean;

    do {
        same = 1;
        for (k = 0; k < levels - 1; k++) {
            limit[k] = (line[1] - line[0]) / (levels - 1) * (k + 0.5) + line[0];
            used[k] = 0;
        }
        used[levels - 1] = 0;
        for (i = 0; i < count; i++) {
            for (k = 0; k < levels - 1; k++)
                if (centred[i] < limit[k])
                    break;
            used[k]++;
            same = same & (index[i] == k);
            index[i] = k;
        }
        groups = 0;
        for (k = 0; k < levels; k++)
            groups += used[k] != 0;
        if (groups == 1)
            break;

        product = meanIndex = variance = 0.0;
        for (i = 0; i < count; i++) {
            meanIndex += (double)index[i];
            product += centred[i] * (double)index[i];
            variance += (double)index[i] * (double)index[i];
        }
        meanIndex *= weight;
        variance -= number * meanIndex * meanIndex;
        lowPos = -meanIndex;
        highPos = levels - 1.0 - meanIndex;
        FIT(variance, product);
        bestNum = num;
        bestDen = den;
        oldLine[0] = line[0];
        oldLine[1] = line[1];
        line[0] = (low0 + lowMove / aProduct) / variance;
        line[1] = (high0 + highMove / aProduct) / variance;
        if (tries--) {
            if (same) {
                // same groups as the last time: try to move one point (the largest or smallest of a group) to the next level
                for (k = 0; k < levels; k++)
                    extreme[0][k] = -1;
                for (i = 0; i < count; i++) {
                    k = index[i];
                    if (extreme[0][k] == -1) {
                        extreme[0][k] = extreme[1][k] = i;
                    } else {
                        if (centred[extreme[0][k]] > centred[i])
                            extreme[0][k] = i;
                        if (centred[extreme[1][k]] < centred[i])
                            extreme[1][k] = i;
                    }
                }
                for (dir = 0; dir < 2; dir++) {
                    double step = dir == 0 ? 1.0 : -1.0;
                    double newMean = meanIndex + step * weight, twice = 2.0 * step;
                    double baseVariance = variance + 1.0 - weight - twice * meanIndex;
                    for (k = dir; k < levels + dir - 1; k++) {
                        if (used[k] != 0 && (used[k] > 1 || groups > 2)) {
                            double newProduct = step * centred[extreme[1 - dir][k]] + product;
                            double newVariance = baseVariance + twice * k;
                            lowPos = -newMean;
                            highPos = levels - 1.0 - newMean;
                            FIT(newVariance, newProduct);
                            if (bestNum * den > num * bestDen) {
                                line[0] = (low0 + lowMove / aProduct) / newVariance;
                                line[1] = (high0 + highMove / aProduct) / newVariance;
                                bestNum = num;
                                bestDen = den;
                                same = 0;
                                break;
                            }
                        }
                    }
                    if (!same)
                        break;
                }
            }
        } else {
            break;
        }
    } while (!same);

    for (k = 0; k < 2; k++) {
        i = (int)floor((line[k] + mean) * 255.0 + 0.5);
        palette[k] = i < 0 ? 0 : i > 255 ? 255 : i;
    }
    for (k = 2; k < levels; k++)
        palette[k] = ((levels - k) * palette[0] + (k - 1) * palette[1] + (levels - 2) / 2) / (levels - 1);
    ends[0] = palette[0];
    ends[1] = palette[1];
    error = 0.0;
    for (i = 0; i < count; i++) {
        best = 0;
        for (k = 1; k < levels; k++)
            if (fabs(palette[k] - values[i] * 255.0) < fabs(palette[best] - values[i] * 255.0))
                best = k;
        index[i] = best;
        error += (palette[best] - values[i] * 255.0) * (palette[best] - values[i] * 255.0);
    }
    return error;
}
#pragma code_seg()
// submitted: alfrothull; model claude-opus-5-6
// improves: 00A61830
