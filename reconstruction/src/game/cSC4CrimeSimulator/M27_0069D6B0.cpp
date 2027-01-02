#include "cSC4CrimeSimulator.h"

typedef unsigned int uint; typedef unsigned char byte;
typedef unsigned int uint32_t; typedef int int32_t;
typedef int code(...);
void __fastcall FUN_0069a610(int *arg1, int _edx, int *arg2, int arg3, int arg4, uint *arg5, int arg6);
unsigned int  FUN_0069a7a0();
void __fastcall FUN_0069a7c0(uint *arg1, int _edx, uint arg2, unsigned int arg3, unsigned int arg4, uint arg5, char arg6);
void  FUN_0069ac70(int arg1);
void __fastcall FUN_0069b5d0(int arg1);
uint * __fastcall FUN_0069b650(int arg1, int _edx, uint *arg2);
char  FUN_0069ccb0(unsigned int arg1);
unsigned int  FUN_0069d0a0(unsigned int *arg1);
unsigned int  FUN_0069d6b0();
unsigned int __fastcall FUN_0069d6c0(int *arg1, int _edx, uint arg2, int *arg3);
unsigned int  FUN_0069d740(int *arg1, unsigned int arg2, unsigned int arg3, int *arg4);
int __fastcall FUN_0069d7a0(int *arg1);
unsigned int * __fastcall FUN_0069d8d0(int arg1, int _edx, uint arg2);
unsigned int * __fastcall FUN_0069e5f0(int arg1, int _edx, uint *arg2);
unsigned int __fastcall FUN_0069e700(unsigned int arg1, int _edx, byte arg2);
void  UpdateConditionalBuildingStatus_0069E9F0(unsigned int arg1, unsigned char *arg2);
unsigned int  FUN_0069ea40();
unsigned int __fastcall QueryInterface_0069EA50(int *arg1, int _edx, uint arg2, int *arg3);
unsigned int __fastcall GetProximityMap_0069EAD0(int arg1, int _edx, int arg2);
int __fastcall FUN_0069eb50(int *arg1);
bool __fastcall FUN_0069ec50(int arg1, int _edx, int *arg2);
void __fastcall FUN_0069ed30(int arg1);
unsigned int __fastcall FUN_0069f1b0(int *arg1, int _edx, uint arg2, int *arg3);
int __fastcall FUN_0069f360(int arg1);
unsigned int __fastcall GetCrimeHotspot_0069F430(int arg1, int _edx, unsigned char *arg2, int *arg3, int *arg4);
unsigned int  FUN_0069f490(int *arg1);
unsigned int  FUN_0069f4d0(int *arg1);
unsigned int *  FUN_0069f500(unsigned int *arg1, int arg2, unsigned int *arg3);
int  FUN_0069f550(int arg1, int arg2, int arg3);
int __fastcall FUN_0069f5d0(int *arg1);
bool __fastcall FUN_0069f600(int arg1, int _edx, int *arg2);
int __fastcall GetRequestedShare_0069F710(int arg1, int _edx, int *arg2);
unsigned char __fastcall GetVisualsCreated_0069F9A0(int arg1, int _edx, uint arg2);
unsigned int *  FUN_0069f9d0(unsigned int *arg1, unsigned int *arg2, unsigned int *arg3);
void  FUN_0069fa30(unsigned int *arg1, unsigned int *arg2, unsigned int *arg3);
unsigned int *  FUN_0069fa80(unsigned int *arg1, int arg2, unsigned int *arg3);
void __fastcall FUN_0069fc40(int arg1);
unsigned int __fastcall FUN_0069fd40(int arg1, int _edx, uint arg2, unsigned char arg3);
/* WARNING: Removing unreachable block (ram,0x006a1598) */ void __fastcall FUN_006a1530(int arg1);
unsigned int  FUN_006a2300();
unsigned int __fastcall FUN_006a2310(int *arg1, int _edx, uint arg2, int *arg3);
unsigned int  GetSimulatorType_006A2390();
void  FUN_006a23a0(int arg1, int arg2, int arg3);
int FUN_0069e500(...);
extern unsigned char DAT_00000015;
extern unsigned char DAT_00a829b0;
extern unsigned char DAT_00b0d1f8;
extern unsigned char DAT_00b43ca8;
extern unsigned char DAT_00b43cac;
extern unsigned char DAT_00b43cb0;
extern unsigned char DAT_00b43cec;
extern unsigned char DAT_00b43d08;
extern unsigned char DAT_00b43d18;
extern unsigned char DAT_00b43d5c;
extern unsigned char DAT_00b43d64;
extern unsigned char DAT_00b43d74;
extern unsigned char DAT_00b43d98;
extern unsigned char DAT_00b48544;
extern unsigned char DAT_00b4854c;
extern unsigned char DAT_00b48550;
extern unsigned char DAT_00b48558;
extern unsigned char DAT_00b4859c;
extern unsigned char DAT_00b485a0;
extern unsigned char DAT_00b485ac;
extern unsigned char DAT_00b485e0;
extern unsigned char DAT_00b485e4;
extern unsigned char DAT_00b48608;
extern unsigned char DAT_00b4860c;
extern unsigned char DAT_00b48618;
extern unsigned char DAT_00b48620;
extern unsigned char DAT_00b48624;
extern unsigned char PTR_FUN_00a80810;
extern unsigned char PTR_FUN_00a82a20;
extern unsigned char PTR_FUN_00ab0c54;
extern unsigned char PTR_FUN_00ab0c6c;
extern unsigned char PTR_FUN_00ab0c7c;
extern unsigned char PTR_FUN_00ab0ca4;
extern unsigned char PTR_FUN_00ab0cbc;
extern unsigned char PTR_FUN_00ab0ccc;
extern unsigned char PTR_FUN_00ab0d84;
extern unsigned char PTR_FUN_00ab0d9c;
extern unsigned char PTR_FUN_00ab0db8;
extern unsigned char PTR_FUN_00ab0dc8;
extern unsigned char PTR_PTR_00a80784;
extern unsigned char PTR_PTR_00a81174;
extern unsigned char PTR_PTR_00ab0d68;
extern unsigned char PTR_s_ape_escape_00ab0c2a_2_00b0d1e8;

