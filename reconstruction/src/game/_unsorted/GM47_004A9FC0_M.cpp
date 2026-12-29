struct G47M_004A9B40 { double *Find_4a9b40(int *k); };
struct G47_004A9FC0 { char pad_0xad[0x180]; G47M_004A9B40 m; void SetProduced(int key, double v); };
extern const double DAT_00a80990;
#pragma code_seg(".text$004A9FC0")
void G47_004A9FC0::SetProduced(int key, double v)
{ if (v < DAT_00a80990) v = DAT_00a80990; *m.Find_4a9b40(&key) = v; }
#pragma code_seg()
