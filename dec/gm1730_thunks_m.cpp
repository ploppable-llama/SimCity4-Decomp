// Winsock forwarding stubs (6-byte jmp [__imp_X]): stdcall wrapper with identical args around a dllimport declaration
extern "C" __declspec(dllimport) void * __stdcall gethostbyname(const char *name);
extern "C" __declspec(dllimport) unsigned int __stdcall socket(int af, int type, int protocol);
extern "C" __declspec(dllimport) int __stdcall WSAAsyncSelect(unsigned int s, void *hwnd, unsigned int msg, long ev);
extern "C" __declspec(dllimport) int __stdcall bind(unsigned int s, const void *addr, int len);
extern "C" __declspec(dllimport) int __stdcall getsockname(unsigned int s, void *addr, int *len);
extern "C" __declspec(dllimport) int __stdcall getpeername(unsigned int s, void *addr, int *len);
extern "C" __declspec(dllimport) int __stdcall ioctlsocket(unsigned int s, long cmd, unsigned long *argp);
extern "C" __declspec(dllimport) int __stdcall setsockopt(unsigned int s, int level, int opt, const char *val, int len);
extern "C" __declspec(dllimport) int __stdcall getsockopt(unsigned int s, int level, int opt, char *val, int *len);
extern "C" __declspec(dllimport) int __stdcall recv(unsigned int s, char *buf, int len, int flags);
extern "C" __declspec(dllimport) int __stdcall send(unsigned int s, const char *buf, int len, int flags);
extern "C" __declspec(dllimport) int __stdcall connect(unsigned int s, const void *addr, int len);
extern "C" __declspec(dllimport) unsigned int __stdcall accept(unsigned int s, void *addr, int *len);

#pragma code_seg(".text$00823EF4")
void * __stdcall SKT_gethostbyname_00823EF4(const char *name)
{
    return gethostbyname(name);
}
#pragma code_seg()

#pragma code_seg(".text$00823F18")
unsigned int __stdcall SKT_socket_00823F18(int af, int type, int protocol)
{
    return socket(af, type, protocol);
}
#pragma code_seg()

#pragma code_seg(".text$00823F2A")
int __stdcall SKT_WSAAsyncSelect_00823F2A(unsigned int s, void *hwnd, unsigned int msg, long ev)
{
    return WSAAsyncSelect(s, hwnd, msg, ev);
}
#pragma code_seg()

#pragma code_seg(".text$00823F36")
int __stdcall SKT_bind_00823F36(unsigned int s, const void *addr, int len)
{
    return bind(s, addr, len);
}
#pragma code_seg()

#pragma code_seg(".text$00823F3C")
int __stdcall SKT_getsockname_00823F3C(unsigned int s, void *addr, int *len)
{
    return getsockname(s, addr, len);
}
#pragma code_seg()

#pragma code_seg(".text$00823F42")
int __stdcall SKT_getpeername_00823F42(unsigned int s, void *addr, int *len)
{
    return getpeername(s, addr, len);
}
#pragma code_seg()

#pragma code_seg(".text$00823F48")
int __stdcall SKT_ioctlsocket_00823F48(unsigned int s, long cmd, unsigned long *argp)
{
    return ioctlsocket(s, cmd, argp);
}
#pragma code_seg()

#pragma code_seg(".text$00823F4E")
int __stdcall SKT_setsockopt_00823F4E(unsigned int s, int level, int opt, const char *val, int len)
{
    return setsockopt(s, level, opt, val, len);
}
#pragma code_seg()

#pragma code_seg(".text$00823F54")
int __stdcall SKT_getsockopt_00823F54(unsigned int s, int level, int opt, char *val, int *len)
{
    return getsockopt(s, level, opt, val, len);
}
#pragma code_seg()

#pragma code_seg(".text$00823F5A")
int __stdcall SKT_recv_00823F5A(unsigned int s, char *buf, int len, int flags)
{
    return recv(s, buf, len, flags);
}
#pragma code_seg()

#pragma code_seg(".text$00823F60")
int __stdcall SKT_send_00823F60(unsigned int s, const char *buf, int len, int flags)
{
    return send(s, buf, len, flags);
}
#pragma code_seg()

#pragma code_seg(".text$00823F6C")
int __stdcall SKT_connect_00823F6C(unsigned int s, const void *addr, int len)
{
    return connect(s, addr, len);
}
#pragma code_seg()

#pragma code_seg(".text$00823F72")
unsigned int __stdcall SKT_accept_00823F72(unsigned int s, void *addr, int *len)
{
    return accept(s, addr, len);
}
#pragma code_seg()
