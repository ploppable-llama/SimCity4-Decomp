// flags: o1
// Winsock forwarding stubs (ws2_32 imports called through a local stdcall wrapper)
extern "C" __declspec(dllimport) unsigned long __stdcall inet_addr_00823F00(const char *cp);
extern "C" __declspec(dllimport) int __stdcall WSAStartup_00823F00(unsigned short ver, void *data);
extern "C" __declspec(dllimport) int __stdcall closesocket_00823F00(unsigned int s);
extern "C" __declspec(dllimport) int __stdcall __WSAFDIsSet(unsigned int s, void *set);
extern "C" __declspec(dllimport) int __stdcall shutdown_00823F00(unsigned int s, int how);
extern "C" __declspec(dllimport) int __stdcall listen_00823F00(unsigned int s, int backlog);

#pragma code_seg(".text$00823F00")
unsigned long __stdcall SKT_inet_addr_00823F00_00823F00(const char *cp)
{
    return inet_addr_00823F00(cp);
}
#pragma code_seg()

#pragma code_seg(".text$00823F06")
int __stdcall SKT_WSAStartup_00823F06_00823F00(unsigned short ver, void *data)
{
    return WSAStartup_00823F00(ver, data);
}
#pragma code_seg()

#pragma code_seg(".text$00823F12")
int __stdcall SKT_closesocket_00823F12_00823F00(unsigned int s)
{
    return closesocket_00823F00(s);
}
#pragma code_seg()

#pragma code_seg(".text$00823F1E")
int __stdcall SKT_WSAFDIsSet_00823F1E_00823F00(unsigned int s, void *set)
{
    return __WSAFDIsSet(s, set);
}
#pragma code_seg()

#pragma code_seg(".text$00823F30")
int __stdcall SKT_shutdown_00823F30_00823F00(unsigned int s, int how)
{
    return shutdown_00823F00(s, how);
}
#pragma code_seg()

#pragma code_seg(".text$00823F66")
int __stdcall SKT_listen_00823F66_00823F00(unsigned int s, int backlog)
{
    return listen_00823F00(s, backlog);
}
#pragma code_seg()
// submitted: ploppable-llama; model claude-opus-5-5
