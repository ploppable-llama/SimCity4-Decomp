typedef unsigned int uint32_t;

struct G119_N_0040EB00_004E3F80 { int color_004E3F80; G119_N_0040EB00_004E3F80 *parent_004E3F80; G119_N_0040EB00_004E3F80 *left_004E3F80; G119_N_0040EB00_004E3F80 *right_004E3F80; };
struct G119_T_0040EB00_004E3F80 {
    G119_N_0040EB00_004E3F80 *head_004E3F80; int count_004E3F80;
    void Erase_0040E050_004E3F80(G119_N_0040EB00_004E3F80 *n_004E3F80);
    G119_N_0040EB00_004E3F80 *Copy_0040EA20_004E3F80(G119_N_0040EB00_004E3F80 *x_004E3F80, G119_N_0040EB00_004E3F80 *p_004E3F80);
    G119_T_0040EB00_004E3F80 *Assign_004E3F80(const G119_T_0040EB00_004E3F80 *x_004E3F80);
};
#pragma code_seg(".text$004E3F80")
G119_T_0040EB00_004E3F80 *G119_T_0040EB00_004E3F80::Assign_004E3F80(const G119_T_0040EB00_004E3F80 *x_004E3F80)
{
    if (this != x_004E3F80) {
        if (count_004E3F80 != 0) {
            Erase_0040E050_004E3F80(head_004E3F80->parent_004E3F80);
            head_004E3F80->left_004E3F80 = head_004E3F80;
            head_004E3F80->parent_004E3F80 = 0;
            head_004E3F80->right_004E3F80 = head_004E3F80;
            count_004E3F80 = 0;
        }
        count_004E3F80 = 0;
        if (x_004E3F80->head_004E3F80->parent_004E3F80 == 0) {
            head_004E3F80->parent_004E3F80 = 0;
            head_004E3F80->left_004E3F80 = head_004E3F80;
            head_004E3F80->right_004E3F80 = head_004E3F80;
        } else {
            G119_N_0040EB00_004E3F80 *h_004E3F80 = head_004E3F80;
            h_004E3F80->parent_004E3F80 = Copy_0040EA20_004E3F80(x_004E3F80->head_004E3F80->parent_004E3F80, h_004E3F80);
            G119_N_0040EB00_004E3F80 *n_004E3F80 = head_004E3F80->parent_004E3F80;
            while (n_004E3F80->left_004E3F80 != 0)
                n_004E3F80 = n_004E3F80->left_004E3F80;
            head_004E3F80->left_004E3F80 = n_004E3F80;
            n_004E3F80 = head_004E3F80->parent_004E3F80;
            while (n_004E3F80->right_004E3F80 != 0)
                n_004E3F80 = n_004E3F80->right_004E3F80;
            head_004E3F80->right_004E3F80 = n_004E3F80;
            count_004E3F80 = x_004E3F80->count_004E3F80;
        }
    }
    return this;
}


struct G119_N_0040EB00_005D32D0 { int color_005D32D0; G119_N_0040EB00_005D32D0 *parent_005D32D0; G119_N_0040EB00_005D32D0 *left_005D32D0; G119_N_0040EB00_005D32D0 *right_005D32D0; };
struct G119_T_0040EB00_005D32D0 {
    G119_N_0040EB00_005D32D0 *head_005D32D0; int count_005D32D0;
    void Erase_0040E050_005D32D0(G119_N_0040EB00_005D32D0 *n_005D32D0);
    G119_N_0040EB00_005D32D0 *Copy_0040EA20_005D32D0(G119_N_0040EB00_005D32D0 *x_005D32D0, G119_N_0040EB00_005D32D0 *p_005D32D0);
    G119_T_0040EB00_005D32D0 *Assign_005D32D0(const G119_T_0040EB00_005D32D0 *x_005D32D0);
};
#pragma code_seg(".text$005D32D0")
G119_T_0040EB00_005D32D0 *G119_T_0040EB00_005D32D0::Assign_005D32D0(const G119_T_0040EB00_005D32D0 *x_005D32D0)
{
    if (this != x_005D32D0) {
        if (count_005D32D0 != 0) {
            Erase_0040E050_005D32D0(head_005D32D0->parent_005D32D0);
            head_005D32D0->left_005D32D0 = head_005D32D0;
            head_005D32D0->parent_005D32D0 = 0;
            head_005D32D0->right_005D32D0 = head_005D32D0;
            count_005D32D0 = 0;
        }
        count_005D32D0 = 0;
        if (x_005D32D0->head_005D32D0->parent_005D32D0 == 0) {
            head_005D32D0->parent_005D32D0 = 0;
            head_005D32D0->left_005D32D0 = head_005D32D0;
            head_005D32D0->right_005D32D0 = head_005D32D0;
        } else {
            G119_N_0040EB00_005D32D0 *h_005D32D0 = head_005D32D0;
            h_005D32D0->parent_005D32D0 = Copy_0040EA20_005D32D0(x_005D32D0->head_005D32D0->parent_005D32D0, h_005D32D0);
            G119_N_0040EB00_005D32D0 *n_005D32D0 = head_005D32D0->parent_005D32D0;
            while (n_005D32D0->left_005D32D0 != 0)
                n_005D32D0 = n_005D32D0->left_005D32D0;
            head_005D32D0->left_005D32D0 = n_005D32D0;
            n_005D32D0 = head_005D32D0->parent_005D32D0;
            while (n_005D32D0->right_005D32D0 != 0)
                n_005D32D0 = n_005D32D0->right_005D32D0;
            head_005D32D0->right_005D32D0 = n_005D32D0;
            count_005D32D0 = x_005D32D0->count_005D32D0;
        }
    }
    return this;
}


struct G119_N_0040EB00_00690B90 { int color_00690B90; G119_N_0040EB00_00690B90 *parent_00690B90; G119_N_0040EB00_00690B90 *left_00690B90; G119_N_0040EB00_00690B90 *right_00690B90; };
struct G119_T_0040EB00_00690B90 {
    G119_N_0040EB00_00690B90 *head_00690B90; int count_00690B90;
    void Erase_0040E050_00690B90(G119_N_0040EB00_00690B90 *n_00690B90);
    G119_N_0040EB00_00690B90 *Copy_0040EA20_00690B90(G119_N_0040EB00_00690B90 *x_00690B90, G119_N_0040EB00_00690B90 *p_00690B90);
    G119_T_0040EB00_00690B90 *Assign_00690B90(const G119_T_0040EB00_00690B90 *x_00690B90);
};
#pragma code_seg(".text$00690B90")
G119_T_0040EB00_00690B90 *G119_T_0040EB00_00690B90::Assign_00690B90(const G119_T_0040EB00_00690B90 *x_00690B90)
{
    if (this != x_00690B90) {
        if (count_00690B90 != 0) {
            Erase_0040E050_00690B90(head_00690B90->parent_00690B90);
            head_00690B90->left_00690B90 = head_00690B90;
            head_00690B90->parent_00690B90 = 0;
            head_00690B90->right_00690B90 = head_00690B90;
            count_00690B90 = 0;
        }
        count_00690B90 = 0;
        if (x_00690B90->head_00690B90->parent_00690B90 == 0) {
            head_00690B90->parent_00690B90 = 0;
            head_00690B90->left_00690B90 = head_00690B90;
            head_00690B90->right_00690B90 = head_00690B90;
        } else {
            G119_N_0040EB00_00690B90 *h_00690B90 = head_00690B90;
            h_00690B90->parent_00690B90 = Copy_0040EA20_00690B90(x_00690B90->head_00690B90->parent_00690B90, h_00690B90);
            G119_N_0040EB00_00690B90 *n_00690B90 = head_00690B90->parent_00690B90;
            while (n_00690B90->left_00690B90 != 0)
                n_00690B90 = n_00690B90->left_00690B90;
            head_00690B90->left_00690B90 = n_00690B90;
            n_00690B90 = head_00690B90->parent_00690B90;
            while (n_00690B90->right_00690B90 != 0)
                n_00690B90 = n_00690B90->right_00690B90;
            head_00690B90->right_00690B90 = n_00690B90;
            count_00690B90 = x_00690B90->count_00690B90;
        }
    }
    return this;
}


struct G119_N_0040EB00_00705950 { int color_00705950; G119_N_0040EB00_00705950 *parent_00705950; G119_N_0040EB00_00705950 *left_00705950; G119_N_0040EB00_00705950 *right_00705950; };
struct G119_T_0040EB00_00705950 {
    G119_N_0040EB00_00705950 *head_00705950; int count_00705950;
    void Erase_0040E050_00705950(G119_N_0040EB00_00705950 *n_00705950);
    G119_N_0040EB00_00705950 *Copy_0040EA20_00705950(G119_N_0040EB00_00705950 *x_00705950, G119_N_0040EB00_00705950 *p_00705950);
    G119_T_0040EB00_00705950 *Assign_00705950(const G119_T_0040EB00_00705950 *x_00705950);
};
#pragma code_seg(".text$00705950")
G119_T_0040EB00_00705950 *G119_T_0040EB00_00705950::Assign_00705950(const G119_T_0040EB00_00705950 *x_00705950)
{
    if (this != x_00705950) {
        if (count_00705950 != 0) {
            Erase_0040E050_00705950(head_00705950->parent_00705950);
            head_00705950->left_00705950 = head_00705950;
            head_00705950->parent_00705950 = 0;
            head_00705950->right_00705950 = head_00705950;
            count_00705950 = 0;
        }
        count_00705950 = 0;
        if (x_00705950->head_00705950->parent_00705950 == 0) {
            head_00705950->parent_00705950 = 0;
            head_00705950->left_00705950 = head_00705950;
            head_00705950->right_00705950 = head_00705950;
        } else {
            G119_N_0040EB00_00705950 *h_00705950 = head_00705950;
            h_00705950->parent_00705950 = Copy_0040EA20_00705950(x_00705950->head_00705950->parent_00705950, h_00705950);
            G119_N_0040EB00_00705950 *n_00705950 = head_00705950->parent_00705950;
            while (n_00705950->left_00705950 != 0)
                n_00705950 = n_00705950->left_00705950;
            head_00705950->left_00705950 = n_00705950;
            n_00705950 = head_00705950->parent_00705950;
            while (n_00705950->right_00705950 != 0)
                n_00705950 = n_00705950->right_00705950;
            head_00705950->right_00705950 = n_00705950;
            count_00705950 = x_00705950->count_00705950;
        }
    }
    return this;
}


