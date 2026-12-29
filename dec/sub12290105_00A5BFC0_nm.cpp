// flags: icl

#pragma code_seg(".text$00A5BFC0")
// Splits the sorted points (weighted, centred on their mean, weights adding up to 1) into groups at the levels 0..3 of a line
// and keeps the split with the smallest least-squares error. ends receives the fitted line at level 0 and at the last level
// used, direction its unscaled direction; returns -|sum(level * point)|^2 / variance(level), the change of the squared error.
// With *levels < 3 only two boundaries move. bestNum and bestDen are not reset, as in the original, but that has no effect: the
// first split tried has every point at level 0, so it compares 0 with 0 and is always taken.
extern "C" double SplitIntoLevels(int *levels, int count, double (*points)[3], double *weights, int *order,
                                  double (*ends)[3], double *direction)
{
    static double p[16][3];
    static double w[16];
    // sums over the points of level * point (x, y, z), level * weight (levelSum), and the variance sum(level^2 * weight) - levelSum^2;
    // 1: only the first boundary moved, 2: the first two, 3: all three
    static double x1, y1, z1;
    static double x2, y2, z2;
    static double x3, y3, z3;
    static double levelSum[3];
    static double variance[3];
    static double bestNum;
    static double bestDen = 1.0;
    int split[4];
    int i, j, k, m, level, distinct, used;
    double num, first, last;

    for (i = 0; i < count; i++) {
        k = order[i];
        p[i][0] = points[k][0];
        double weight = weights[k];
        p[i][1] = points[k][1];
        p[i][2] = points[k][2];
        w[i] = weight;
    }

    variance[0] = levelSum[0] = 0.0;
    x1 = y1 = z1 = 0.0;
    variance[1] = levelSum[1] = 0.0;
    x2 = y2 = z2 = 0.0;
    variance[2] = levelSum[2] = 0.0;
    x3 = y3 = z3 = 0.0;
    for (i = count;;) {
        for (j = count;;) {
            for (k = count;;) {
                num = -x3 * x3 - y3 * y3 - z3 * z3;
                if (bestNum * variance[2] >= bestDen * num) {
                    bestNum = num;
                    bestDen = variance[2];
                    split[0] = i;
                    split[1] = j;
                    split[2] = k;
                }
                k--;
                if (k < j)
                    break;
                if (*levels < 3)
                    break;
                x3 += p[k][0];
                y3 += p[k][1];
                z3 += p[k][2];
                variance[2] += (5.0 - 2.0 * levelSum[2] - w[k]) * w[k];
                levelSum[2] += w[k];
            }
            if (--j < i)
                break;
            x3 = x2 += p[j][0];
            y3 = y2 += p[j][1];
            z3 = z2 += p[j][2];
            variance[2] = variance[1] += w[j] * (3.0 - 2.0 * levelSum[1] - w[j]);
            levelSum[2] = levelSum[1] += w[j];
        }
        if (--i < 1)
            break;
        x3 = x2 = x1 += p[i][0];
        y3 = y2 = y1 += p[i][1];
        z3 = z2 = z1 += p[i][2];
        variance[2] = variance[1] = variance[0] += w[i] * (1.0 - 2.0 * levelSum[0] - w[i]);
        levelSum[2] = levelSum[1] = levelSum[0] += w[i];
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

    // sums of the best split
    variance[2] = 0.0;
    levelSum[2] = 0.0;
    x3 = y3 = z3 = 0.0;
    used = 0;
    m = 0;
    int levelCount = 4;
    for (level = 0; level < levelCount; level++) {
        for (; m < split[level]; m++) {
            double t = level;
            levelSum[2] += t * w[m];
            variance[2] += t * t * w[m];
            x3 += t * p[m][0];
            y3 += t * p[m][1];
            z3 += t * p[m][2];
        }
        used += split[level] != count;
    }
    variance[2] -= levelSum[2] * levelSum[2];
    last = used - levelSum[2];
    first = -levelSum[2];
    num = -x3 * x3 - y3 * y3 - z3 * z3;
    ends[0][0] = x3 * first / variance[2];
    ends[1][0] = x3 * last / variance[2];
    direction[0] = x3;
    ends[0][1] = y3 * first / variance[2];
    ends[1][1] = y3 * last / variance[2];
    direction[1] = y3;
    ends[0][2] = z3 * first / variance[2];
    ends[1][2] = z3 * last / variance[2];
    direction[2] = z3;
    *levels = distinct == 1 ? 1 : used;
    return num / variance[2];
}
#pragma code_seg()
// submitted: alfrothull; model claude-opus-5-6
// improves: 00A5BFC0
