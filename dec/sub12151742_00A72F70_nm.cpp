extern float g_fill_00B22D70;
extern float g_basis_00B22DB8[4][4];
extern float g_bspline_00B0A620[4][4];
#pragma code_seg(".text$00A72F70")
void InitBasis_00A72F70()
{
    int i, j;
    const float *src;
    for (i = 0; i <= 3; i++) {
        g_basis_00B22DB8[i][0] = g_fill_00B22D70;
        g_basis_00B22DB8[i][1] = g_fill_00B22D70;
        g_basis_00B22DB8[i][2] = g_fill_00B22D70;
        g_basis_00B22DB8[i][3] = g_fill_00B22D70;
    }
    src = &g_bspline_00B0A620[0][0];
    for (i = 0; i <= 3; i++)
        for (j = 0; j <= 3; j++)
            g_basis_00B22DB8[j][i] = *src++;
}
#pragma code_seg()
// submitted: noratheexplora
// improves: 00A72F70
