struct G165_E_005E5180 { int x, y, z; };
struct G165_V_005E5180 { G165_E_005E5180 *b; G165_E_005E5180 *e; };
char G165_Expand_005E5180(int n, int w, unsigned char a);
#pragma code_seg(".text$005E5180")
unsigned char G165_Flood_005E5180(G165_V_005E5180 *v, unsigned char a, char d)
{
    G165_E_005E5180 *b = v->b;
    int n = v->e - b;
    if (n <= 0)
        return 0;
    int w = b->y - b->x;
    unsigned char e = a + d;
    unsigned char i;
    for (i = a; i < e; i++)
        if (!G165_Expand_005E5180(n, w, i))
            return i;
    return i;
}
#pragma code_seg()
// submitted: noratheexplora; model claude-opus-5-5
// improves: 005E5180
