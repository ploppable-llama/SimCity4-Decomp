struct TN121_006C0550 { int color; TN121_006C0550 *parent, *left, *right; };
struct T121_006C0550 {
    TN121_006C0550 *hdr;
    unsigned size;
    void Erase_00458E00(TN121_006C0550 *n);
    void Clear() {
        if (size != 0) {
            Erase_00458E00(hdr->parent);
            hdr->left = hdr;
            hdr->parent = 0;
            hdr->right = hdr;
            size = 0;
        }
    }
};
struct L121_006C0550 {
    char pad_0xad[0x60];
    T121_006C0550 t;
    int pad2; int a, b, c;
    void Base_006BF6A0();
    void ResetTravelPopulation();
};
#pragma code_seg(".text$006C0550")
void L121_006C0550::ResetTravelPopulation()
{
    t.Clear();
    a = 0;
    b = 0;
    c = 0;
    Base_006BF6A0();
}
#pragma code_seg()
