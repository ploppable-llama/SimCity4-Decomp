// flags: vc6 /Og /Oi /Ot /Oy /Ob1 /Gs /GF /MT /Zl
struct MssObject_00870770 {
    int pad_0x00;
    int field_0x04;
    char pad_0x08[0x12];
    unsigned char field_0x1a;
};
struct CreateDesc_00870770 {
    int a;
    int unused_0x04;
    int p5;
    int p6;
    int p3;
    int p4;
    int enable;
    int p7;
    int flag;
    int status;
};
typedef void (__cdecl *CreateProc)(MssObject_00870770 *obj, CreateDesc_00870770 *desc);
extern "C" {
extern CreateProc DAT_00b52898_00870770[];
extern int DAT_00b5291c_00870770[];
extern unsigned char DAT_00b50a7f_00870770;
void *__cdecl FUN_00868a60_00870770(int size);
}
#pragma code_seg(".text$00870770")
MssObject_00870770 *__cdecl MssCreateObject_00870770(int a, int type, int p3, int p4, int p5, int p6, int p7, int *out)
{
    MssObject_00870770 *obj = 0;
    int idx = 0;
    CreateDesc_00870770 desc;
    desc.enable = 1;
    desc.status = 0;
    if (type == 8)
        idx = 3;
    else if (type == 7)
        idx = 3;
    else if (type == 9)
    {
        idx = 0;
        desc.enable = 0;
    }
    else if (type == 10)
        idx = 6;
    else if (type == 4)
        idx = 9;
    else if (type == 15)
        idx = 15;
    else if (type == 16)
        idx = 18;
    else if (type == 64)
        idx = 21;
    if (a != 0)
    {
        if (p4 > 0)
            idx++;
    }
    else
        idx += 2;
    if (DAT_00b52898_00870770[idx] != 0)
    {
        obj = (MssObject_00870770 *)FUN_00868a60_00870770(DAT_00b5291c_00870770[idx]);
        obj->field_0x1a = 0;
        obj->field_0x04 = 0;
        desc.flag = DAT_00b50a7f_00870770;
        desc.p7 = p7;
        desc.p5 = p5;
        desc.a = a;
        desc.p6 = p6;
        desc.p3 = p3;
        desc.p4 = p4;
        DAT_00b52898_00870770[idx](obj, &desc);
        *out = desc.status;
    }
    return obj;
}
#pragma code_seg()
// submitted: ploppable-llama; model claude-opus-5-5
// fixes-bug: old draft filled args[2]/[4]/[8] after the create call and never set the status field
