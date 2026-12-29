//@@block 00418CE0
// d26 draft batch: tree/vector helpers 0x418B10-0x418FB0
#include <vector>
typedef unsigned int uint32_t;
void *__cdecl RZAlloc_90CF54_00418CE0(unsigned int n);   // 0x90CF54
void __cdecl RZFree_90CF63_00418CE0(void *p);            // 0x90CF63
void __cdecl d26Rebal_40D5E0_00418CE0(void *n, void *root);   // 0x40D5E0
void __cdecl d26Dec_6809E0_00418CE0();                         // 0x6809E0
char *__cdecl d26EraseNode_40DAF0_00418CE0(char *n, int *root, uint32_t *lo, uint32_t *hi);   // 0x40DAF0

struct d26Rc_00418CE0 { virtual void f0_00418CE0(); virtual void AddRef(); virtual void Release(); };
struct d26Nn_00418CE0 { char color; d26Nn_00418CE0 *parent, *left, *right; };
struct d26NnI_00418CE0 : d26Nn_00418CE0 { int key; };                 // 0x14 bytes
struct d26NnR_00418CE0 : d26Nn_00418CE0 { int key; d26Rc_00418CE0 *val; };     // 0x18 bytes
struct d26Hld_00418CE0 { char pad_0xad[0x74]; d26Rc_00418CE0 **vb, **ve; int pad2[1]; int *arr;
    d26Rc_00418CE0 *Top_418C10_00418CE0(); int At_418C30_00418CE0(int i); d26Rc_00418CE0 *Pop_418CE0(); };
struct d26MapR_00418CE0 {
    d26NnR_00418CE0 *h; int count;
    void Ins_418EE0_00418CE0(d26NnR_00418CE0 **out, int x, d26NnR_00418CE0 *y, int *v, int dummy);
    void InsU_418FB0_00418CE0(d26NnR_00418CE0 **out, int *v);
    void Erase_418DB0_00418CE0(char *n);
};
struct d26ElemV_00418CE0 { d26Rc_00418CE0 *p; int a, b, c; };

struct d26Ptr_418CE0_00418CE0 { d26Rc_00418CE0 *p; ~d26Ptr_418CE0_00418CE0() { if (p) p->Release(); } };
struct d26Hld_418CE0_00418CE0 { char pad_0xad[0x74]; std::vector<d26Ptr_418CE0_00418CE0> v; d26Rc_00418CE0 *PopContextAdvice(); };
#pragma code_seg(".text$00418CE0")
d26Rc_00418CE0 *d26Hld_418CE0_00418CE0::PopContextAdvice()
{
    if (!v.empty())
    {
        d26Rc_00418CE0 *r = v.back().p;
        v.pop_back();
        return r;
    }
    return 0;
}
#pragma code_seg()








