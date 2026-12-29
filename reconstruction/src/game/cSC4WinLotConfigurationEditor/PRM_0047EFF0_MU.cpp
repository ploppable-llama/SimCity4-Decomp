struct G91S_0047EFF0_0047EFF0 { void Append_0040EBC0(const char *a, const char *b, void *alloc); void Push_00417A70(char c); };
extern char DAT_00a8dcb4[], DAT_00a8dcbc[], DAT_00a8dca4[], DAT_00a8dcb1_0047EFF0[];
void __cdecl G91Dir_00602230_0047EFF0(void *s);
struct G91_0047EFF0_0047EFF0 { void GetDefaultPath(char *x); };
#pragma code_seg(".text$0047EFF0")
void G91_0047EFF0_0047EFF0::GetDefaultPath(char *x)
{
    char * c_27 = *(char * volatile*)&x;
    char * c_12 = c_27;
    G91Dir_00602230_0047EFF0(c_12);
    G91S_0047EFF0_0047EFF0 *s = (G91S_0047EFF0_0047EFF0 *)(c_12 + 4);
    s->Append_0040EBC0(DAT_00a8dcb4, DAT_00a8dcbc, &x);
    s->Push_00417A70(0x5c);
    void * a_13 = &x;
    s->Append_0040EBC0(DAT_00a8dca4, DAT_00a8dcb1_0047EFF0, a_13);
    s->Push_00417A70(0x5c);
}
#pragma code_seg()
