struct Nd79_006B1040 { int a, b, c, d, e; int f14; };
struct Tr79_006B1040 { Nd79_006B1040 *head; void Find(Nd79_006B1040 **out, int *key); };
extern Tr79_006B1040 DAT_00b49050;
struct Fl79_006B1040 { int GetStaticFloraData(int id); };
#pragma code_seg(".text$006B1040")
int Fl79_006B1040::GetStaticFloraData(int id)
{
    Nd79_006B1040 *it;
    DAT_00b49050.Find(&it, &id);
    if (it != DAT_00b49050.head)
        return it->f14;
    return 0;
}
#pragma code_seg()
