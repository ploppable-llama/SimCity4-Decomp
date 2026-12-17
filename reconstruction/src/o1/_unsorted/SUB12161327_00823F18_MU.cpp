// flags: o1
// Winsock forwarding stubs (6-byte jmp [__imp_X]): stdcall wrapper with identical args around a dllimport declaration
extern "C" __declspec(dllimport) void * __stdcall gethostbyname_00823EF4(const char *name);
extern "C" __declspec(dllimport) unsigned int __stdcall socket_00823EF4(int af, int type, int protocol);
extern "C" __declspec(dllimport) int __stdcall WSAAsyncSelect_00823EF4(unsigned int s, void *hwnd, unsigned int msg, long ev);
extern "C" __declspec(dllimport) int __stdcall bind(unsigned int s, const void *addr, int len);
extern "C" __declspec(dllimport) int __stdcall getsockname_00823EF4(unsigned int s, void *addr, int *len);
extern "C" __declspec(dllimport) int __stdcall getpeername_00823EF4(unsigned int s, void *addr, int *len);
extern "C" __declspec(dllimport) int __stdcall ioctlsocket_00823EF4(unsigned int s, long cmd, unsigned long *argp);
extern "C" __declspec(dllimport) int __stdcall setsockopt_00823EF4(unsigned int s, int level, int opt, const char *val, int len);
extern "C" __declspec(dllimport) int __stdcall getsockopt_00823EF4(unsigned int s, int level, int opt, char *val, int *len);
extern "C" __declspec(dllimport) int __stdcall recv_00823EF4(unsigned int s, char *buf, int len, int flags);
extern "C" __declspec(dllimport) int __stdcall send_00823EF4(unsigned int s, const char *buf, int len, int flags);
extern "C" __declspec(dllimport) int __stdcall connect_00823EF4(unsigned int s, const void *addr, int len);
extern "C" __declspec(dllimport) unsigned int __stdcall accept(unsigned int s, void *addr, int *len);

#pragma code_seg(".text$00823EF4")
void * __stdcall SKT_gethostbyname_00823EF4_00823EF4(const char *name)
{
    return gethostbyname_00823EF4(name);
}
#pragma code_seg()

#pragma code_seg(".text$00823F18")
unsigned int __stdcall SKT_socket_00823F18_00823EF4(int af, int type, int protocol)
{
    return socket_00823EF4(af, type, protocol);
}
#pragma code_seg()

#pragma code_seg(".text$00823F2A")
int __stdcall SKT_WSAAsyncSelect_00823F2A_00823EF4(unsigned int s, void *hwnd, unsigned int msg, long ev)
{
    return WSAAsyncSelect_00823EF4(s, hwnd, msg, ev);
}
#pragma code_seg()

#pragma code_seg(".text$00823F36")
int __stdcall SKT_bind_00823F36_00823EF4(unsigned int s, const void *addr, int len)
{
    return bind(s, addr, len);
}
#pragma code_seg()

#pragma code_seg(".text$00823F3C")
int __stdcall SKT_getsockname_00823F3C_00823EF4(unsigned int s, void *addr, int *len)
{
    return getsockname_00823EF4(s, addr, len);
}
#pragma code_seg()

#pragma code_seg(".text$00823F42")
int __stdcall SKT_getpeername_00823F42_00823EF4(unsigned int s, void *addr, int *len)
{
    return getpeername_00823EF4(s, addr, len);
}
#pragma code_seg()

#pragma code_seg(".text$00823F48")
int __stdcall SKT_ioctlsocket_00823F48_00823EF4(unsigned int s, long cmd, unsigned long *argp)
{
    return ioctlsocket_00823EF4(s, cmd, argp);
}
#pragma code_seg()

#pragma code_seg()

#pragma code_seg()

#pragma code_seg(".text$00823F5A")
int __stdcall SKT_recv_00823F5A_00823EF4(unsigned int s, char *buf, int len, int flags)
{
    return recv_00823EF4(s, buf, len, flags);
}
#pragma code_seg()

#pragma code_seg(".text$00823F60")
int __stdcall SKT_send_00823F60_00823EF4(unsigned int s, const char *buf, int len, int flags)
{
    return send_00823EF4(s, buf, len, flags);
}
#pragma code_seg()

#pragma code_seg(".text$00823F6C")
int __stdcall SKT_connect_00823F6C_00823EF4(unsigned int s, const void *addr, int len)
{
    return connect_00823EF4(s, addr, len);
}
#pragma code_seg()

#pragma code_seg(".text$00823F72")
unsigned int __stdcall SKT_accept_00823F72_00823EF4(unsigned int s, void *addr, int *len)
{
    return accept(s, addr, len);
}
#pragma code_seg()
// submitted: ploppable-llama; model claude-opus-5-5
