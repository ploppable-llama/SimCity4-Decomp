struct G36S { void S(int a); };
struct G36Q { char pad_0xad[0xd8]; int f_d8; int f_dc; char pad_0xad2[0x3c]; G36S *f_11c; void Set2DCameraView(); };
#pragma code_seg(".text$007C1A90")
void G36Q::Set2DCameraView()
{
    if (f_dc != 1) {
        f_11c->S(f_d8);
        f_dc = 1;
    }
}
#pragma code_seg()
