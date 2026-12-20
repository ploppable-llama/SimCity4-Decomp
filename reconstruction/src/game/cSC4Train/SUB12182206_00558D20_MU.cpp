#include <vector>
#define VP_(a,b) a##b
#define VP(a,b) VP_(a,b)
#define V1 virtual void VP(vslot,__COUNTER__)();
#define V4 V1 V1 V1 V1
#define V16 V4 V4 V4 V4
#define V64 V16 V16 V16 V16
struct I558_00558D20 { V1 V1 virtual void Release(); V4 V4 V1 V1 virtual void Clr(int); };
struct T558_00558D20 {
    V64 V64 V64 V1 V1 V1 virtual void Resize(unsigned char);
    char pad[0x2cc]; std::vector<I558_00558D20*> items;
    void F(unsigned char n);
};
#pragma code_seg(".text$00558D20")
void T558_00558D20::F(unsigned char n)
{
    if (n < items.size()) {
        while (items.size() > n) {
            I558_00558D20 *p = items.back();
            if (p) { p->Clr(0); p->Release(); }
            items.pop_back();
        }
    } else if (n > items.size()) {
        Resize(n);
    }
}
#pragma code_seg()
// submitted: ploppable-llama; model claude-opus-5-5
