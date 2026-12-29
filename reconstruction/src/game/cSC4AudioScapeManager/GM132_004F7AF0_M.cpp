struct G132O_Sub_004F7AF0 { virtual void v0(); virtual void Lock(); virtual void Unlock(); };
struct G132O_004F7AF0 {
 char pad_0xad[0x44];
 G132O_Sub_004F7AF0 sub;
 bool Check004F58B0(unsigned id, unsigned *p);
 bool Real004F6E60(unsigned, int, int, int*, int, int);
 bool GetDistributedGroupPositionsAvg(unsigned p1, int p2, int p3, int *p4, int p5, int p6);
};
#pragma code_seg(".text$004F7AF0")
bool G132O_004F7AF0::GetDistributedGroupPositionsAvg(unsigned p1, int p2, int p3, int *p4, int p5, int p6)
{
 sub.Lock();
 if (Check004F58B0(p1, &p1)) {
  bool r = Real004F6E60(p1, p2, p3, p4, p5, p6);
  sub.Unlock();
  return r;
 }
 *p4 = 0;
 sub.Unlock();
 return false;
}
#pragma code_seg()