void __fastcall FUN_0069a610(int *arg1, int _edx, int *arg2, int arg3, int arg4, uint *arg5, int arg6);
unsigned int  FUN_0069a7a0();
void __fastcall FUN_0069a7c0(uint *arg1, int _edx, uint arg2, unsigned int arg3, unsigned int arg4, uint arg5, char arg6);
void  FUN_0069ac70(int arg1);
void __fastcall FUN_0069b5d0(int arg1);
uint * __fastcall FUN_0069b650(int arg1, int _edx, uint *arg2);
char  FUN_0069ccb0(unsigned int arg1);
unsigned int  FUN_0069d0a0(unsigned int *arg1);
unsigned int __fastcall FUN_0069d6c0(int *arg1, int _edx, uint arg2, int *arg3);
unsigned int  FUN_0069d740(int *arg1, unsigned int arg2, unsigned int arg3, int *arg4);
int __fastcall FUN_0069d7a0(int *arg1);
unsigned int * __fastcall FUN_0069d8d0(int arg1, int _edx, uint arg2);
unsigned int * __fastcall FUN_0069e5f0(int arg1, int _edx, uint *arg2);
void  UpdateConditionalBuildingStatus_0069E9F0(unsigned int arg1, unsigned char *arg2);
unsigned int __fastcall QueryInterface_0069EA50(int *arg1, int _edx, uint arg2, int *arg3);
unsigned int __fastcall GetProximityMap_0069EAD0(int arg1, int _edx, int arg2);
int __fastcall FUN_0069eb50(int *arg1);
bool __fastcall FUN_0069ec50(int arg1, int _edx, int *arg2);
void __fastcall FUN_0069ed30(int arg1);
unsigned int __fastcall FUN_0069f1b0(int *arg1, int _edx, uint arg2, int *arg3);
int __fastcall FUN_0069f360(int arg1);
unsigned int __fastcall GetCrimeHotspot_0069F430(int arg1, int _edx, unsigned char *arg2, int *arg3, int *arg4);
unsigned int  FUN_0069f490(int *arg1);
unsigned int  FUN_0069f4d0(int *arg1);
unsigned int *  FUN_0069f500(unsigned int *arg1, int arg2, unsigned int *arg3);
int  FUN_0069f550(int arg1, int arg2, int arg3);
int __fastcall FUN_0069f5d0(int *arg1);
bool __fastcall FUN_0069f600(int arg1, int _edx, int *arg2);
int __fastcall GetRequestedShare_0069F710(int arg1, int _edx, int *arg2);
unsigned char __fastcall GetVisualsCreated_0069F9A0(int arg1, int _edx, uint arg2);
unsigned int *  FUN_0069f9d0(unsigned int *arg1, unsigned int *arg2, unsigned int *arg3);
unsigned int *  FUN_0069fa80(unsigned int *arg1, int arg2, unsigned int *arg3);
void __fastcall FUN_0069fc40(int arg1);
unsigned int __fastcall FUN_0069fd40(int arg1, int _edx, uint arg2, unsigned char arg3);
/* WARNING: Removing unreachable block (ram,0x006a1598) */ void __fastcall FUN_006a1530(int arg1);
unsigned int __fastcall FUN_006a2310(int *arg1, int _edx, uint arg2, int *arg3);
void  FUN_006a23a0(int arg1, int arg2, int arg3);

