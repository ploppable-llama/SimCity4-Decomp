//@@block 004E1E10
struct K15_004E1E10 { int a; unsigned b; unsigned c; };
struct Sys15_004E1E10 { char pad_0xad[0x26]; int* vb; int* ve; void StopAll(); bool Load(K15_004E1E10* k); };
bool __cdecl FUN_005fd480_004E1E10(int a, int b, unsigned* v);
struct Sub15_004E1E10 { void LoadSoundBank(int a, int b); };
#pragma code_seg(".text$004E1E10")
void Sub15_004E1E10::LoadSoundBank(int a, int b)
{
    unsigned v = 0xebf44df7;
    FUN_005fd480_004E1E10(a, b, &v);
    Sys15_004E1E10* s = (Sys15_004E1E10*)((char*)this - 4);
    s->StopAll();
    unsigned i = 0;
    if (i < (unsigned)(s->ve - s->vb))
    {
        do
        {
            (*(int* volatile*)&s->vb)[i] = 0;
            i++;
        }
        while (i < (unsigned)(s->ve - s->vb));
    }
    K15_004E1E10 k;
    k.a = 0;
    k.b = 0x8a5971c5;
    k.c = v;
    s->Load(&k);
}
#pragma code_seg()
