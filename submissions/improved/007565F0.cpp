struct Row { int v[8]; };
struct M { int m[4][8]; M &operator=(const M &o); };
#pragma code_seg(".text$007565F0")
M &M::operator=(const M &o) { for (int i = 0; i < 4; i++) { m[i][0] = o.m[i][0]; m[i][1] = o.m[i][1]; m[i][2] = o.m[i][2]; m[i][3] = o.m[i][3]; m[i][4] = o.m[i][4]; m[i][5] = o.m[i][5]; m[i][6] = o.m[i][6]; m[i][7] = o.m[i][7]; } return *this; }
#pragma code_seg()
// submitted: noratheexplora; model claude-opus-5-5
// improves: 007565F0
