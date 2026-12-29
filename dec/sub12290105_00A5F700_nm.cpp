// flags: icl
extern "C" double fabs(double);
#pragma intrinsic(fabs)

// One block of up to 16 colours: 00A629A0 fills count, points, weights and maxLevels, 00A5F700 the rest.
struct ColourBlock {
    int count;
    double points[16][3];   // 0x008
    double weights[3];      // 0x188: importance of the channels
    int maxLevels;          // 0x1a0: 3 or 4
    int levels;             // 0x1a4: 3 or 4, the number the block uses
    int ends[2][3];         // 0x1a8: 5:6:5
    int indexes[16];        // 0x1c0
};

// 00A5B770: main direction of the points
extern "C" void FindMainAxis_A5B770(int count, double (*points)[3], double *axis);
// 00A5BCD0: direction between the two points that are farthest apart
extern "C" void FindLongestAxis_A5BCD0(int count, double (*points)[3], double *axis);
extern "C" void SortPointsAlongAxis_A5BDF0(int count, double (*points)[3], double *axis, int *order, int laterTiesFirst);
extern "C" double SplitIntoLevels_A5BFC0(int *levels, int count, double (*points)[3], double *weights, int *order,
                                         double (*ends)[3], double *direction);
// 00A5C670: splits into 3 or 4 levels like 00A5BFC0, with the end points held inside bounds
extern "C" double SplitIntoLevelsBounded_A5C670(int *levels, int count, double (*points)[3], double *weights, int *order,
                                          double (*bounds)[3], double (*ends)[3], double *direction);
extern "C" double FitSolidColour_A5EAA0(int *levels, int count, double (*points)[3], double *weights, int (*ends)[3], int *indexes);
extern "C" double EncodeEndPoints_A5F2E0(int *levels, int maxLevels, int count, double (*points)[3], double *weights, double *scale,
                                         double (*ends)[3], int *rgbEnds, int *indexes);

// nonzero if both orders are equal or one is the reverse of the other
__forceinline int SameOrder(int count, int *a, int *b)
{
    int i;
    for (i = 0; i < count; i++)
        if (a[i] != b[i])
            break;
    if (i < count) {
        for (i = 0; i < count; i++)
            if (a[i] != b[count - 1 - i])
                break;
    }
    return i == count;
}