struct G119_N_0040EB00_00705A10 { int color_00705A10; G119_N_0040EB00_00705A10 *parent_00705A10; G119_N_0040EB00_00705A10 *left_00705A10; G119_N_0040EB00_00705A10 *right_00705A10; };
struct G119_T_0040EB00_00705A10 {
    G119_N_0040EB00_00705A10 *head_00705A10; int count_00705A10;
    void Erase_0040E050_00705A10(G119_N_0040EB00_00705A10 *n_00705A10);
    G119_N_0040EB00_00705A10 *Copy_0040EA20_00705A10(G119_N_0040EB00_00705A10 *x_00705A10, G119_N_0040EB00_00705A10 *p_00705A10);
    G119_T_0040EB00_00705A10 *Assign_00705A10(const G119_T_0040EB00_00705A10 *x_00705A10);
};
#pragma code_seg(".text$00705A10")
G119_T_0040EB00_00705A10 *G119_T_0040EB00_00705A10::Assign_00705A10(const G119_T_0040EB00_00705A10 *x_00705A10)
{
    if (this != x_00705A10) {
        if (count_00705A10 != 0) {
            Erase_0040E050_00705A10(head_00705A10->parent_00705A10);
            head_00705A10->left_00705A10 = head_00705A10;
            head_00705A10->parent_00705A10 = 0;
            head_00705A10->right_00705A10 = head_00705A10;
            count_00705A10 = 0;
        }
        count_00705A10 = 0;
        if (x_00705A10->head_00705A10->parent_00705A10 == 0) {
            head_00705A10->parent_00705A10 = 0;
            head_00705A10->left_00705A10 = head_00705A10;
            head_00705A10->right_00705A10 = head_00705A10;
        } else {
            G119_N_0040EB00_00705A10 *h_00705A10 = head_00705A10;
            h_00705A10->parent_00705A10 = Copy_0040EA20_00705A10(x_00705A10->head_00705A10->parent_00705A10, h_00705A10);
            G119_N_0040EB00_00705A10 *n_00705A10 = head_00705A10->parent_00705A10;
            while (n_00705A10->left_00705A10 != 0)
                n_00705A10 = n_00705A10->left_00705A10;
            head_00705A10->left_00705A10 = n_00705A10;
            n_00705A10 = head_00705A10->parent_00705A10;
            while (n_00705A10->right_00705A10 != 0)
                n_00705A10 = n_00705A10->right_00705A10;
            head_00705A10->right_00705A10 = n_00705A10;
            count_00705A10 = x_00705A10->count_00705A10;
        }
    }
    return this;
}


struct G119_N_0040EB00_00710FF0 { int color_00710FF0; G119_N_0040EB00_00710FF0 *parent_00710FF0; G119_N_0040EB00_00710FF0 *left_00710FF0; G119_N_0040EB00_00710FF0 *right_00710FF0; };
struct G119_T_0040EB00_00710FF0 {
    G119_N_0040EB00_00710FF0 *head_00710FF0; int count_00710FF0;
    void Erase_0040E050_00710FF0(G119_N_0040EB00_00710FF0 *n_00710FF0);
    G119_N_0040EB00_00710FF0 *Copy_0040EA20_00710FF0(G119_N_0040EB00_00710FF0 *x_00710FF0, G119_N_0040EB00_00710FF0 *p_00710FF0);
    G119_T_0040EB00_00710FF0 *Assign_00710FF0(const G119_T_0040EB00_00710FF0 *x_00710FF0);
};
#pragma code_seg(".text$00710FF0")
G119_T_0040EB00_00710FF0 *G119_T_0040EB00_00710FF0::Assign_00710FF0(const G119_T_0040EB00_00710FF0 *x_00710FF0)
{
    if (this != x_00710FF0) {
        if (count_00710FF0 != 0) {
            Erase_0040E050_00710FF0(head_00710FF0->parent_00710FF0);
            head_00710FF0->left_00710FF0 = head_00710FF0;
            head_00710FF0->parent_00710FF0 = 0;
            head_00710FF0->right_00710FF0 = head_00710FF0;
            count_00710FF0 = 0;
        }
        count_00710FF0 = 0;
        if (x_00710FF0->head_00710FF0->parent_00710FF0 == 0) {
            head_00710FF0->parent_00710FF0 = 0;
            head_00710FF0->left_00710FF0 = head_00710FF0;
            head_00710FF0->right_00710FF0 = head_00710FF0;
        } else {
            G119_N_0040EB00_00710FF0 *h_00710FF0 = head_00710FF0;
            h_00710FF0->parent_00710FF0 = Copy_0040EA20_00710FF0(x_00710FF0->head_00710FF0->parent_00710FF0, h_00710FF0);
            G119_N_0040EB00_00710FF0 *n_00710FF0 = head_00710FF0->parent_00710FF0;
            while (n_00710FF0->left_00710FF0 != 0)
                n_00710FF0 = n_00710FF0->left_00710FF0;
            head_00710FF0->left_00710FF0 = n_00710FF0;
            n_00710FF0 = head_00710FF0->parent_00710FF0;
            while (n_00710FF0->right_00710FF0 != 0)
                n_00710FF0 = n_00710FF0->right_00710FF0;
            head_00710FF0->right_00710FF0 = n_00710FF0;
            count_00710FF0 = x_00710FF0->count_00710FF0;
        }
    }
    return this;
}


struct G119_N_0040EB00_0078E690 { int color_0078E690; G119_N_0040EB00_0078E690 *parent_0078E690; G119_N_0040EB00_0078E690 *left_0078E690; G119_N_0040EB00_0078E690 *right_0078E690; };
struct G119_T_0040EB00_0078E690 {
    G119_N_0040EB00_0078E690 *head_0078E690; int count_0078E690;
    void Erase_0040E050_0078E690(G119_N_0040EB00_0078E690 *n_0078E690);
    G119_N_0040EB00_0078E690 *Copy_0040EA20_0078E690(G119_N_0040EB00_0078E690 *x_0078E690, G119_N_0040EB00_0078E690 *p_0078E690);
    G119_T_0040EB00_0078E690 *Assign_0078E690(const G119_T_0040EB00_0078E690 *x_0078E690);
};
#pragma code_seg(".text$0078E690")
G119_T_0040EB00_0078E690 *G119_T_0040EB00_0078E690::Assign_0078E690(const G119_T_0040EB00_0078E690 *x_0078E690)
{
    if (this != x_0078E690) {
        if (count_0078E690 != 0) {
            Erase_0040E050_0078E690(head_0078E690->parent_0078E690);
            head_0078E690->left_0078E690 = head_0078E690;
            head_0078E690->parent_0078E690 = 0;
            head_0078E690->right_0078E690 = head_0078E690;
            count_0078E690 = 0;
        }
        count_0078E690 = 0;
        if (x_0078E690->head_0078E690->parent_0078E690 == 0) {
            head_0078E690->parent_0078E690 = 0;
            head_0078E690->left_0078E690 = head_0078E690;
            head_0078E690->right_0078E690 = head_0078E690;
        } else {
            G119_N_0040EB00_0078E690 *h_0078E690 = head_0078E690;
            h_0078E690->parent_0078E690 = Copy_0040EA20_0078E690(x_0078E690->head_0078E690->parent_0078E690, h_0078E690);
            G119_N_0040EB00_0078E690 *n_0078E690 = head_0078E690->parent_0078E690;
            while (n_0078E690->left_0078E690 != 0)
                n_0078E690 = n_0078E690->left_0078E690;
            head_0078E690->left_0078E690 = n_0078E690;
            n_0078E690 = head_0078E690->parent_0078E690;
            while (n_0078E690->right_0078E690 != 0)
                n_0078E690 = n_0078E690->right_0078E690;
            head_0078E690->right_0078E690 = n_0078E690;
            count_0078E690 = x_0078E690->count_0078E690;
        }
    }
    return this;
}


struct G148_C_006BF190_004ED930 {
    virtual bool QI_004ED930(unsigned id_004ED930, void** out_004ED930);
    virtual void AddRef_004ED930();
};
#pragma code_seg(".text$004ED930")
bool G148_C_006BF190_004ED930::QI_004ED930(unsigned id_004ED930, void** out_004ED930)
{
    switch (id_004ED930) {
    case 0xddcf3bd7:
        *out_004ED930 = this; AddRef_004ED930(); return true;
    case 0x89e51472:
        *out_004ED930 = this ? (char*)this + 4 : 0; AddRef_004ED930(); return true;
    case 1:
        *out_004ED930 = this; AddRef_004ED930(); return true;
    }
    return false;
}


struct G119_Obj_0048EEA0_005A3D60 { void AddRef_004664A0_005A3D60(); void Rel_008090E0_005A3D60(); };
#pragma code_seg(".text$005A3D60")
void __cdecl F0048EEA0_005A3D60(G119_Obj_0048EEA0_005A3D60 **b_005A3D60, G119_Obj_0048EEA0_005A3D60 **e_005A3D60, G119_Obj_0048EEA0_005A3D60 **s_005A3D60)
{
    for (; b_005A3D60 != e_005A3D60; b_005A3D60++) {
        if (s_005A3D60 != b_005A3D60) {
            G119_Obj_0048EEA0_005A3D60 *n_005A3D60 = *s_005A3D60;
            G119_Obj_0048EEA0_005A3D60 *o_005A3D60 = *b_005A3D60;
            if (n_005A3D60 != o_005A3D60) {
                if (n_005A3D60) n_005A3D60->AddRef_004664A0_005A3D60();
                *b_005A3D60 = n_005A3D60;
                if (o_005A3D60) o_005A3D60->Rel_008090E0_005A3D60();
            }
        }
    }
}