#pragma code_seg(".text$0069D6B0")
unsigned int  FUN_0069d6b0()
{
  return 0xa413481;
}

struct ListNode
{
  ListNode *next;
  ListNode *previous;
};

class cSC4CivicBuildingSimulator_0069E5D0
{
public:
  int GetLandmarkCount();

  char unknown_0x00[0x44];
  ListNode *landmarks;
};

#pragma code_seg(".text$0069E5D0")
int cSC4CivicBuildingSimulator_0069E5D0::GetLandmarkCount()
{
  int count = 0;
  for (ListNode *node = landmarks->next; node != landmarks; node = node->next) {
    count = count + 1;
  }
  return count;
}

#pragma code_seg(".text$0069E700")
unsigned int __fastcall FUN_0069e700(unsigned int arg1, int _edx, byte arg2)
{
  FUN_0069e500();
  if ((arg2 & 1) != 0) {
    operator delete((void *)arg1);
  }
  return arg1;
}

#pragma code_seg(".text$0069EA40")
unsigned int  FUN_0069ea40()
{
  return 0x8990c080;
}

#pragma code_seg(".text$0069F1A0")
uint32_t cSC4CrimeSimulator::GetGZCLSID()
{
	return 0x8990c09a;
}

#pragma code_seg(".text$0069F250")
uint32_t cSC4CrimeSimulator::GetSimulatorType()
{
	return 0x27567222;
}

#pragma code_seg(".text$0069FA30")
void  FUN_0069fa30(unsigned int *arg1, unsigned int *arg2, unsigned int *arg3)
{
  unsigned int *pu1;
  
  if (arg1 != arg2) {
    pu1 = arg1 + 6;
    do {
      *arg1 = *arg3;
      pu1[-5] = arg3[1];
      pu1[-4] = arg3[2];
      *(unsigned char *)(pu1 + -3) = *(unsigned char *)(arg3 + 3);
      pu1[-2] = arg3[4];
      pu1[-1] = arg3[5];
      *pu1 = arg3[6];
      arg1 = arg1 + 7;
      pu1 = pu1 + 7;
    } while (arg1 != arg2);
  }
  return;
}

#pragma code_seg(".text$006A0050")
cISC4SimGrid<uint8_t> *cSC4CrimeSimulator::GetCrimeGrid() const
{
	return crimeGrid;
}

#pragma code_seg(".text$006A0060")
uint32_t cSC4CrimeSimulator::GetRequesterSatisfactionId() const
{
	return 0x49a1e996;
}

#pragma code_seg(".text$006A2300")
unsigned int  FUN_006a2300()
{
  return 0x2990bff2;
}

#pragma code_seg(".text$006A2390")
unsigned int  GetSimulatorType_006A2390()
{
  return 0x279681d7;
}
#pragma code_seg()
