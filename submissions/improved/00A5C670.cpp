// flags: icl
#include <math.h>

// x limited to lo..hi without a branch
#define CLAMP(x, lo, hi) ((fabs((lo) - (x)) - fabs((hi) - (x)) + (lo) + (hi)) * 0.5)

#pragma code_seg(".text$00A5C670")
// Splits the sorted points (weighted, centred on their mean, weights adding up to 1) into groups at the levels 0..3 of a line and
// keeps the split with the smallest squared error, like 00A5BFC0, but with the two end points of the line held
// inside bounds[0]..bounds[1]: for every split and component the free end points are fitted, then corrected in turn (first, last,
// first again). To avoid divisions in the search, errors are kept as fractions num / den. With *levels < 3 only two boundaries move.
// Writes the end points, the unscaled direction and the last level used (1 when there are only two groups); returns the change of
// the squared error. The first split tried gives 0/0 and is always taken, so bestNum and bestDen carry nothing over between calls.
extern "C" double SplitIntoLevelsBounded(int *levels, int count, double (*points)[3], double *weights, int *order,
                                         double (*bounds)[3], double (*ends)[3], double *direction)
{
    static double p[16][3];
    static double w[16];
    // sums over the points of level * point, level * weight (levelSum), and the variance sum(level^2 * weight) - levelSum^2;
    // [0]: only the first boundary moved, [1]: the first two, [2]: all three
    static double sum[3][3];
    static double levelSum[3];
    static double variance[3];
    static double bestNum;
    static double bestDen = 1.0;
    int split[4];
    int i, j, k, c, m, level, distinct, used;
    double num, den, scale, diff, slope, t;
    double first, last;                                       // distance of level 0 and of the last level from the mean level
    double firstSq, lastSq, cross, product;
    double low, high, firstEnd, lastEnd, firstStep, lastStep; // all times variance[2], the steps also times product
    double firstLow, firstHigh, lastLow, lastHigh;

    used = 0;
    for (i = 0; i < count; i++) {
        k = order[i];
        p[i][0] = points[k][0];
        double weight = weights[k];
        p[i][1] = points[k][1];
        p[i][2] = points[k][2];
        w[i] = weight;
    }

    variance[0] = levelSum[0] = 0.0;
    for (c = 0; c < 3; c++)
        sum[0][c] = 0.0;
    variance[1] = levelSum[1] = 0.0;
    for (c = 0; c < 3; c++)
        sum[1][c] = 0.0;
    variance[2] = levelSum[2] = 0.0;
    for (c = 0; c < 3; c++)
        sum[2][c] = 0.0;
    for (i = count;;) {
        for (j = count;;) {
            for (k = count;;) {
                first = -levelSum[2];
                last = used - levelSum[2];
                firstSq = first * first + variance[2];
                cross = first * last + variance[2];
                lastSq = last * last + variance[2];
                product = firstSq * lastSq;
                scale = variance[2] * product * product * used * used;
                num = 0.0;
                for (c = 0; c < 3; c++) {
                    low = bounds[0][c] * variance[2];
                    high = bounds[1][c] * variance[2];
                    firstEnd = first * sum[2][c];
                    lastEnd = last * sum[2][c];
                    firstLow = low - firstEnd;
                    firstHigh = high - firstEnd;
                    lastLow = (low - lastEnd) * firstSq;
                    lastHigh = (high - lastEnd) * firstSq;
                    firstStep = CLAMP(0.0, firstLow, firstHigh);
                    t = firstStep * cross;
                    firstLow = firstLow * product;
                    firstHigh = firstHigh * product;
                    lastStep = CLAMP(t, lastLow, lastHigh);
                    t = lastStep * cross;
                    lastStep = lastStep * lastSq;
                    firstStep = CLAMP(t, firstLow, firstHigh);
                    diff = firstStep - lastStep;
                    slope = first * lastStep - firstStep * last;
                    num += slope * slope + variance[2] * diff * diff;
                    num -= sum[2][c] * sum[2][c] * scale;
                }
                den = scale * variance[2];
                if (bestNum * den >= bestDen * num) {
                    bestNum = num;
                    bestDen = den;
                    split[0] = i;
                    split[1] = j;
                    split[2] = k;
                }
                k--;
                if (k < j)
                    break;
                if (*levels < 3)
                    break;
                for (c = 0; c < 3; c++)
                    sum[2][c] += p[k][c];
                variance[2] += (5.0 - 2.0 * levelSum[2] - w[k]) * w[k];
                levelSum[2] += w[k];
                used = 3;
            }
            if (--j < i)
                break;
            for (c = 0; c < 3; c++)
                sum[2][c] = sum[1][c] += p[j][c];
            variance[2] = variance[1] += (3.0 - 2.0 * levelSum[1] - w[j]) * w[j];
            levelSum[2] = levelSum[1] += w[j];
            used = 2;
        }
        if (--i < 1)
            break;
        for (c = 0; c < 3; c++)
            sum[2][c] = sum[1][c] = sum[0][c] += p[i][c];
        variance[2] = variance[1] = variance[0] += (1.0 - 2.0 * levelSum[0] - w[i]) * w[i];
        levelSum[2] = levelSum[1] = levelSum[0] += w[i];
        used = 1;
    }

    split[3] = count;
    distinct = (split[0] != split[1]) + (split[1] != split[2]) + (split[2] != split[3]);
    if (distinct == 1) {
        // two groups only: split[1] = split[0]; both loops are in the original
        level = 2;
        while (--level != -1)
            ;
        while (level++)
            split[level + 1] = split[level];
    }

    variance[2] = 0.0;
    levelSum[2] = 0.0;
    for (c = 0; c < 3; c++)
        sum[2][c] = 0.0;
    used = 0;
    m = 0;
    int levelCount = 4;
    for (level = 0; level < levelCount; level++) {
        for (; m < split[level]; m++) {
            double position = level;
            levelSum[2] += position * w[m];
            variance[2] += (position * position) * w[m];
            for (c = 0; c < 3; c++)
                sum[2][c] += p[m][c] * position;
        }
        used += split[level] != count;
    }
    first = -levelSum[2];
    variance[2] -= levelSum[2] * levelSum[2];
    last = used - levelSum[2];
    firstSq = first * first + variance[2];
    cross = first * last + variance[2];
    lastSq = last * last + variance[2];
    product = firstSq * lastSq;
    scale = variance[2] * product * product * used * used;
    num = 0.0;
    int components = 3;
    for (c = 0; c < components; c++) {
        low = bounds[0][c] * variance[2];
        high = bounds[1][c] * variance[2];
        firstEnd = first * sum[2][c];
        lastEnd = last * sum[2][c];
        firstLow = low - firstEnd;
        firstHigh = high - firstEnd;
        lastLow = (low - lastEnd) * firstSq;
        lastHigh = (high - lastEnd) * firstSq;
        firstStep = CLAMP(0.0, firstLow, firstHigh);
        t = firstStep * cross;
        firstLow = firstLow * product;
        firstHigh = firstHigh * product;
        lastStep = CLAMP(t, lastLow, lastHigh);
        t = lastStep * cross;
        lastStep = lastStep * lastSq;
        firstStep = CLAMP(t, firstLow, firstHigh);
        diff = firstStep - lastStep;
        slope = first * lastStep - firstStep * last;
        num += slope * slope + variance[2] * diff * diff;
        num -= sum[2][c] * sum[2][c] * scale;
        ends[0][c] = (firstEnd + firstStep / product) / variance[2];
        ends[1][c] = (lastEnd + lastStep / product) / variance[2];
        direction[c] = sum[2][c];
    }
    *levels = distinct == 1 ? 1 : used;
    return num / (scale * variance[2]);
}
#pragma code_seg()
// submitted: alfrothull; model claude-opus-5-6
// improves: 00A5C670