struct vtdV0_005F5A40 { virtual void m00407990_005F5A40() = 0; virtual void m004E13E0_005F5A40() = 0; virtual void m005965A0_005F5A40() = 0; virtual void m00599750_005F5A40() = 0; virtual void m0059E8D0_005F5A40() = 0; virtual void m0059EBE0_005F5A40() = 0; virtual void m005CAA20_005F5A40() = 0; virtual void m005CAC00_005F5A40() = 0; virtual void m005CAC40_005F5A40() = 0; virtual void m005CACD0_005F5A40() = 0; virtual void m005CC3E0_005F5A40() = 0; virtual void m005CC410_005F5A40() = 0; virtual void m005D5530_005F5A40() = 0; virtual void m005D5570_005F5A40() = 0; virtual void m005D5FC0_005F5A40() = 0; virtual void m005DEB40_005F5A40() = 0; virtual void m005DEE30_005F5A40() = 0; virtual void m005DEE70_005F5A40() = 0; virtual void m005E0200_005F5A40() = 0; virtual void m005E14C0_005F5A40() = 0; virtual void m005E14F0_005F5A40() = 0; virtual void m005E27C0_005F5A40() = 0; virtual void m005EDC20_005F5A40() = 0; virtual void m005EEBD0_005F5A40() = 0; virtual void m005EEC00_005F5A40() = 0; virtual void m005F08B0_005F5A40() = 0; virtual void m005F0D60_005F5A40() = 0; virtual void m005F0DA0_005F5A40() = 0; virtual void m005F0DE0_005F5A40() = 0; virtual void m005F0E70_005F5A40() = 0; virtual void m005F0F40_005F5A40() = 0; virtual void m005F2830_005F5A40() = 0; virtual void m005F4DF0_005F5A40() = 0; virtual void m005F5200_005F5A40() = 0; virtual void m00614A20_005F5A40() = 0; virtual void m006193A0_005F5A40() = 0; virtual void m006194E0_005F5A40() = 0; virtual void m0061A850_005F5A40() = 0; virtual void m0061B060_005F5A40() = 0; virtual void m0061B0B0_005F5A40() = 0; virtual void m0061B140_005F5A40() = 0; virtual void m0061B1D0_005F5A40() = 0; virtual void m0061B3A0_005F5A40() = 0; virtual void m0061E860_005F5A40() = 0; virtual void m006480B0_005F5A40() = 0; virtual void m00648500_005F5A40() = 0; virtual void m00648F00_005F5A40() = 0; virtual void m00648F10_005F5A40() = 0; virtual void m00649190_005F5A40() = 0; virtual void m00649200_005F5A40() = 0; virtual void m00649E50_005F5A40() = 0; virtual void m00649E60_005F5A40() = 0; virtual void m00649E80_005F5A40() = 0; virtual void m00649F10_005F5A40() = 0; virtual void m0064A870_005F5A40() = 0; virtual void m0064C800_005F5A40() = 0; virtual void m00652AD0_005F5A40() = 0; virtual void m00652D30_005F5A40() = 0; virtual void m00654090_005F5A40() = 0; virtual void m00654140_005F5A40() = 0; virtual void m00654340_005F5A40() = 0; virtual void m00654500_005F5A40() = 0; virtual void m00654590_005F5A40() = 0; virtual void m00656E90_005F5A40() = 0; virtual void m0065A0E0_005F5A40() = 0; virtual void m0065B290_005F5A40() = 0; virtual void m00676000_005F5A40() = 0; virtual void m00676010_005F5A40() = 0; virtual void m00676020_005F5A40() = 0; virtual void m006772C0_005F5A40() = 0; virtual void m00678AB0_005F5A40() = 0; virtual void m00679330_005F5A40() = 0; virtual void m006793B0_005F5A40() = 0; virtual void m00679450_005F5A40() = 0; virtual void m00679BD0_005F5A40() = 0; virtual void m007E3B00_005F5A40() = 0; virtual void m007E3B30_005F5A40() = 0; virtual void m007E5580_005F5A40() = 0; virtual void m007FB110_005F5A40() = 0; virtual void m007FB120_005F5A40() = 0; virtual void m007FB130_005F5A40() = 0; virtual void m007FD640_005F5A40() = 0; virtual void m007FD680_005F5A40() = 0; virtual void m007FD710_005F5A40() = 0; virtual void m007FEA90_005F5A40() = 0; virtual void m00801700_005F5A40() = 0; virtual void m00801710_005F5A40() = 0; virtual void m00801720_005F5A40() = 0; virtual void m00801750_005F5A40() = 0; virtual void m00801790_005F5A40() = 0; virtual void m008017A0_005F5A40() = 0; virtual void m00801850_005F5A40() = 0; virtual void m00801860_005F5A40() = 0; virtual void m00801890_005F5A40() = 0; virtual void m008018A0_005F5A40() = 0; virtual void m008018B0_005F5A40() = 0; virtual void m008018D0_005F5A40() = 0; virtual void m008018E0_005F5A40() = 0; virtual void m008018F0_005F5A40() = 0; virtual void m00801900_005F5A40() = 0; virtual void m00801910_005F5A40() = 0; virtual void m00801940_005F5A40() = 0; virtual void m00801B40_005F5A40() = 0; virtual void m00801B50_005F5A40() = 0; virtual void m00801B80_005F5A40() = 0; virtual void m00801BE0_005F5A40() = 0; virtual void m00801DC0_005F5A40() = 0; virtual void m00801E10_005F5A40() = 0; virtual void m00801E50_005F5A40() = 0; virtual void m00801F00_005F5A40() = 0; virtual void m00801F40_005F5A40() = 0; virtual void m00801F80_005F5A40() = 0; virtual void m00801FC0_005F5A40() = 0; virtual void m00802010_005F5A40() = 0; virtual void m0080FC30_005F5A40() = 0; };
template <int I_005F5A40> struct vtdD0_005F5A40 : virtual vtdV0_005F5A40
{
	vtdD0_005F5A40() {}
	virtual void m00407990_005F5A40();
	virtual void m004E13E0_005F5A40();
	virtual void m005965A0_005F5A40();
	virtual void m00599750_005F5A40();
	virtual void m0059E8D0_005F5A40();
	virtual void m0059EBE0_005F5A40();
	virtual void m005CAA20_005F5A40();
	virtual void m005CAC00_005F5A40();
	virtual void m005CAC40_005F5A40();
	virtual void m005CACD0_005F5A40();
	virtual void m005CC3E0_005F5A40();
	virtual void m005CC410_005F5A40();
	virtual void m005D5530_005F5A40();
	virtual void m005D5570_005F5A40();
	virtual void m005D5FC0_005F5A40();
	virtual void m005DEB40_005F5A40();
	virtual void m005DEE30_005F5A40();
	virtual void m005DEE70_005F5A40();
	virtual void m005E0200_005F5A40();
	virtual void m005E14C0_005F5A40();
	virtual void m005E14F0_005F5A40();
	virtual void m005E27C0_005F5A40();
	virtual void m005EDC20_005F5A40();
	virtual void m005EEBD0_005F5A40();
	virtual void m005EEC00_005F5A40();
	virtual void m005F08B0_005F5A40();
	virtual void m005F0D60_005F5A40();
	virtual void m005F0DA0_005F5A40();
	virtual void m005F0DE0_005F5A40();
	virtual void m005F0E70_005F5A40();
	virtual void m005F0F40_005F5A40();
	virtual void m005F2830_005F5A40();
	virtual void m005F4DF0_005F5A40();
	virtual void m005F5200_005F5A40();
	virtual void m00614A20_005F5A40();
	virtual void m006193A0_005F5A40();
	virtual void m006194E0_005F5A40();
	virtual void m0061A850_005F5A40();
	virtual void m0061B060_005F5A40();
	virtual void m0061B0B0_005F5A40();
	virtual void m0061B140_005F5A40();
	virtual void m0061B1D0_005F5A40();
	virtual void m0061B3A0_005F5A40();
	virtual void m0061E860_005F5A40();
	virtual void m006480B0_005F5A40();
	virtual void m00648500_005F5A40();
	virtual void m00648F00_005F5A40();
	virtual void m00648F10_005F5A40();
	virtual void m00649190_005F5A40();
	virtual void m00649200_005F5A40();
	virtual void m00649E50_005F5A40();
	virtual void m00649E60_005F5A40();
	virtual void m00649E80_005F5A40();
	virtual void m00649F10_005F5A40();
	virtual void m0064A870_005F5A40();
	virtual void m0064C800_005F5A40();
	virtual void m00652AD0_005F5A40();
	virtual void m00652D30_005F5A40();
	virtual void m00654090_005F5A40();
	virtual void m00654140_005F5A40();
	virtual void m00654340_005F5A40();
	virtual void m00654500_005F5A40();
	virtual void m00654590_005F5A40();
	virtual void m00656E90_005F5A40();
	virtual void m0065A0E0_005F5A40();
	virtual void m0065B290_005F5A40();
	virtual void m00676000_005F5A40();
	virtual void m00676010_005F5A40();
	virtual void m00676020_005F5A40();
	virtual void m006772C0_005F5A40();
	virtual void m00678AB0_005F5A40();
	virtual void m00679330_005F5A40();
	virtual void m006793B0_005F5A40();
	virtual void m00679450_005F5A40();
	virtual void m00679BD0_005F5A40();
	virtual void m007E3B00_005F5A40();
	virtual void m007E3B30_005F5A40();
	virtual void m007E5580_005F5A40();
	virtual void m007FB110_005F5A40();
	virtual void m007FB120_005F5A40();
	virtual void m007FB130_005F5A40();
	virtual void m007FD640_005F5A40();
	virtual void m007FD680_005F5A40();
	virtual void m007FD710_005F5A40();
	virtual void m007FEA90_005F5A40();
	virtual void m00801700_005F5A40();
	virtual void m00801710_005F5A40();
	virtual void m00801720_005F5A40();
	virtual void m00801750_005F5A40();
	virtual void m00801790_005F5A40();
	virtual void m008017A0_005F5A40();
	virtual void m00801850_005F5A40();
	virtual void m00801860_005F5A40();
	virtual void m00801890_005F5A40();
	virtual void m008018A0_005F5A40();
	virtual void m008018B0_005F5A40();
	virtual void m008018D0_005F5A40();
	virtual void m008018E0_005F5A40();
	virtual void m008018F0_005F5A40();
	virtual void m00801900_005F5A40();
	virtual void m00801910_005F5A40();
	virtual void m00801940_005F5A40();
	virtual void m00801B40_005F5A40();
	virtual void m00801B50_005F5A40();
	virtual void m00801B80_005F5A40();
	virtual void m00801BE0_005F5A40();
	virtual void m00801DC0_005F5A40();
	virtual void m00801E10_005F5A40();
	virtual void m00801E50_005F5A40();
	virtual void m00801F00_005F5A40();
	virtual void m00801F40_005F5A40();
	virtual void m00801F80_005F5A40();
	virtual void m00801FC0_005F5A40();
	virtual void m00802010_005F5A40();
	virtual void m0080FC30_005F5A40();
};
template struct vtdD0_005F5A40<0>;

struct vtdV8_005F5A40 { virtual void m0065B290_005F5A40() = 0; };
struct vtdP8_005F5A40 { int d_005F5A40[2]; };
template <int I_005F5A40> struct vtdO8_005F5A40 : virtual vtdV8_005F5A40
{
	vtdO8_005F5A40() {}
	virtual void m0065B290_005F5A40();
};
template <int I_005F5A40> struct vtdD8_005F5A40 : vtdO8_005F5A40<I_005F5A40>, vtdP8_005F5A40
{
	vtdD8_005F5A40() {}
};
template struct vtdD8_005F5A40<0>;

struct vtdV18_005F5A40 { virtual void m0061E860_005F5A40() = 0; };
struct vtdP18_005F5A40 { int d_005F5A40[6]; };
template <int I_005F5A40> struct vtdO18_005F5A40 : virtual vtdV18_005F5A40
{
	vtdO18_005F5A40() {}
	virtual void m0061E860_005F5A40();
};
template <int I_005F5A40> struct vtdD18_005F5A40 : vtdO18_005F5A40<I_005F5A40>, vtdP18_005F5A40
{
	vtdD18_005F5A40() {}
};
template struct vtdD18_005F5A40<0>;

struct vtdV24_005F5A40 { virtual void m00614A20_005F5A40() = 0; virtual void m00801710_005F5A40() = 0; virtual void m00801720_005F5A40() = 0; virtual void m00801750_005F5A40() = 0; virtual void m00801790_005F5A40() = 0; virtual void m00801BE0_005F5A40() = 0; virtual void m00801F00_005F5A40() = 0; virtual void m00801F40_005F5A40() = 0; virtual void m00801F80_005F5A40() = 0; virtual void m00801FC0_005F5A40() = 0; };
struct vtdP24_005F5A40 { int d_005F5A40[9]; };
template <int I_005F5A40> struct vtdO24_005F5A40 : virtual vtdV24_005F5A40
{
	vtdO24_005F5A40() {}
	virtual void m00614A20_005F5A40();
	virtual void m00801710_005F5A40();
	virtual void m00801720_005F5A40();
	virtual void m00801750_005F5A40();
	virtual void m00801790_005F5A40();
	virtual void m00801BE0_005F5A40();
	virtual void m00801F00_005F5A40();
	virtual void m00801F40_005F5A40();
	virtual void m00801F80_005F5A40();
	virtual void m00801FC0_005F5A40();
};
template <int I_005F5A40> struct vtdD24_005F5A40 : vtdO24_005F5A40<I_005F5A40>, vtdP24_005F5A40
{
	vtdD24_005F5A40() {}
};
template struct vtdD24_005F5A40<0>;

struct vtdV3C_005F5A40 { virtual void m005DEB40_005F5A40() = 0; virtual void m00648F10_005F5A40() = 0; virtual void m008018A0_005F5A40() = 0; virtual void m008018E0_005F5A40() = 0; virtual void m00801E50_005F5A40() = 0; };
struct vtdP3C_005F5A40 { int d_005F5A40[15]; };
template <int I_005F5A40> struct vtdO3C_005F5A40 : virtual vtdV3C_005F5A40
{
	vtdO3C_005F5A40() {}
	virtual void m005DEB40_005F5A40();
	virtual void m00648F10_005F5A40();
	virtual void m008018A0_005F5A40();
	virtual void m008018E0_005F5A40();
	virtual void m00801E50_005F5A40();
};
template <int I_005F5A40> struct vtdD3C_005F5A40 : vtdO3C_005F5A40<I_005F5A40>, vtdP3C_005F5A40
{
	vtdD3C_005F5A40() {}
};
template struct vtdD3C_005F5A40<0>;

