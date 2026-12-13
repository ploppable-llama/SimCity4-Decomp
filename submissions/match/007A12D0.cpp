#include <vector>
struct Q271_005BFE60 { int x; };
struct T365o { char pad[0x18]; std::vector<Q271_005BFE60> v; void Push(Q271_005BFE60 x); };
#pragma code_seg(".text$007A12D0")
void T365o::Push(Q271_005BFE60 x) { v.push_back(x); }
#pragma code_seg()
// submitted: noratheexplora
