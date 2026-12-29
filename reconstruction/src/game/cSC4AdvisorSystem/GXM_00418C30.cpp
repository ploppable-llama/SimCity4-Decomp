// d26 draft batch: tree/vector helpers 0x418B10-0x418FB0
typedef unsigned int uint32_t;
void *__cdecl RZAlloc_90CF54(unsigned int n);   // 0x90CF54
void __cdecl RZFree_90CF63(void *p);            // 0x90CF63
void __cdecl d26Rebal_40D5E0(void *n, void *root);   // 0x40D5E0
void __cdecl d26Dec_6809E0();                         // 0x6809E0
char *__cdecl d26EraseNode_40DAF0(char *n, int *root, uint32_t *lo, uint32_t *hi);   // 0x40DAF0

struct d26Rc { virtual void f0(); virtual void AddRef(); virtual void Release(); };
struct d26Nn { char color; d26Nn *parent, *left, *right; };
struct d26NnI : d26Nn { int key; };                 // 0x14 bytes
struct d26NnR : d26Nn { int key; d26Rc *val; };     // 0x18 bytes
struct d26Hld { char pad_0xad[0x74]; d26Rc **vb, **ve; int pad2[1]; int *arr;
    d26Rc *Top_418C10(); int GetDataTag(int i); d26Rc *Pop_418CE0(); };
struct d26MapR {
    d26NnR *h; int count;
    void Ins_418EE0(d26NnR **out, int x, d26NnR *y, int *v, int dummy);
    void InsU_418FB0(d26NnR **out, int *v);
    void Erase_418DB0(char *n);
};
struct d26ElemV { d26Rc *p; int a, b, c; };

#pragma code_seg()

#pragma code_seg()

#pragma code_seg()

#pragma code_seg(".text$00418C30")
int d26Hld::GetDataTag(int i)
{
    return arr[i];
}
#pragma code_seg()

#pragma code_seg()

#pragma code_seg()

#pragma code_seg()

#pragma code_seg()

#pragma code_seg()