struct vtdV40_005F5A40 { virtual void m00801720_005F5A40() = 0; virtual void m00801790_005F5A40() = 0; virtual void m008017A0_005F5A40() = 0; virtual void m00801F80_005F5A40() = 0; virtual void m00802010_005F5A40() = 0; };
struct vtdP40_005F5A40 { int d_005F5A40[16]; };
template <int I_005F5A40> struct vtdO40_005F5A40 : virtual vtdV40_005F5A40
{
	vtdO40_005F5A40() {}
	virtual void m00801720_005F5A40();
	virtual void m00801790_005F5A40();
	virtual void m008017A0_005F5A40();
	virtual void m00801F80_005F5A40();
	virtual void m00802010_005F5A40();
};
template <int I_005F5A40> struct vtdD40_005F5A40 : vtdO40_005F5A40<I_005F5A40>, vtdP40_005F5A40
{
	vtdD40_005F5A40() {}
};
template struct vtdD40_005F5A40<0>;

struct vtdV58_005F5A40 { virtual void m006193A0_005F5A40() = 0; virtual void m0061B140_005F5A40() = 0; };
struct vtdP58_005F5A40 { int d_005F5A40[22]; };
template <int I_005F5A40> struct vtdO58_005F5A40 : virtual vtdV58_005F5A40
{
	vtdO58_005F5A40() {}
	virtual void m006193A0_005F5A40();
	virtual void m0061B140_005F5A40();
};
template <int I_005F5A40> struct vtdD58_005F5A40 : vtdO58_005F5A40<I_005F5A40>, vtdP58_005F5A40
{
	vtdD58_005F5A40() {}
};
template struct vtdD58_005F5A40<0>;

struct vtdV60_005F5A40 { virtual void m006194E0_005F5A40() = 0; virtual void m0061B060_005F5A40() = 0; virtual void m0061B0B0_005F5A40() = 0; virtual void m0061B140_005F5A40() = 0; };
struct vtdP60_005F5A40 { int d_005F5A40[24]; };
template <int I_005F5A40> struct vtdO60_005F5A40 : virtual vtdV60_005F5A40
{
	vtdO60_005F5A40() {}
	virtual void m006194E0_005F5A40();
	virtual void m0061B060_005F5A40();
	virtual void m0061B0B0_005F5A40();
	virtual void m0061B140_005F5A40();
};
template <int I_005F5A40> struct vtdD60_005F5A40 : vtdO60_005F5A40<I_005F5A40>, vtdP60_005F5A40
{
	vtdD60_005F5A40() {}
};
template struct vtdD60_005F5A40<0>;

struct vtdV68_005F5A40 { virtual void m00676380_005F5A40() = 0; virtual void m006772C0_005F5A40() = 0; virtual void m00679330_005F5A40() = 0; };
struct vtdP68_005F5A40 { int d_005F5A40[26]; };
template <int I_005F5A40> struct vtdO68_005F5A40 : virtual vtdV68_005F5A40
{
	vtdO68_005F5A40() {}
	virtual void m00676380_005F5A40();
	virtual void m006772C0_005F5A40();
	virtual void m00679330_005F5A40();
};
template <int I_005F5A40> struct vtdD68_005F5A40 : vtdO68_005F5A40<I_005F5A40>, vtdP68_005F5A40
{
	vtdD68_005F5A40() {}
};
template struct vtdD68_005F5A40<0>;

struct vtdV70_005F5A40 { virtual void m006194E0_005F5A40() = 0; virtual void m0061B060_005F5A40() = 0; };
struct vtdP70_005F5A40 { int d_005F5A40[28]; };
template <int I_005F5A40> struct vtdO70_005F5A40 : virtual vtdV70_005F5A40
{
	vtdO70_005F5A40() {}
	virtual void m006194E0_005F5A40();
	virtual void m0061B060_005F5A40();
};
template <int I_005F5A40> struct vtdD70_005F5A40 : vtdO70_005F5A40<I_005F5A40>, vtdP70_005F5A40
{
	vtdD70_005F5A40() {}
};
template struct vtdD70_005F5A40<0>;

struct vtdV78_005F5A40 { virtual void m004E13E0_005F5A40() = 0; virtual void m00648F10_005F5A40() = 0; virtual void m00801860_005F5A40() = 0; virtual void m00801E10_005F5A40() = 0; virtual void m00801E50_005F5A40() = 0; };
struct vtdP78_005F5A40 { int d_005F5A40[30]; };
template <int I_005F5A40> struct vtdO78_005F5A40 : virtual vtdV78_005F5A40
{
	vtdO78_005F5A40() {}
	virtual void m004E13E0_005F5A40();
	virtual void m00648F10_005F5A40();
	virtual void m00801860_005F5A40();
	virtual void m00801E10_005F5A40();
	virtual void m00801E50_005F5A40();
};
template <int I_005F5A40> struct vtdD78_005F5A40 : vtdO78_005F5A40<I_005F5A40>, vtdP78_005F5A40
{
	vtdD78_005F5A40() {}
};
template struct vtdD78_005F5A40<0>;

struct vtdVA0_005F5A40 { virtual void m00614330_005F5A40() = 0; virtual void m00614340_005F5A40() = 0; virtual void m008017B0_005F5A40() = 0; };
struct vtdPA0_005F5A40 { int d_005F5A40[40]; };
template <int I_005F5A40> struct vtdOA0_005F5A40 : virtual vtdVA0_005F5A40
{
	vtdOA0_005F5A40() {}
	virtual void m00614330_005F5A40();
	virtual void m00614340_005F5A40();
	virtual void m008017B0_005F5A40();
};
template <int I_005F5A40> struct vtdDA0_005F5A40 : vtdOA0_005F5A40<I_005F5A40>, vtdPA0_005F5A40
{
	vtdDA0_005F5A40() {}
};
template struct vtdDA0_005F5A40<0>;

struct vtdVAC_005F5A40 { virtual void m005E1200_005F5A40() = 0; virtual void m005E1910_005F5A40() = 0; virtual void m005E1920_005F5A40() = 0; };
struct vtdPAC_005F5A40 { int d_005F5A40[43]; };
template <int I_005F5A40> struct vtdOAC_005F5A40 : virtual vtdVAC_005F5A40
{
	vtdOAC_005F5A40() {}
	virtual void m005E1200_005F5A40();
	virtual void m005E1910_005F5A40();
	virtual void m005E1920_005F5A40();
};
template <int I_005F5A40> struct vtdDAC_005F5A40 : vtdOAC_005F5A40<I_005F5A40>, vtdPAC_005F5A40
{
	vtdDAC_005F5A40() {}
};
template struct vtdDAC_005F5A40<0>;

struct vtdVB4_005F5A40 { virtual void m004E13E0_005F5A40() = 0; virtual void m00801860_005F5A40() = 0; virtual void m00801890_005F5A40() = 0; virtual void m008018A0_005F5A40() = 0; virtual void m008018E0_005F5A40() = 0; virtual void m008018F0_005F5A40() = 0; virtual void m00801E10_005F5A40() = 0; virtual void m00801E50_005F5A40() = 0; };
struct vtdPB4_005F5A40 { int d_005F5A40[45]; };
template <int I_005F5A40> struct vtdOB4_005F5A40 : virtual vtdVB4_005F5A40
{
	vtdOB4_005F5A40() {}
	virtual void m004E13E0_005F5A40();
	virtual void m00801860_005F5A40();
	virtual void m00801890_005F5A40();
	virtual void m008018A0_005F5A40();
	virtual void m008018E0_005F5A40();
	virtual void m008018F0_005F5A40();
	virtual void m00801E10_005F5A40();
	virtual void m00801E50_005F5A40();
};
template <int I_005F5A40> struct vtdDB4_005F5A40 : vtdOB4_005F5A40<I_005F5A40>, vtdPB4_005F5A40
{
	vtdDB4_005F5A40() {}
};
template struct vtdDB4_005F5A40<0>;

struct vtdVB8_005F5A40 { virtual void m004E13E0_005F5A40() = 0; virtual void m00648F10_005F5A40() = 0; virtual void m00801850_005F5A40() = 0; virtual void m00801860_005F5A40() = 0; virtual void m00801890_005F5A40() = 0; virtual void m008018A0_005F5A40() = 0; virtual void m008018B0_005F5A40() = 0; virtual void m008018E0_005F5A40() = 0; virtual void m008018F0_005F5A40() = 0; virtual void m00801DC0_005F5A40() = 0; virtual void m00801E10_005F5A40() = 0; };
struct vtdPB8_005F5A40 { int d_005F5A40[46]; };
template <int I_005F5A40> struct vtdOB8_005F5A40 : virtual vtdVB8_005F5A40
{
	vtdOB8_005F5A40() {}
	virtual void m004E13E0_005F5A40();
	virtual void m00648F10_005F5A40();
	virtual void m00801850_005F5A40();
	virtual void m00801860_005F5A40();
	virtual void m00801890_005F5A40();
	virtual void m008018A0_005F5A40();
	virtual void m008018B0_005F5A40();
	virtual void m008018E0_005F5A40();
	virtual void m008018F0_005F5A40();
	virtual void m00801DC0_005F5A40();
	virtual void m00801E10_005F5A40();
};
template <int I_005F5A40> struct vtdDB8_005F5A40 : vtdOB8_005F5A40<I_005F5A40>, vtdPB8_005F5A40
{
	vtdDB8_005F5A40() {}
};
template struct vtdDB8_005F5A40<0>;

struct vtdVC4_005F5A40 { virtual void m00614330_005F5A40() = 0; virtual void m00614340_005F5A40() = 0; virtual void m007FAF60_005F5A40() = 0; };
struct vtdPC4_005F5A40 { int d_005F5A40[49]; };
template <int I_005F5A40> struct vtdOC4_005F5A40 : virtual vtdVC4_005F5A40
{
	vtdOC4_005F5A40() {}
	virtual void m00614330_005F5A40();
	virtual void m00614340_005F5A40();
	virtual void m007FAF60_005F5A40();
};
template <int I_005F5A40> struct vtdDC4_005F5A40 : vtdOC4_005F5A40<I_005F5A40>, vtdPC4_005F5A40
{
	vtdDC4_005F5A40() {}
};
template struct vtdDC4_005F5A40<0>;

struct vtdVD4_005F5A40 { virtual void m005ECC60_005F5A40() = 0; virtual void m006491C0_005F5A40() = 0; virtual void m006491D0_005F5A40() = 0; };
struct vtdPD4_005F5A40 { int d_005F5A40[53]; };
template <int I_005F5A40> struct vtdOD4_005F5A40 : virtual vtdVD4_005F5A40
{
	vtdOD4_005F5A40() {}
	virtual void m005ECC60_005F5A40();
	virtual void m006491C0_005F5A40();
	virtual void m006491D0_005F5A40();
};
template <int I_005F5A40> struct vtdDD4_005F5A40 : vtdOD4_005F5A40<I_005F5A40>, vtdPD4_005F5A40
{
	vtdDD4_005F5A40() {}
};
template struct vtdDD4_005F5A40<0>;

