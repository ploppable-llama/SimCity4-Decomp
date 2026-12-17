// flags: o1
extern "C" __declspec(dllimport) int __stdcall WSAGetLastError_00823EFA(void);
extern "C" __declspec(dllimport) int __stdcall WSACleanup_00823EFA(void);

#pragma code_seg(".text$00823EFA")
int __stdcall SKT_WSAGetLastError_00823EFA_00823EFA()
{
    return WSAGetLastError_00823EFA();
}
#pragma code_seg()

#pragma code_seg(".text$00823F0C")
int __stdcall SKT_WSACleanup_00823F0C_00823EFA()
{
    return WSACleanup_00823EFA();
}
#pragma code_seg()
// submitted: ploppable-llama; model claude-opus-5-5
