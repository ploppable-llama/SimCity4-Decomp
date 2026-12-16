extern float g_fill_00B22D70;
extern float g_basis_00B22D78[4][4];
extern float g_hermite_00B0A5E0[4][4];
#pragma code_seg(".text$00A72EC0")
void InitBasis_00A72EC0()
{
    int i, j;
    const float *src;
    for (i = 0; i <= 3; i++) {
        g_basis_00B22D78[i][0] = g_fill_00B22D70;
        g_basis_00B22D78[i][1] = g_fill_00B22D70;
        g_basis_00B22D78[i][2] = g_fill_00B22D70;
        g_basis_00B22D78[i][3] = g_fill_00B22D70;
    }
    src = &g_hermite_00B0A5E0[0][0];
    for (i = 0; i <= 3; i++)
        for (j = 0; j <= 3; j++)
            g_basis_00B22D78[j][i] = *src++;
}
#pragma code_seg()
// submitted: noratheexplora
// improves: 00A72EC0