struct vtdVE0_005F5A40 { virtual void m00614330_005F5A40() = 0; virtual void m00614340_005F5A40() = 0; virtual void m008017B0_005F5A40() = 0; };
struct vtdPE0_005F5A40 { int d_005F5A40[56]; };
template <int I_005F5A40> struct vtdOE0_005F5A40 : virtual vtdVE0_005F5A40
{
	vtdOE0_005F5A40() {}
	virtual void m00614330_005F5A40();
	virtual void m00614340_005F5A40();
	virtual void m008017B0_005F5A40();
};
template <int I_005F5A40> struct vtdDE0_005F5A40 : vtdOE0_005F5A40<I_005F5A40>, vtdPE0_005F5A40
{
	vtdDE0_005F5A40() {}
};
template struct vtdDE0_005F5A40<0>;

struct vtdVEC_005F5A40 { virtual void m005DEB00_005F5A40() = 0; virtual void m005E1910_005F5A40() = 0; virtual void m005E1920_005F5A40() = 0; };
struct vtdPEC_005F5A40 { int d_005F5A40[59]; };
template <int I_005F5A40> struct vtdOEC_005F5A40 : virtual vtdVEC_005F5A40
{
	vtdOEC_005F5A40() {}
	virtual void m005DEB00_005F5A40();
	virtual void m005E1910_005F5A40();
	virtual void m005E1920_005F5A40();
};
template <int I_005F5A40> struct vtdDEC_005F5A40 : vtdOEC_005F5A40<I_005F5A40>, vtdPEC_005F5A40
{
	vtdDEC_005F5A40() {}
};
template struct vtdDEC_005F5A40<0>;

struct vtdVF8_005F5A40 { virtual void m006193A0_005F5A40() = 0; virtual void m006194E0_005F5A40() = 0; virtual void m0061B0B0_005F5A40() = 0; virtual void m0061B140_005F5A40() = 0; virtual void m0061B1D0_005F5A40() = 0; virtual void m0061B3A0_005F5A40() = 0; };
struct vtdPF8_005F5A40 { int d_005F5A40[62]; };
template <int I_005F5A40> struct vtdOF8_005F5A40 : virtual vtdVF8_005F5A40
{
	vtdOF8_005F5A40() {}
	virtual void m006193A0_005F5A40();
	virtual void m006194E0_005F5A40();
	virtual void m0061B0B0_005F5A40();
	virtual void m0061B140_005F5A40();
	virtual void m0061B1D0_005F5A40();
	virtual void m0061B3A0_005F5A40();
};
template <int I_005F5A40> struct vtdDF8_005F5A40 : vtdOF8_005F5A40<I_005F5A40>, vtdPF8_005F5A40
{
	vtdDF8_005F5A40() {}
};
template struct vtdDF8_005F5A40<0>;

struct vtdV100_005F5A40 { virtual void m006193A0_005F5A40() = 0; virtual void m006194E0_005F5A40() = 0; virtual void m0061B0B0_005F5A40() = 0; virtual void m0061B140_005F5A40() = 0; virtual void m0061B1D0_005F5A40() = 0; virtual void m0061B3A0_005F5A40() = 0; };
struct vtdP100_005F5A40 { int d_005F5A40[64]; };
template <int I_005F5A40> struct vtdO100_005F5A40 : virtual vtdV100_005F5A40
{
	vtdO100_005F5A40() {}
	virtual void m006193A0_005F5A40();
	virtual void m006194E0_005F5A40();
	virtual void m0061B0B0_005F5A40();
	virtual void m0061B140_005F5A40();
	virtual void m0061B1D0_005F5A40();
	virtual void m0061B3A0_005F5A40();
};
template <int I_005F5A40> struct vtdD100_005F5A40 : vtdO100_005F5A40<I_005F5A40>, vtdP100_005F5A40
{
	vtdD100_005F5A40() {}
};
template struct vtdD100_005F5A40<0>;

struct vtdV114_005F5A40 { virtual void m004E13E0_005F5A40() = 0; virtual void m00801860_005F5A40() = 0; virtual void m00801890_005F5A40() = 0; virtual void m008018A0_005F5A40() = 0; virtual void m008018E0_005F5A40() = 0; virtual void m008018F0_005F5A40() = 0; virtual void m00801E10_005F5A40() = 0; virtual void m00801E50_005F5A40() = 0; };
struct vtdP114_005F5A40 { int d_005F5A40[69]; };
template <int I_005F5A40> struct vtdO114_005F5A40 : virtual vtdV114_005F5A40
{
	vtdO114_005F5A40() {}
	virtual void m004E13E0_005F5A40();
	virtual void m00801860_005F5A40();
	virtual void m00801890_005F5A40();
	virtual void m008018A0_005F5A40();
	virtual void m008018E0_005F5A40();
	virtual void m008018F0_005F5A40();
	virtual void m00801E10_005F5A40();
	virtual void m00801E50_005F5A40();
};
template <int I_005F5A40> struct vtdD114_005F5A40 : vtdO114_005F5A40<I_005F5A40>, vtdP114_005F5A40
{
	vtdD114_005F5A40() {}
};
template struct vtdD114_005F5A40<0>;

struct vtdV120_005F5A40 { virtual void m006491C0_005F5A40() = 0; virtual void m006491D0_005F5A40() = 0; virtual void m0064A030_005F5A40() = 0; };
struct vtdP120_005F5A40 { int d_005F5A40[72]; };
template <int I_005F5A40> struct vtdO120_005F5A40 : virtual vtdV120_005F5A40
{
	vtdO120_005F5A40() {}
	virtual void m006491C0_005F5A40();
	virtual void m006491D0_005F5A40();
	virtual void m0064A030_005F5A40();
};
template <int I_005F5A40> struct vtdD120_005F5A40 : vtdO120_005F5A40<I_005F5A40>, vtdP120_005F5A40
{
	vtdD120_005F5A40() {}
};
template struct vtdD120_005F5A40<0>;

struct vtdV130_005F5A40 { virtual void m004E13E0_005F5A40() = 0; virtual void m005DEB40_005F5A40() = 0; virtual void m00801890_005F5A40() = 0; virtual void m008018A0_005F5A40() = 0; virtual void m008018E0_005F5A40() = 0; virtual void m008018F0_005F5A40() = 0; virtual void m00801E10_005F5A40() = 0; virtual void m00801E50_005F5A40() = 0; };
struct vtdP130_005F5A40 { int d_005F5A40[76]; };
template <int I_005F5A40> struct vtdO130_005F5A40 : virtual vtdV130_005F5A40
{
	vtdO130_005F5A40() {}
	virtual void m004E13E0_005F5A40();
	virtual void m005DEB40_005F5A40();
	virtual void m00801890_005F5A40();
	virtual void m008018A0_005F5A40();
	virtual void m008018E0_005F5A40();
	virtual void m008018F0_005F5A40();
	virtual void m00801E10_005F5A40();
	virtual void m00801E50_005F5A40();
};
template <int I_005F5A40> struct vtdD130_005F5A40 : vtdO130_005F5A40<I_005F5A40>, vtdP130_005F5A40
{
	vtdD130_005F5A40() {}
};
template struct vtdD130_005F5A40<0>;

struct vtdV138_005F5A40 { virtual void m004E13E0_005F5A40() = 0; virtual void m00801850_005F5A40() = 0; virtual void m00801860_005F5A40() = 0; virtual void m00801890_005F5A40() = 0; virtual void m008018A0_005F5A40() = 0; virtual void m008018E0_005F5A40() = 0; virtual void m008018F0_005F5A40() = 0; virtual void m00801E10_005F5A40() = 0; virtual void m00801E50_005F5A40() = 0; };
struct vtdP138_005F5A40 { int d_005F5A40[78]; };
template <int I_005F5A40> struct vtdO138_005F5A40 : virtual vtdV138_005F5A40
{
	vtdO138_005F5A40() {}
	virtual void m004E13E0_005F5A40();
	virtual void m00801850_005F5A40();
	virtual void m00801860_005F5A40();
	virtual void m00801890_005F5A40();
	virtual void m008018A0_005F5A40();
	virtual void m008018E0_005F5A40();
	virtual void m008018F0_005F5A40();
	virtual void m00801E10_005F5A40();
	virtual void m00801E50_005F5A40();
};
template <int I_005F5A40> struct vtdD138_005F5A40 : vtdO138_005F5A40<I_005F5A40>, vtdP138_005F5A40
{
	vtdD138_005F5A40() {}
};
template struct vtdD138_005F5A40<0>;

struct vtdV158_005F5A40 { virtual void m006193A0_005F5A40() = 0; virtual void m006194E0_005F5A40() = 0; virtual void m0061B0B0_005F5A40() = 0; virtual void m0061B140_005F5A40() = 0; virtual void m0061B1D0_005F5A40() = 0; virtual void m0061B3A0_005F5A40() = 0; };
struct vtdP158_005F5A40 { int d_005F5A40[86]; };
template <int I_005F5A40> struct vtdO158_005F5A40 : virtual vtdV158_005F5A40
{
	vtdO158_005F5A40() {}
	virtual void m006193A0_005F5A40();
	virtual void m006194E0_005F5A40();
	virtual void m0061B0B0_005F5A40();
	virtual void m0061B140_005F5A40();
	virtual void m0061B1D0_005F5A40();
	virtual void m0061B3A0_005F5A40();
};
template <int I_005F5A40> struct vtdD158_005F5A40 : vtdO158_005F5A40<I_005F5A40>, vtdP158_005F5A40
{
	vtdD158_005F5A40() {}
};
template struct vtdD158_005F5A40<0>;

struct vtdV15C_005F5A40 { virtual void m004E13E0_005F5A40() = 0; virtual void m00801890_005F5A40() = 0; virtual void m008018A0_005F5A40() = 0; virtual void m008018E0_005F5A40() = 0; virtual void m008018F0_005F5A40() = 0; virtual void m00801E10_005F5A40() = 0; virtual void m00801E50_005F5A40() = 0; };
struct vtdP15C_005F5A40 { int d_005F5A40[87]; };
template <int I_005F5A40> struct vtdO15C_005F5A40 : virtual vtdV15C_005F5A40
{
	vtdO15C_005F5A40() {}
	virtual void m004E13E0_005F5A40();
	virtual void m00801890_005F5A40();
	virtual void m008018A0_005F5A40();
	virtual void m008018E0_005F5A40();
	virtual void m008018F0_005F5A40();
	virtual void m00801E10_005F5A40();
	virtual void m00801E50_005F5A40();
};
template <int I_005F5A40> struct vtdD15C_005F5A40 : vtdO15C_005F5A40<I_005F5A40>, vtdP15C_005F5A40
{
	vtdD15C_005F5A40() {}
};
template struct vtdD15C_005F5A40<0>;

struct vtdV16C_005F5A40 { virtual void m004E13E0_005F5A40() = 0; virtual void m00801860_005F5A40() = 0; virtual void m00801890_005F5A40() = 0; virtual void m008018A0_005F5A40() = 0; virtual void m008018E0_005F5A40() = 0; virtual void m008018F0_005F5A40() = 0; virtual void m00801E10_005F5A40() = 0; virtual void m00801E50_005F5A40() = 0; };
struct vtdP16C_005F5A40 { int d_005F5A40[91]; };
template <int I_005F5A40> struct vtdO16C_005F5A40 : virtual vtdV16C_005F5A40
{
	vtdO16C_005F5A40() {}
	virtual void m004E13E0_005F5A40();
	virtual void m00801860_005F5A40();
	virtual void m00801890_005F5A40();
	virtual void m008018A0_005F5A40();
	virtual void m008018E0_005F5A40();
	virtual void m008018F0_005F5A40();
	virtual void m00801E10_005F5A40();
	virtual void m00801E50_005F5A40();
};
template <int I_005F5A40> struct vtdD16C_005F5A40 : vtdO16C_005F5A40<I_005F5A40>, vtdP16C_005F5A40
{
	vtdD16C_005F5A40() {}
};
template struct vtdD16C_005F5A40<0>;

