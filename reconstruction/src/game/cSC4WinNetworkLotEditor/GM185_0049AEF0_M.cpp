struct G185_Str_0049AEF0 { int pad;
    void F_0040EBC0(const char *a, const char *b, void *al);
    void F_00417A70(char c); };
struct G185_O_0049AEF0 { int pad; G185_Str_0049AEF0 s; };
extern char DAT_00a8dcb4[];
extern char DAT_00a8dcbc[];
extern char DAT_00a8f5a4[];
extern char DAT_00a8f5ac[];
extern char DAT_00a8f59c[];
extern char DAT_00a8f5a0[];
void __cdecl G185_F_00602230(G185_O_0049AEF0 *p);
struct G185_H_0049AEF0 { void GetDefaultPath(G185_O_0049AEF0 *p); };
#pragma code_seg(".text$0049AEF0")
void G185_H_0049AEF0::GetDefaultPath(G185_O_0049AEF0 *p)
{
    G185_O_0049AEF0 *q = *(G185_O_0049AEF0 *volatile *)&p;
    G185_F_00602230(q);
    G185_Str_0049AEF0 *s = &q->s;
    s->F_0040EBC0(DAT_00a8dcb4, DAT_00a8dcbc, &p);
    s->F_00417A70(0x5c);
    s->F_0040EBC0(DAT_00a8f5a4, DAT_00a8f5ac, &p);
    s->F_00417A70(0x5c);
    s->F_0040EBC0(DAT_00a8f59c, DAT_00a8f5a0, &p);
    s->F_00417A70(0x5c);
}
#pragma code_seg()

