// cSTEVolcanoLava::BurnSurroundingStuff (Mac name)
struct cISTEBurnTest_0075F340 { virtual void vfn_0x00(); virtual void vfn_0x04(); virtual void vfn_0x08(); virtual void vfn_0x0c(); virtual void vfn_0x10(); virtual void vfn_0x14(); virtual bool CanBurn(int x, int z); };
struct cISTEBurner_0075F340 { virtual void vfn_0x00(); virtual void vfn_0x04(); virtual void vfn_0x08(); virtual void vfn_0x0c(); virtual void vfn_0x10(); virtual void Burn(int x, int z, int a, int b, int c); };
extern cISTEBurnTest_0075F340 *DAT_00b43d7c;
struct RandomIterator_0075F340 {   // layout as in RandomIterator::GetNext (0049CB10)
    char state; char mode; char pad_0x2[2];
    int x0, y0, x1, y1; int count;
    unsigned short *begin, *end, *cap;
    int index, cur, step;
    bool GetNext(int *x, int *z);   // 0x0049CB10
    void Reset(char f);             // 0x0049D1C0
};
struct G172H_0075F340 {
    char pad_0x0[0x13c];            // TODO(layout)
    cISTEBurner_0075F340 *burner;   // +0x13c
    RandomIterator_0075F340 iter;   // +0x140
    int radius;                     // +0x170
    void F();
};
#pragma code_seg(".text$0075F340")
void G172H_0075F340::F()
{
    int count = radius * radius / 6;
    cISTEBurnTest_0075F340 *test = DAT_00b43d7c;
    RandomIterator_0075F340 *it = &iter;
    for (int i = 0; i < count; i++)
    {
        int z, x;
        if (it->GetNext(&x, &z))
        {
            int cz = z, cx = x;
            if (test->CanBurn(cx, cz))
                burner->Burn(cx, cz, 0, 1, 0);
        }
        else
            it->Reset(0);
    }
}
#pragma code_seg()
// submitted: noratheexplora; model Claude Opus 5.5