struct vtdV174_005F5A40 { virtual void m004E13E0_005F5A40() = 0; virtual void m00801860_005F5A40() = 0; virtual void m00801890_005F5A40() = 0; virtual void m008018A0_005F5A40() = 0; virtual void m008018E0_005F5A40() = 0; virtual void m008018F0_005F5A40() = 0; virtual void m00801E10_005F5A40() = 0; virtual void m00801E50_005F5A40() = 0; };
struct vtdP174_005F5A40 { int d_005F5A40[93]; };
template <int I_005F5A40> struct vtdO174_005F5A40 : virtual vtdV174_005F5A40
{
	vtdO174_005F5A40() {}
	virtual void m004E13E0_005F5A40();
	virtual void m00801860_005F5A40();
	virtual void m00801890_005F5A40();
	virtual void m008018A0_005F5A40();
	virtual void m008018E0_005F5A40();
	virtual void m008018F0_005F5A40();
	virtual void m00801E10_005F5A40();
	virtual void m00801E50_005F5A40();
};
template <int I_005F5A40> struct vtdD174_005F5A40 : vtdO174_005F5A40<I_005F5A40>, vtdP174_005F5A40
{
	vtdD174_005F5A40() {}
};
template struct vtdD174_005F5A40<0>;

struct vtdV17C_005F5A40 { virtual void m005E28F0_005F5A40() = 0; virtual void m005E2900_005F5A40() = 0; virtual void m006192C0_005F5A40() = 0; };
struct vtdP17C_005F5A40 { int d_005F5A40[95]; };
template <int I_005F5A40> struct vtdO17C_005F5A40 : virtual vtdV17C_005F5A40
{
	vtdO17C_005F5A40() {}
	virtual void m005E28F0_005F5A40();
	virtual void m005E2900_005F5A40();
	virtual void m006192C0_005F5A40();
};
template <int I_005F5A40> struct vtdD17C_005F5A40 : vtdO17C_005F5A40<I_005F5A40>, vtdP17C_005F5A40
{
	vtdD17C_005F5A40() {}
};
template struct vtdD17C_005F5A40<0>;

struct vtdV184_005F5A40 { virtual void m004E13E0_005F5A40() = 0; virtual void m00801860_005F5A40() = 0; virtual void m00801890_005F5A40() = 0; virtual void m008018A0_005F5A40() = 0; virtual void m008018E0_005F5A40() = 0; virtual void m008018F0_005F5A40() = 0; virtual void m00801E10_005F5A40() = 0; virtual void m00801E50_005F5A40() = 0; };
struct vtdP184_005F5A40 { int d_005F5A40[97]; };
template <int I_005F5A40> struct vtdO184_005F5A40 : virtual vtdV184_005F5A40
{
	vtdO184_005F5A40() {}
	virtual void m004E13E0_005F5A40();
	virtual void m00801860_005F5A40();
	virtual void m00801890_005F5A40();
	virtual void m008018A0_005F5A40();
	virtual void m008018E0_005F5A40();
	virtual void m008018F0_005F5A40();
	virtual void m00801E10_005F5A40();
	virtual void m00801E50_005F5A40();
};
template <int I_005F5A40> struct vtdD184_005F5A40 : vtdO184_005F5A40<I_005F5A40>, vtdP184_005F5A40
{
	vtdD184_005F5A40() {}
};
template struct vtdD184_005F5A40<0>;

struct vtdV19C_005F5A40 { virtual void m005CA7A0_005F5A40() = 0; virtual void m006491C0_005F5A40() = 0; virtual void m006491D0_005F5A40() = 0; };
struct vtdP19C_005F5A40 { int d_005F5A40[103]; };
template <int I_005F5A40> struct vtdO19C_005F5A40 : virtual vtdV19C_005F5A40
{
	vtdO19C_005F5A40() {}
	virtual void m005CA7A0_005F5A40();
	virtual void m006491C0_005F5A40();
	virtual void m006491D0_005F5A40();
};
template <int I_005F5A40> struct vtdD19C_005F5A40 : vtdO19C_005F5A40<I_005F5A40>, vtdP19C_005F5A40
{
	vtdD19C_005F5A40() {}
};
template struct vtdD19C_005F5A40<0>;

struct vtdV1C8_005F5A40 { virtual void m005F0820_005F5A40() = 0; virtual void m006491C0_005F5A40() = 0; virtual void m006491D0_005F5A40() = 0; };
struct vtdP1C8_005F5A40 { int d_005F5A40[114]; };
template <int I_005F5A40> struct vtdO1C8_005F5A40 : virtual vtdV1C8_005F5A40
{
	vtdO1C8_005F5A40() {}
	virtual void m005F0820_005F5A40();
	virtual void m006491C0_005F5A40();
	virtual void m006491D0_005F5A40();
};
template <int I_005F5A40> struct vtdD1C8_005F5A40 : vtdO1C8_005F5A40<I_005F5A40>, vtdP1C8_005F5A40
{
	vtdD1C8_005F5A40() {}
};
template struct vtdD1C8_005F5A40<0>;

struct vtdV1D4_005F5A40 { virtual void m0061D060_005F5A40() = 0; virtual void m0065A860_005F5A40() = 0; virtual void m0065A870_005F5A40() = 0; };
struct vtdP1D4_005F5A40 { int d_005F5A40[117]; };
template <int I_005F5A40> struct vtdO1D4_005F5A40 : virtual vtdV1D4_005F5A40
{
	vtdO1D4_005F5A40() {}
	virtual void m0061D060_005F5A40();
	virtual void m0065A860_005F5A40();
	virtual void m0065A870_005F5A40();
};
template <int I_005F5A40> struct vtdD1D4_005F5A40 : vtdO1D4_005F5A40<I_005F5A40>, vtdP1D4_005F5A40
{
	vtdD1D4_005F5A40() {}
};
template struct vtdD1D4_005F5A40<0>;

struct vtdV1DC_005F5A40 { virtual void m00647170_005F5A40() = 0; virtual void m006471A0_005F5A40() = 0; virtual void m006471B0_005F5A40() = 0; };
struct vtdP1DC_005F5A40 { int d_005F5A40[119]; };
template <int I_005F5A40> struct vtdO1DC_005F5A40 : virtual vtdV1DC_005F5A40
{
	vtdO1DC_005F5A40() {}
	virtual void m00647170_005F5A40();
	virtual void m006471A0_005F5A40();
	virtual void m006471B0_005F5A40();
};
template <int I_005F5A40> struct vtdD1DC_005F5A40 : vtdO1DC_005F5A40<I_005F5A40>, vtdP1DC_005F5A40
{
	vtdD1DC_005F5A40() {}
};
template struct vtdD1DC_005F5A40<0>;

struct vtdV1E4_005F5A40 { virtual void m004E13E0_005F5A40() = 0; virtual void m005DEB40_005F5A40() = 0; virtual void m00801850_005F5A40() = 0; virtual void m00801860_005F5A40() = 0; virtual void m00801890_005F5A40() = 0; virtual void m008018A0_005F5A40() = 0; virtual void m008018E0_005F5A40() = 0; virtual void m008018F0_005F5A40() = 0; virtual void m00801E10_005F5A40() = 0; virtual void m00801E50_005F5A40() = 0; };
struct vtdP1E4_005F5A40 { int d_005F5A40[121]; };
template <int I_005F5A40> struct vtdO1E4_005F5A40 : virtual vtdV1E4_005F5A40
{
	vtdO1E4_005F5A40() {}
	virtual void m004E13E0_005F5A40();
	virtual void m005DEB40_005F5A40();
	virtual void m00801850_005F5A40();
	virtual void m00801860_005F5A40();
	virtual void m00801890_005F5A40();
	virtual void m008018A0_005F5A40();
	virtual void m008018E0_005F5A40();
	virtual void m008018F0_005F5A40();
	virtual void m00801E10_005F5A40();
	virtual void m00801E50_005F5A40();
};
template <int I_005F5A40> struct vtdD1E4_005F5A40 : vtdO1E4_005F5A40<I_005F5A40>, vtdP1E4_005F5A40
{
	vtdD1E4_005F5A40() {}
};
template struct vtdD1E4_005F5A40<0>;

struct vtdV1EC_005F5A40 { virtual void m00604BC0_005F5A40() = 0; virtual void m0065A860_005F5A40() = 0; virtual void m0065A870_005F5A40() = 0; };
struct vtdP1EC_005F5A40 { int d_005F5A40[123]; };
template <int I_005F5A40> struct vtdO1EC_005F5A40 : virtual vtdV1EC_005F5A40
{
	vtdO1EC_005F5A40() {}
	virtual void m00604BC0_005F5A40();
	virtual void m0065A860_005F5A40();
	virtual void m0065A870_005F5A40();
};
template <int I_005F5A40> struct vtdD1EC_005F5A40 : vtdO1EC_005F5A40<I_005F5A40>, vtdP1EC_005F5A40
{
	vtdD1EC_005F5A40() {}
};
template struct vtdD1EC_005F5A40<0>;

struct vtdV20C_005F5A40 { virtual void m004E13E0_005F5A40() = 0; virtual void m00801860_005F5A40() = 0; virtual void m00801890_005F5A40() = 0; virtual void m008018A0_005F5A40() = 0; virtual void m008018E0_005F5A40() = 0; virtual void m008018F0_005F5A40() = 0; virtual void m00801E10_005F5A40() = 0; virtual void m00801E50_005F5A40() = 0; };
struct vtdP20C_005F5A40 { int d_005F5A40[131]; };
template <int I_005F5A40> struct vtdO20C_005F5A40 : virtual vtdV20C_005F5A40
{
	vtdO20C_005F5A40() {}
	virtual void m004E13E0_005F5A40();
	virtual void m00801860_005F5A40();
	virtual void m00801890_005F5A40();
	virtual void m008018A0_005F5A40();
	virtual void m008018E0_005F5A40();
	virtual void m008018F0_005F5A40();
	virtual void m00801E10_005F5A40();
	virtual void m00801E50_005F5A40();
};
template <int I_005F5A40> struct vtdD20C_005F5A40 : vtdO20C_005F5A40<I_005F5A40>, vtdP20C_005F5A40
{
	vtdD20C_005F5A40() {}
};
template struct vtdD20C_005F5A40<0>;

struct vtdV214_005F5A40 { virtual void m004E13E0_005F5A40() = 0; virtual void m00801860_005F5A40() = 0; virtual void m00801890_005F5A40() = 0; virtual void m008018A0_005F5A40() = 0; virtual void m008018E0_005F5A40() = 0; virtual void m008018F0_005F5A40() = 0; virtual void m00801E10_005F5A40() = 0; virtual void m00801E50_005F5A40() = 0; };
struct vtdP214_005F5A40 { int d_005F5A40[133]; };
template <int I_005F5A40> struct vtdO214_005F5A40 : virtual vtdV214_005F5A40
{
	vtdO214_005F5A40() {}
	virtual void m004E13E0_005F5A40();
	virtual void m00801860_005F5A40();
	virtual void m00801890_005F5A40();
	virtual void m008018A0_005F5A40();
	virtual void m008018E0_005F5A40();
	virtual void m008018F0_005F5A40();
	virtual void m00801E10_005F5A40();
	virtual void m00801E50_005F5A40();
};
template <int I_005F5A40> struct vtdD214_005F5A40 : vtdO214_005F5A40<I_005F5A40>, vtdP214_005F5A40
{
	vtdD214_005F5A40() {}
};
template struct vtdD214_005F5A40<0>;