#pragma code_seg(".text$00A5F700")
// Compresses one colour block. A block of one colour goes to the solid colour fit. Otherwise the points are scaled by the channel
// weights and equal ones are merged; two different colours are the end points themselves. For more the points are sorted along an axis,
// split into levels, sorted again along the direction of the fitted line, and so on. When an order (or its reverse) comes back, the
// points are sorted once more with ties the other way round, and the search ends if that order is known too, or after 17 rounds.
// That is done twice: from the main axis, and from the axis through the two most distant points. If the better
// end points lie outside the colour cube, the search goes on from that order with end points held inside it (9 rounds). At last the
// end points are rounded to 5:6:5.
extern "C" void CompressColourBlock(ColourBlock *block)
{
    static double centred[16][3];    // scaled - mean
    static double scaled[16][3];     // points * weights
    static double unique[16][3];     // the different points
    static double sums[16][3];       // sum of the centred points equal to unique[k], divided by count
    static double share[16];         // their number, divided by count
    static double ends[2][2][3];     // per attempt, relative to the mean
    static double invCount;
    static double mean[3];
    static double weights[3];
    static double bounds[2][3];      // corners of the colour cube, relative to the mean
    static double axis[3];
    static double error[2];
    int levels[2];
    int uniqueOf[16];
    int uniqueIndexes[16];
    int order[16][16];        // the last 16 orders tried
    int bestOrder[2][16];
    int i, j, k, dir, t, count, uniqueCount, cur, wrapped, tries;
    int same = 0, best = 0, solid = 1;    // same: the order was tried before; best: attempt
    double x;
    bool outside;

    if (!block)
        return;
    count = block->count;
    if (count == 0)
        return;

    invCount = 1.0 / count;
    for (j = 0; j < 3; j++)
        weights[j] = block->weights[j] < 0.0 ? 0.0 : block->weights[j];
    for (j = 0; j < 3; j++) {
        mean[j] = 0.0;
        for (i = 0; i < count; i++) {
            solid &= fabs(block->points[i][j] - block->points[0][j]) < 0.00048828125;
            x = block->points[i][j] * weights[j];
            mean[j] += x;
            scaled[i][j] = x;
        }
    }
    if (solid) {
        levels[0] = block->maxLevels;
        FitSolidColour_A5EAA0(levels, count, scaled, weights, block->ends, block->indexes);
        block->levels = levels[0];
        return;
    }

    for (j = 0; j < 3; j++) {
        mean[j] *= invCount;
        for (i = 0; i < count; i++)
            centred[i][j] = scaled[i][j] - mean[j];
        bounds[0][j] = -mean[j];
        bounds[1][j] = weights[j] - mean[j];
    }

    uniqueCount = 0;
    for (i = 0; i < count; i++) {
        for (k = 0; k < uniqueCount; k++)
            if (unique[k][0] == scaled[i][0] && unique[k][1] == scaled[i][1] && unique[k][2] == scaled[i][2])
                break;
        if (k == uniqueCount) {
            unique[k][0] = scaled[i][0];
            unique[k][1] = scaled[i][1];
            unique[k][2] = scaled[i][2];
            sums[k][0] = centred[i][0];
            sums[k][1] = centred[i][1];
            sums[k][2] = centred[i][2];
            share[k] = 1.0;
            uniqueOf[i] = uniqueCount++;
        } else {
            sums[k][0] = centred[i][0] + sums[k][0];
            sums[k][1] = centred[i][1] + sums[k][1];
            sums[k][2] = centred[i][2] + sums[k][2];
            share[k] += 1.0;
            uniqueOf[i] = k;
        }
    }
    for (i = 0; i < uniqueCount; i++) {
        share[i] *= invCount;
        for (j = 0; j < 3; j++)
            sums[i][j] *= invCount;
    }

    if (uniqueCount == 2) {
        block->levels = 2;
        EncodeEndPoints_A5F2E0(&block->levels, block->maxLevels, uniqueCount, unique, share, weights, unique, block->ends[0], uniqueIndexes);
        for (i = 0; i < count; i++) {
            k = uniqueOf[i];
            block->indexes[i] = uniqueIndexes[k];
        }
        return;
    }

    cur = 0;
    wrapped = 0;
    FindMainAxis_A5B770(count, centred, axis);
    SortPointsAlongAxis_A5BDF0(uniqueCount, unique, axis, order[0], 0);
    for (t = 0; t < 2; t++) {
        tries = 16;
        do {
            levels[t] = block->maxLevels - 1;
            if (t - 1 + tries != 16) {
                error[t] = SplitIntoLevels_A5BFC0(&levels[t], uniqueCount, sums, share, order[cur], ends[t], axis);
                best = t;
            } else {
                FindLongestAxis_A5BCD0(uniqueCount, unique, axis);
            }
            cur = (cur + 1) % 16;
            wrapped |= cur == 0;
            for (dir = 0; dir < 2; dir++) {
                SortPointsAlongAxis_A5BDF0(uniqueCount, unique, axis, order[cur], dir);
                for (k = cur - 1; k >= 0; k--) {
                    if ((same = SameOrder(uniqueCount, order[k], order[cur])) != 0)
                        break;
                }
                if (!same && wrapped) {
                    for (k = cur + 1; k < 16; k++) {
                        if ((same = SameOrder(uniqueCount, order[k], order[cur])) != 0)
                            break;
                    }
                }
                if (!same || !tries)
                    break;
            }
        } while (tries-- && !same);
        for (i = 0; i < uniqueCount; i++)
            bestOrder[t][i] = order[cur][i];
    }
    if (best == 1)
        best = error[0] < error[1] ? 0 : 1;

    outside = false;
    for (i = 0; i < 2; i++)
        outside = outside || ends[best][i][0] < bounds[0][0] || ends[best][i][0] > bounds[1][0]
                      || ends[best][i][1] < bounds[0][1] || ends[best][i][1] > bounds[1][1]
                      || ends[best][i][2] < bounds[0][2] || ends[best][i][2] > bounds[1][2];
    if (outside) {
        for (i = 0; i < uniqueCount; i++)
            order[0][i] = bestOrder[best][i];
        tries = 8;
        cur = 0;
        wrapped = 0;
        do {
            levels[best] = block->maxLevels - 1;
            error[best] = SplitIntoLevelsBounded_A5C670(&levels[best], uniqueCount, sums, share, order[cur], bounds, ends[best], axis);
            cur = (cur + 1) % 16;
            wrapped |= cur == 0;
            for (dir = 0; dir < 2; dir++) {
                SortPointsAlongAxis_A5BDF0(uniqueCount, unique, axis, order[cur], dir);
                for (k = cur - 1; k >= 0; k--) {
                    if ((same = SameOrder(uniqueCount, order[k], order[cur])) != 0)
                        break;
                }
                if (!same && wrapped) {
                    for (k = cur + 1; k < 16; k++) {
                        if ((same = SameOrder(uniqueCount, order[k], order[cur])) != 0)
                            break;
                    }
                }
                if (!same)
                    break;
            }
        } while (tries-- && !same);
    }

    for (i = 0; i < 2; i++)
        for (j = 0; j < 3; j++)
            ends[1 - best][i][j] = ends[best][i][j] + mean[j];
    block->levels = levels[best] + 1;
    EncodeEndPoints_A5F2E0(&block->levels, block->maxLevels, uniqueCount, unique, share, weights, ends[1 - best], block->ends[0],
                uniqueIndexes);
    for (i = 0; i < count; i++) {
        k = uniqueOf[i];
        block->indexes[i] = uniqueIndexes[k];
    }
}
#pragma code_seg()
// submitted: alfrothull; model claude-opus-5-6
// improves: 00A5F700