struct vtdV224_005F5A40 { virtual void m007BE160_005F5A40() = 0; virtual void m007BE170_005F5A40() = 0; virtual void m0080EEA0_005F5A40() = 0; };
struct vtdP224_005F5A40 { int d_005F5A40[137]; };
template <int I_005F5A40> struct vtdO224_005F5A40 : virtual vtdV224_005F5A40
{
	vtdO224_005F5A40() {}
	virtual void m007BE160_005F5A40();
	virtual void m007BE170_005F5A40();
	virtual void m0080EEA0_005F5A40();
};
template <int I_005F5A40> struct vtdD224_005F5A40 : vtdO224_005F5A40<I_005F5A40>, vtdP224_005F5A40
{
	vtdD224_005F5A40() {}
};
template struct vtdD224_005F5A40<0>;

struct vtdV244_005F5A40 { virtual void m004E13E0_005F5A40() = 0; virtual void m00648F10_005F5A40() = 0; virtual void m00801850_005F5A40() = 0; virtual void m00801860_005F5A40() = 0; virtual void m00801890_005F5A40() = 0; virtual void m008018A0_005F5A40() = 0; virtual void m008018B0_005F5A40() = 0; virtual void m008018E0_005F5A40() = 0; virtual void m008018F0_005F5A40() = 0; virtual void m00801900_005F5A40() = 0; virtual void m00801910_005F5A40() = 0; virtual void m00801940_005F5A40() = 0; virtual void m00801DC0_005F5A40() = 0; virtual void m00801E10_005F5A40() = 0; virtual void m00801E50_005F5A40() = 0; };
struct vtdP244_005F5A40 { int d_005F5A40[145]; };
template <int I_005F5A40> struct vtdO244_005F5A40 : virtual vtdV244_005F5A40
{
	vtdO244_005F5A40() {}
	virtual void m004E13E0_005F5A40();
	virtual void m00648F10_005F5A40();
	virtual void m00801850_005F5A40();
	virtual void m00801860_005F5A40();
	virtual void m00801890_005F5A40();
	virtual void m008018A0_005F5A40();
	virtual void m008018B0_005F5A40();
	virtual void m008018E0_005F5A40();
	virtual void m008018F0_005F5A40();
	virtual void m00801900_005F5A40();
	virtual void m00801910_005F5A40();
	virtual void m00801940_005F5A40();
	virtual void m00801DC0_005F5A40();
	virtual void m00801E10_005F5A40();
	virtual void m00801E50_005F5A40();
};
template <int I_005F5A40> struct vtdD244_005F5A40 : vtdO244_005F5A40<I_005F5A40>, vtdP244_005F5A40
{
	vtdD244_005F5A40() {}
};
template struct vtdD244_005F5A40<0>;

struct vtdV24C_005F5A40 { virtual void m00648080_005F5A40() = 0; virtual void m00652AA0_005F5A40() = 0; virtual void m00654030_005F5A40() = 0; virtual void m00654120_005F5A40() = 0; virtual void m00654130_005F5A40() = 0; };
struct vtdP24C_005F5A40 { int d_005F5A40[147]; };
template <int I_005F5A40> struct vtdO24C_005F5A40 : virtual vtdV24C_005F5A40
{
	vtdO24C_005F5A40() {}
	virtual void m00648080_005F5A40();
	virtual void m00652AA0_005F5A40();
	virtual void m00654030_005F5A40();
	virtual void m00654120_005F5A40();
	virtual void m00654130_005F5A40();
};
template <int I_005F5A40> struct vtdD24C_005F5A40 : vtdO24C_005F5A40<I_005F5A40>, vtdP24C_005F5A40
{
	vtdD24C_005F5A40() {}
};
template struct vtdD24C_005F5A40<0>;

struct vtdV26C_005F5A40 { virtual void m004E13E0_005F5A40() = 0; virtual void m00801860_005F5A40() = 0; virtual void m00801890_005F5A40() = 0; virtual void m008018A0_005F5A40() = 0; virtual void m008018E0_005F5A40() = 0; virtual void m008018F0_005F5A40() = 0; virtual void m00801E10_005F5A40() = 0; virtual void m00801E50_005F5A40() = 0; };
struct vtdP26C_005F5A40 { int d_005F5A40[155]; };
template <int I_005F5A40> struct vtdO26C_005F5A40 : virtual vtdV26C_005F5A40
{
	vtdO26C_005F5A40() {}
	virtual void m004E13E0_005F5A40();
	virtual void m00801860_005F5A40();
	virtual void m00801890_005F5A40();
	virtual void m008018A0_005F5A40();
	virtual void m008018E0_005F5A40();
	virtual void m008018F0_005F5A40();
	virtual void m00801E10_005F5A40();
	virtual void m00801E50_005F5A40();
};
template <int I_005F5A40> struct vtdD26C_005F5A40 : vtdO26C_005F5A40<I_005F5A40>, vtdP26C_005F5A40
{
	vtdD26C_005F5A40() {}
};
template struct vtdD26C_005F5A40<0>;

struct vtdV274_005F5A40 { virtual void m0065A080_005F5A40() = 0; virtual void m0065A860_005F5A40() = 0; virtual void m0065A870_005F5A40() = 0; };
struct vtdP274_005F5A40 { int d_005F5A40[157]; };
template <int I_005F5A40> struct vtdO274_005F5A40 : virtual vtdV274_005F5A40
{
	vtdO274_005F5A40() {}
	virtual void m0065A080_005F5A40();
	virtual void m0065A860_005F5A40();
	virtual void m0065A870_005F5A40();
};
template <int I_005F5A40> struct vtdD274_005F5A40 : vtdO274_005F5A40<I_005F5A40>, vtdP274_005F5A40
{
	vtdD274_005F5A40() {}
};
template struct vtdD274_005F5A40<0>;

struct vtdV27C_005F5A40 { virtual void m006484D0_005F5A40() = 0; virtual void m0065A860_005F5A40() = 0; virtual void m0065A870_005F5A40() = 0; };
struct vtdP27C_005F5A40 { int d_005F5A40[159]; };
template <int I_005F5A40> struct vtdO27C_005F5A40 : virtual vtdV27C_005F5A40
{
	vtdO27C_005F5A40() {}
	virtual void m006484D0_005F5A40();
	virtual void m0065A860_005F5A40();
	virtual void m0065A870_005F5A40();
};
template <int I_005F5A40> struct vtdD27C_005F5A40 : vtdO27C_005F5A40<I_005F5A40>, vtdP27C_005F5A40
{
	vtdD27C_005F5A40() {}
};
template struct vtdD27C_005F5A40<0>;

struct vtdV2D4_005F5A40 { virtual void m00652D00_005F5A40() = 0; virtual void m0065A860_005F5A40() = 0; virtual void m0065A870_005F5A40() = 0; };
struct vtdP2D4_005F5A40 { int d_005F5A40[181]; };
template <int I_005F5A40> struct vtdO2D4_005F5A40 : virtual vtdV2D4_005F5A40
{
	vtdO2D4_005F5A40() {}
	virtual void m00652D00_005F5A40();
	virtual void m0065A860_005F5A40();
	virtual void m0065A870_005F5A40();
};
template <int I_005F5A40> struct vtdD2D4_005F5A40 : vtdO2D4_005F5A40<I_005F5A40>, vtdP2D4_005F5A40
{
	vtdD2D4_005F5A40() {}
};
template struct vtdD2D4_005F5A40<0>;

struct vtdV448_005F5A40 { virtual void m00676000_005F5A40() = 0; virtual void m00676020_005F5A40() = 0; virtual void m00676380_005F5A40() = 0; virtual void m00678AB0_005F5A40() = 0; virtual void m00679330_005F5A40() = 0; virtual void m00679450_005F5A40() = 0; };
struct vtdP448_005F5A40 { int d_005F5A40[274]; };
template <int I_005F5A40> struct vtdO448_005F5A40 : virtual vtdV448_005F5A40
{
	vtdO448_005F5A40() {}
	virtual void m00676000_005F5A40();
	virtual void m00676020_005F5A40();
	virtual void m00676380_005F5A40();
	virtual void m00678AB0_005F5A40();
	virtual void m00679330_005F5A40();
	virtual void m00679450_005F5A40();
};
template <int I_005F5A40> struct vtdD448_005F5A40 : vtdO448_005F5A40<I_005F5A40>, vtdP448_005F5A40
{
	vtdD448_005F5A40() {}
};
template struct vtdD448_005F5A40<0>;

struct vtdV4F0_005F5A40 { virtual void m004E13E0_005F5A40() = 0; virtual void m00801890_005F5A40() = 0; virtual void m008018F0_005F5A40() = 0; virtual void m00801E10_005F5A40() = 0; virtual void m00801E50_005F5A40() = 0; };
struct vtdP4F0_005F5A40 { int d_005F5A40[316]; };
template <int I_005F5A40> struct vtdO4F0_005F5A40 : virtual vtdV4F0_005F5A40
{
	vtdO4F0_005F5A40() {}
	virtual void m004E13E0_005F5A40();
	virtual void m00801890_005F5A40();
	virtual void m008018F0_005F5A40();
	virtual void m00801E10_005F5A40();
	virtual void m00801E50_005F5A40();
};
template <int I_005F5A40> struct vtdD4F0_005F5A40 : vtdO4F0_005F5A40<I_005F5A40>, vtdP4F0_005F5A40
{
	vtdD4F0_005F5A40() {}
};
template struct vtdD4F0_005F5A40<0>;

struct vtdV58C_005F5A40 { virtual void m005ECAF0_005F5A40() = 0; virtual void m005ECB00_005F5A40() = 0; virtual void m005F4930_005F5A40() = 0; };
struct vtdP58C_005F5A40 { int d_005F5A40[355]; };
template <int I_005F5A40> struct vtdO58C_005F5A40 : virtual vtdV58C_005F5A40
{
	vtdO58C_005F5A40() {}
	virtual void m005ECAF0_005F5A40();
	virtual void m005ECB00_005F5A40();
	virtual void m005F4930_005F5A40();
};
template <int I_005F5A40> struct vtdD58C_005F5A40 : vtdO58C_005F5A40<I_005F5A40>, vtdP58C_005F5A40
{
	vtdD58C_005F5A40() {}
};
template struct vtdD58C_005F5A40<0>;

struct G123_E_007AE9B0_00606A90 {
    char d_00606A90[0x80];
    G123_E_007AE9B0_00606A90 &Assign_007ADFA0_00606A90(const G123_E_007AE9B0_00606A90 *s_00606A90);
};
#pragma code_seg(".text$00606A90")
G123_E_007AE9B0_00606A90 *__cdecl G123_Copy_007AE9B0_00606A90(G123_E_007AE9B0_00606A90 *first_00606A90, G123_E_007AE9B0_00606A90 *last_00606A90, G123_E_007AE9B0_00606A90 *dst_00606A90)
{
    for (int n_00606A90 = last_00606A90 - first_00606A90; n_00606A90 > 0; --n_00606A90) {
        dst_00606A90->Assign_007ADFA0_00606A90(first_00606A90);
        ++first_00606A90;
        ++dst_00606A90;
    }
    return dst_00606A90;
}


void *__cdecl G132AA_Alloc_90CF54_0064BC00(unsigned);
struct G132AA_E_004CDF00_0064BC00 { char d_0064BC00[12]; void Copy004C9470_0064BC00(const G132AA_E_004CDF00_0064BC00 *o_0064BC00); };
struct G132AA_004CDF00_0064BC00 {
 G132AA_E_004CDF00_0064BC00 *b_0064BC00, *e_0064BC00, *c_0064BC00;
 G132AA_004CDF00_0064BC00(const G132AA_004CDF00_0064BC00 &o_0064BC00);
};
#pragma code_seg(".text$0064BC00")
G132AA_004CDF00_0064BC00::G132AA_004CDF00_0064BC00(const G132AA_004CDF00_0064BC00 &o_0064BC00)
{
 int n_0064BC00 = o_0064BC00.e_0064BC00 - o_0064BC00.b_0064BC00;
 b_0064BC00 = 0; e_0064BC00 = 0; c_0064BC00 = 0;
 G132AA_E_004CDF00_0064BC00 *p_0064BC00 = 0;
 if (n_0064BC00 != 0) p_0064BC00 = (G132AA_E_004CDF00_0064BC00*)G132AA_Alloc_90CF54_0064BC00(n_0064BC00 * 12);
 b_0064BC00 = p_0064BC00; e_0064BC00 = p_0064BC00; c_0064BC00 = p_0064BC00 + n_0064BC00;
 G132AA_E_004CDF00_0064BC00 *se_0064BC00 = o_0064BC00.e_0064BC00;
 G132AA_E_004CDF00_0064BC00 *s_0064BC00 = o_0064BC00.b_0064BC00;
 G132AA_E_004CDF00_0064BC00 *d_0064BC00 = p_0064BC00;
 for (; s_0064BC00 != se_0064BC00; s_0064BC00++, d_0064BC00++)
  if (d_0064BC00) d_0064BC00->Copy004C9470_0064BC00(s_0064BC00);
 e_0064BC00 = d_0064BC00;
}


void *__cdecl G132AA_Alloc_90CF54_00707540(unsigned);
struct G132AA_E_004CDF00_00707540 { char d_00707540[12]; void Copy004C9470_00707540(const G132AA_E_004CDF00_00707540 *o_00707540); };
struct G132AA_004CDF00_00707540 {
 G132AA_E_004CDF00_00707540 *b_00707540, *e_00707540, *c_00707540;
 G132AA_004CDF00_00707540(const G132AA_004CDF00_00707540 &o_00707540);
};
#pragma code_seg(".text$00707540")
G132AA_004CDF00_00707540::G132AA_004CDF00_00707540(const G132AA_004CDF00_00707540 &o_00707540)
{
 int n_00707540 = o_00707540.e_00707540 - o_00707540.b_00707540;
 b_00707540 = 0; e_00707540 = 0; c_00707540 = 0;
 G132AA_E_004CDF00_00707540 *p_00707540 = 0;
 if (n_00707540 != 0) p_00707540 = (G132AA_E_004CDF00_00707540*)G132AA_Alloc_90CF54_00707540(n_00707540 * 12);
 b_00707540 = p_00707540; e_00707540 = p_00707540; c_00707540 = p_00707540 + n_00707540;
 G132AA_E_004CDF00_00707540 *se_00707540 = o_00707540.e_00707540;
 G132AA_E_004CDF00_00707540 *s_00707540 = o_00707540.b_00707540;
 G132AA_E_004CDF00_00707540 *d_00707540 = p_00707540;
 for (; s_00707540 != se_00707540; s_00707540++, d_00707540++)
  if (d_00707540) d_00707540->Copy004C9470_00707540(s_00707540);
 e_00707540 = d_00707540;
}


struct G128N_004A2E10_00697E70 { G128N_004A2E10_00697E70 *next_00697E70; unsigned key_00697E70; };
struct G128V_004A2E10_00697E70 {
  G128N_004A2E10_00697E70 **b_00697E70; G128N_004A2E10_00697E70 **e_00697E70;
  unsigned size_00697E70() const { return e_00697E70 - b_00697E70; }
  G128N_004A2E10_00697E70 *Find_00697E70(unsigned k_00697E70) {
    G128N_004A2E10_00697E70 *x_00697E70 = b_00697E70[k_00697E70 % size_00697E70()];
    G128N_004A2E10_00697E70 *y_00697E70 = x_00697E70;
    while (y_00697E70 && y_00697E70->key_00697E70 != k_00697E70) y_00697E70 = y_00697E70->next_00697E70;
    x_00697E70 = y_00697E70;
    return x_00697E70;
  }
};
extern G128N_004A2E10_00697E70 **DAT_00b21778_00697E70;
extern G128N_004A2E10_00697E70 **DAT_00b2177c_00697E70;
extern G128N_004A2E10_00697E70 **DAT_00b21764_00697E70;
extern G128N_004A2E10_00697E70 **DAT_00b21768_00697E70;
struct G128P_004A2E10_00697E70 { bool Valid_00697E70(unsigned k_00697E70); };
#pragma code_seg(".text$00697E70")
bool G128P_004A2E10_00697E70::Valid_00697E70(unsigned k_00697E70)
{
    G128N_004A2E10_00697E70 *x_00697E70 = DAT_00b21778_00697E70[k_00697E70 % (unsigned)(DAT_00b2177c_00697E70 - DAT_00b21778_00697E70)];
    G128N_004A2E10_00697E70 *y_00697E70 = x_00697E70;
    while (y_00697E70 && y_00697E70->key_00697E70 != k_00697E70) y_00697E70 = y_00697E70->next_00697E70;
    x_00697E70 = y_00697E70;
    if (x_00697E70) { y_00697E70 = x_00697E70; return y_00697E70 != 0; }
    x_00697E70 = DAT_00b21764_00697E70[k_00697E70 % (unsigned)(DAT_00b21768_00697E70 - DAT_00b21764_00697E70)];
    y_00697E70 = x_00697E70;
    while (y_00697E70 && y_00697E70->key_00697E70 != k_00697E70) y_00697E70 = y_00697E70->next_00697E70;
    x_00697E70 = y_00697E70;
    return x_00697E70 != 0;
}


struct G140U_Occ_006DA640_006EB2F0 { virtual void x0_006EB2F0(); virtual void x1_006EB2F0(); virtual void x2_006EB2F0(); virtual void x3_006EB2F0(); virtual void x4_006EB2F0(); virtual void x5_006EB2F0(); virtual unsigned GetId_006EB2F0(); };
struct G140U_Svc_006DA640_006EB2F0 { virtual void x0_006EB2F0(); virtual void x1_006EB2F0(); virtual void x2_006EB2F0(); virtual void x3_006EB2F0(); virtual void x4_006EB2F0(); virtual void x5_006EB2F0(); virtual void x6_006EB2F0(); virtual void x7_006EB2F0(); virtual void x8_006EB2F0(); virtual void x9_006EB2F0(); virtual void x10_006EB2F0(); virtual void x11_006EB2F0(); virtual void x12_006EB2F0(); virtual void x13_006EB2F0(); virtual void x14_006EB2F0(); virtual void x15_006EB2F0(); virtual void x16_006EB2F0(); virtual void x17_006EB2F0(); virtual void x18_006EB2F0(); virtual void x19_006EB2F0(); virtual void x20_006EB2F0(); virtual void x21_006EB2F0(); virtual void x22_006EB2F0(); virtual void x23_006EB2F0(); virtual void x24_006EB2F0(); virtual void x25_006EB2F0(); virtual void x26_006EB2F0(); virtual void x27_006EB2F0(); virtual void x28_006EB2F0(); virtual void x29_006EB2F0(); virtual void x30_006EB2F0(); virtual void x31_006EB2F0(); virtual void x32_006EB2F0(); virtual void x33_006EB2F0(); virtual void x34_006EB2F0(); virtual void x35_006EB2F0(); virtual void x36_006EB2F0(); virtual void x37_006EB2F0(); virtual void x38_006EB2F0(); virtual void x39_006EB2F0(); virtual void x40_006EB2F0(); virtual void x41_006EB2F0(); virtual void x42_006EB2F0(); virtual void x43_006EB2F0(); virtual void x44_006EB2F0(); virtual void x45_006EB2F0(); virtual void x46_006EB2F0(); virtual void x47_006EB2F0(); virtual void x48_006EB2F0(); virtual void x49_006EB2F0(); virtual void x50_006EB2F0(); virtual bool Lookup_006EB2F0(unsigned,unsigned,void*); };
struct G140U_Buf_006DA640_006EB2F0 { unsigned w_006EB2F0[8]; };
struct G140U_Out_006DA640_006EB2F0 { unsigned a_006EB2F0, b_006EB2F0; };
extern G140U_Svc_006DA640_006EB2F0 *DAT_00b43d64_006EB2F0;
struct G140U_Sim_006DA640_006EB2F0 { bool GetMonthlyPowerGenerationCost(G140U_Occ_006DA640_006EB2F0 *o_006EB2F0, G140U_Out_006DA640_006EB2F0 *out_006EB2F0); };
#pragma code_seg(".text$006EB2F0")
bool G140U_Sim_006DA640_006EB2F0::GetMonthlyPowerGenerationCost(G140U_Occ_006DA640_006EB2F0 *o_006EB2F0, G140U_Out_006DA640_006EB2F0 *out_006EB2F0)
{
    G140U_Buf_006DA640_006EB2F0 buf_006EB2F0;
    unsigned id_006EB2F0 = o_006EB2F0->GetId_006EB2F0();
    if (DAT_00b43d64_006EB2F0->Lookup_006EB2F0((buf_006EB2F0.w_006EB2F0[7] = 0, id_006EB2F0), 0xca58e540, &buf_006EB2F0)) {
        out_006EB2F0->a_006EB2F0 = buf_006EB2F0.w_006EB2F0[4];
        out_006EB2F0->b_006EB2F0 = buf_006EB2F0.w_006EB2F0[5];
        return true;
    }
    return false;
}


struct G136B_00702040_0076E6B0 {
    virtual void v0_0076E6B0();
    bool QI_0091DD67_0076E6B0(unsigned id_0076E6B0, void** out_0076E6B0);
};
struct G136C_00702040_0076E6B0 {
    virtual void v0_0076E6B0();
    virtual void AddRef_0076E6B0();
    int pad_0076E6B0;
    G136B_00702040_0076E6B0 b_0076E6B0;
    bool QI_0076E6B0(unsigned id_0076E6B0, void** out_0076E6B0);
};
#pragma code_seg(".text$0076E6B0")
bool G136C_00702040_0076E6B0::QI_0076E6B0(unsigned id_0076E6B0, void** out_0076E6B0)
{
    void* p_0076E6B0;
    switch (id_0076E6B0) {
    case 0x452294aa:
        p_0076E6B0 = this ? (char*)this + 4 : 0;
        break;
    case 0x22e85d8e:
        *out_0076E6B0 = this;
        AddRef_0076E6B0();
        return true;
    default:
        return b_0076E6B0.QI_0091DD67_0076E6B0(id_0076E6B0, out_0076E6B0);
    }
    *out_0076E6B0 = p_0076E6B0;
    AddRef_0076E6B0();
    return true;
}
#pragma code_seg()
