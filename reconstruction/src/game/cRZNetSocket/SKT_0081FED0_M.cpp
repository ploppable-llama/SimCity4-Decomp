int __stdcall SKT_setsockopt_00823F4E(unsigned s, int level, int opt, const char* val, int len);
int __stdcall SKT_getsockopt_00823F54(unsigned s, int level, int opt, char* val, int* len);
int __stdcall SKT_shutdown_00823F30(unsigned s, int how);
int __stdcall SKT_send_00823F60(int s, const void* buf, int len, int flags);
int __stdcall SKT_recv_00823F5A(int s, char* buf, int len, int flags);
int __stdcall SKT_listen_00823F66(unsigned s, int a);
int __stdcall SKT_WSAGetLastError_00823EFA();
int __cdecl SKT_Conv_0081FED0(int e);
struct SKT_Sock_0081FED0 {
	virtual void v0(); virtual void v1(); virtual void v2();
	virtual void S0C();
	char pad_0xad[4]; unsigned sock; char pad_0xc[0x44 - 12]; int code; int native; char pad_0x4c[0x5c - 0x4c]; int st;
	bool F_008207F0(unsigned char on);
	bool F_00820990(unsigned char on);
	bool F_00820940(unsigned char on);
	bool F_008208F0(bool on);
	bool F_00820E70(bool* out);
	bool F_00820D40(bool* out);
	bool F_00820DB0(int a);
	bool F_00820E10(char* out);
	bool F_00820F50(int a);
	bool F_008204A0(int how);
	bool F_008213C0(int a);
	bool F_00821370(int a);
	bool F_00821130(const void* buf, int* len, int flags);
	bool F_00821230(const void* buf, int* len, int flags);
	bool F_008210A0(char* buf, int* len);
};
int __cdecl SKT_Conv_0081FED0(int e);
#pragma code_seg(".text$008207F0")
bool SKT_Sock_0081FED0::F_008207F0(unsigned char on)
{
	int v = on;
	if (SKT_setsockopt_00823F4E(sock, 0xffff, 0x20, (const char*)&v, 4) != 0) {
		int e = SKT_WSAGetLastError_00823EFA();
		code = SKT_Conv_0081FED0(e);
		native = e;
		return false;
	}
	return true;
}
#pragma code_seg(".text$00820990")
bool SKT_Sock_0081FED0::F_00820990(unsigned char on)
{
	int v = on;
	if (SKT_setsockopt_00823F4E(sock, 0xffff, 0x100, (const char*)&v, 4) != 0) {
		int e = SKT_WSAGetLastError_00823EFA();
		code = SKT_Conv_0081FED0(e);
		native = e;
		return false;
	}
	return true;
}
#pragma code_seg(".text$00820940")
bool SKT_Sock_0081FED0::F_00820940(unsigned char on)
{
	int v = on;
	if (SKT_setsockopt_00823F4E(sock, 0xffff, 8, (const char*)&v, 4) != 0) {
		int e = SKT_WSAGetLastError_00823EFA();
		code = SKT_Conv_0081FED0(e);
		native = e;
		return false;
	}
	return true;
}
#pragma code_seg(".text$008208F0")
bool SKT_Sock_0081FED0::F_008208F0(bool on)
{
	int v = (on == 0);
	if (SKT_setsockopt_00823F4E(sock, 0xffff, 0x10, (const char*)&v, 4) != 0) {
		int e = SKT_WSAGetLastError_00823EFA();
		code = SKT_Conv_0081FED0(e);
		native = e;
		return false;
	}
	return true;
}
#pragma code_seg(".text$00820E70")
bool SKT_Sock_0081FED0::F_00820E70(bool* out)
{
	int v;
	int len = 4;
	if (SKT_getsockopt_00823F54(sock, 0xffff, 4, (char*)&v, &len) != 0) {
		int e = SKT_WSAGetLastError_00823EFA();
		code = SKT_Conv_0081FED0(e);
		native = e;
		return false;
	}
	*out = v != 0;
	return true;
}
#pragma code_seg(".text$00820D40")
bool SKT_Sock_0081FED0::F_00820D40(bool* out)
{
	int v;
	int len = 4;
	if (SKT_getsockopt_00823F54(sock, 0xffff, 0x100, (char*)&v, &len) != 0) {
		int e = SKT_WSAGetLastError_00823EFA();
		code = SKT_Conv_0081FED0(e);
		native = e;
		return false;
	}
	*out = v != 0;
	return true;
}
#pragma code_seg(".text$00820DB0")
bool SKT_Sock_0081FED0::F_00820DB0(int a)
{
	int v = 4;
	if (SKT_getsockopt_00823F54(sock, 0xffff, 0x1002, (char*)a, &v) != 0) {
		int e = SKT_WSAGetLastError_00823EFA();
		code = SKT_Conv_0081FED0(e);
		native = e;
		return false;
	}
	return true;
}
#pragma code_seg(".text$00820E10")
bool SKT_Sock_0081FED0::F_00820E10(char* out)
{
	int len = 4;
	if (SKT_getsockopt_00823F54(sock, 0xffff, 0x1001, out, &len) != 0) {
		int e = SKT_WSAGetLastError_00823EFA();
		code = SKT_Conv_0081FED0(e);
		native = e;
		return false;
	}
	return true;
}
#pragma code_seg(".text$00820F50")
bool SKT_Sock_0081FED0::F_00820F50(int a)
{
	int loc = 4;
	if (SKT_getsockopt_00823F54(sock, 0xffff, 0x1005, (char*)a, &loc) != 0) {
		int e = SKT_WSAGetLastError_00823EFA();
		code = SKT_Conv_0081FED0(e);
		native = e;
		return false;
	}
	return true;
}
#pragma code_seg(".text$008204A0")
bool SKT_Sock_0081FED0::F_008204A0(int how)
{
	if (sock != 0xffffffff) {
		if (SKT_shutdown_00823F30(sock, how) != 0) {
			int e = SKT_WSAGetLastError_00823EFA();
			code = SKT_Conv_0081FED0(e);
			native = e;
			return false;
		}
	}
	return true;
}
#pragma code_seg(".text$008213C0")
bool SKT_Sock_0081FED0::F_008213C0(int a)
{
	if (SKT_listen_00823F66(sock, a)) {
		int e = SKT_WSAGetLastError_00823EFA();
		code = SKT_Conv_0081FED0(e);
		native = e;
		return false;
	}
	st = 3;
	return true;
}
#pragma code_seg(".text$00821370")
bool SKT_Sock_0081FED0::F_00821370(int a)
{
	st = 4;
	if (sock != 0xffffffff && SKT_shutdown_00823F30(sock, a)) {
		int e = SKT_WSAGetLastError_00823EFA();
		code = SKT_Conv_0081FED0(e);
		native = e;
		return false;
	}
	return true;
}
#pragma code_seg(".text$00821130")
bool SKT_Sock_0081FED0::F_00821130(const void* buf, int* len, int flags)
{
	int n = *len;
	if (n) {
		int r = SKT_send_00823F60(sock, buf, n, flags);
		if (r == -1) {
			int e = SKT_WSAGetLastError_00823EFA();
			*len = 0;
			code = SKT_Conv_0081FED0(e);
			native = e;
			if (e != 0x2733)
				return e == 0x2734 ? true : false;
		} else {
			*len = r;
		}
	}
	return true;
}
#pragma code_seg(".text$00821230")
bool SKT_Sock_0081FED0::F_00821230(const void* buf, int* len, int flags)
{
	int n = *len;
	if (n) {
		int r = SKT_send_00823F60(sock, buf, n, flags | 1);
		if (r == -1) {
			int e = SKT_WSAGetLastError_00823EFA();
			*len = 0;
			code = SKT_Conv_0081FED0(e);
			native = e;
			if (e != 0x2733)
				return e == 0x2734 ? true : false;
		} else {
			*len = r;
		}
	}
	return true;
}
#pragma code_seg()

// gm211_00820890
int __stdcall SKT_setsockopt_00823F4E(unsigned s, int level, int opt, const char* val, int len);
int __stdcall SKT_WSAGetLastError_00823EFA();
int __cdecl SKT_Conv_0081FED0(int e);
struct G211_Sock_00820890 {
	virtual void v0(); virtual void v1(); virtual void v2();
	virtual void S0C();
	char pad_0xad[4]; unsigned sock; char pad_0xc[0x44 - 12]; int code; int native;
	bool F_00820890(bool on, unsigned short t);
};

#pragma code_seg(".text$00820890")
bool G211_Sock_00820890::F_00820890(bool on, unsigned short t)
{
	unsigned short v[2];
	v[0] = on != 0;
	v[1] = t;
	if (SKT_setsockopt_00823F4E(sock, 0xffff, 0x80, (const char*)v, 4) != 0) {
		int e = SKT_WSAGetLastError_00823EFA();
		code = SKT_Conv_0081FED0(e);
		native = e;
		return false;
	}
	return true;
}

#pragma code_seg()

// gm211_00821010
int __stdcall SKT_recv_00823F5A(int s, char* buf, int len, int flags);
int __stdcall SKT_WSAGetLastError_00823EFA();
int __cdecl SKT_Conv_0081FED0(int e);
struct G211_Sock_00821010 {
	virtual void v0(); virtual void v1(); virtual void v2();
	virtual void S0C();
	char pad_0xad[4]; int sock; char pad_0xc[0x44 - 12]; int code; int native;
	bool F_00821010(char* buf, int* len);
};

#pragma code_seg(".text$00821010")
bool G211_Sock_00821010::F_00821010(char* buf, int* len)
{
	if (*len > 0) {
		int r = SKT_recv_00823F5A(sock, buf, *len, 0);
		if (r == -1) {
			int e = SKT_WSAGetLastError_00823EFA();
			*len = 0;
			code = SKT_Conv_0081FED0(e);
			native = e;
			bool b = e == 0x2734;
			if (e == 0x2733) return true;
			return b;
		}
		if (r == 0) {
			*len = 0;
			int* q = &code;
			int* w = &native;
			*q = SKT_Conv_0081FED0(0x2749);
			*w = 0x2749;
			S0C();
			return false;
		}
		if (r < 0) r = 0;
		*len = r;
		return true;
	}
	return false;
}
#pragma code_seg()

// gm226_008204E0
int __stdcall SKT_bind_00823F36(unsigned s, const void* addr, int len);
int __stdcall SKT_WSAGetLastError_00823EFA();
int __cdecl SKT_Conv_0081FED0(int e);
struct G226_Addr { int a, b, c, d; };
#pragma pack(push, 1)
struct G226_Sock3 {
	virtual void v0(); virtual void v1(); virtual void v2();
	virtual void S0C();
	char pad_0xad[4]; unsigned sock; char pad_0xad1[4]; char bound; char pad1b; G226_Addr addr; char pad_0x22[0x44 - 0x22]; int code; int native;
	bool F_008204E0(const G226_Addr* a);
};
#pragma pack(pop)

#pragma code_seg(".text$008204E0")
bool G226_Sock3::F_008204E0(const G226_Addr* a)
{
	addr = *a;
	if (SKT_bind_00823F36(sock, &addr, 16) != 0) {
		bound = 0;
		int e = SKT_WSAGetLastError_00823EFA();
		code = SKT_Conv_0081FED0(e);
		native = e;
		return false;
	}
	bound = 1;
	return true;
}
#pragma code_seg()

// gm226_00820760
int __stdcall SKT_select_00823F24(int n, void* r, void* w, void* x, void* tv);
int __stdcall SKT_WSAGetLastError_00823EFA();
int __cdecl SKT_Conv_0081FED0(int e);
struct G226_TV { int sec, usec; };
struct G226_FD { unsigned count; unsigned fd[64]; };
struct G226_Sock4 {
	virtual void v0(); virtual void v1(); virtual void v2();
	virtual void S0C();
	char pad_0xad[4]; unsigned sock; char pad_0xc[0x44 - 12]; int code; int native;
	bool F_00820760(unsigned ms);
};

#pragma code_seg(".text$00820760")
bool G226_Sock4::F_00820760(unsigned ms)
{
	G226_TV tv;
	G226_TV* p = 0;
	G226_FD fds;
	if (ms != (unsigned)-1) {
		tv.sec = ms / 1000;
		tv.usec = ms % 1000 * 1000;
		p = &tv;
	}
	fds.fd[0] = sock;
	fds.count = 1;
	int r = SKT_select_00823F24(1, 0, &fds, 0, p);
	if (r == -1) {
		int e = SKT_WSAGetLastError_00823EFA();
		code = SKT_Conv_0081FED0(e);
		native = e;
		return false;
	}
	if (r == 0) return false;
	return true;
}
#pragma code_seg()

// gm226_008209E0
int __cdecl SKT_Conv_0081FED0(int e);
int __stdcall SKT_setsockopt_00823F4E(unsigned s, int level, int opt, const char* val, int len);
int __stdcall SKT_WSAGetLastError_00823EFA();
int __cdecl SKT_Conv_0081FED0(int e);
struct G226_Sock {
	virtual void v0(); virtual void v1(); virtual void v2();
	virtual void S0C();
	char pad_0xad[4]; unsigned sock; char pad_0xc[0x44 - 12]; int code; int native;
	bool F_00820A80(unsigned char on);
	bool F_008209E0(int v);
	bool F_00820A30(int v);
	bool F_00820AD0(int v);
	bool F_00820B20(int v);
};
#define G226_BODY(OPT) \
	if (SKT_setsockopt_00823F4E(sock, 0xffff, OPT, (const char*)&v, 4) != 0) { \
		int e = SKT_WSAGetLastError_00823EFA(); \
		code = SKT_Conv_0081FED0(e); \
		native = e; \
		return false; \
	} \
	return true;

#pragma code_seg(".text$008209E0")
bool G226_Sock::F_008209E0(int v) { G226_BODY(0x1002) }
#pragma code_seg(".text$00820A30")
bool G226_Sock::F_00820A30(int v) { G226_BODY(0x1001) }
#pragma code_seg(".text$00820A80")
bool G226_Sock::F_00820A80(unsigned char on)
{
	int v = on;
	G226_BODY(4)
}
#pragma code_seg(".text$00820AD0")
bool G226_Sock::F_00820AD0(int v) { G226_BODY(0x1005) }
#pragma code_seg(".text$00820B20")
bool G226_Sock::F_00820B20(int v) { G226_BODY(0x1006) }
#pragma code_seg()

// gm226_00821500
int __stdcall SKT_accept_00823F72(unsigned s, void* addr, int* len);
int __stdcall SKT_WSAGetLastError_00823EFA();
int __cdecl SKT_Conv_0081FED0(int e);
struct G226_Sock2 {
	virtual void v0(); virtual void v1(); virtual void v2();
	virtual void S0C();
	char pad_0xad[4]; unsigned sock; char pad_0xc[0x44 - 12]; int code; int native;
	bool F_00821500(unsigned* out, void* addr, bool* got);
};

#pragma code_seg(".text$00821500")
bool G226_Sock2::F_00821500(unsigned* out, void* addr, bool* got)
{
	int len = 16;
	unsigned r = SKT_accept_00823F72(sock, addr, &len);
	*out = r;
	if (r == (unsigned)-1) {
		int e = SKT_WSAGetLastError_00823EFA();
		*got = false;
		code = SKT_Conv_0081FED0(e);
		bool r = e == 0x2733;
		native = e;
		return r;
	}
	*got = true;
	return true;
}
#pragma code_seg()

// gm227_00821450
int __stdcall SKT_setsockopt_00823F4E(unsigned s, int level, int opt, const char* val, int len);
int __stdcall SKT_getsockopt_00823F54(unsigned s, int level, int opt, char* val, int* len);
int __stdcall SKT_shutdown_00823F30(unsigned s, int how);
int __stdcall SKT_send_00823F60(int s, const void* buf, int len, int flags);
int __stdcall SKT_recv_00823F5A(int s, char* buf, int len, int flags);
int __stdcall SKT_listen_00823F66(unsigned s, int a);
int __stdcall SKT_WSAGetLastError_00823EFA();
int __cdecl SKT_Conv_0081FED0(int e);
struct SKT_Sock_00821450 {
	virtual void v0(); virtual void v1(); virtual void v2();
	virtual void S0C();
	char pad_0xad[4]; unsigned sock; char pad_0xc[0x44 - 12]; int code; int native; char pad_0x4c[0x5c - 0x4c]; int st;
	bool F_008207F0(unsigned char on);
	bool F_00820990(unsigned char on);
	bool F_00820940(unsigned char on);
	bool F_008208F0(bool on);
	bool F_00820E70(bool* out);
	bool F_00820D40(bool* out);
	bool F_00820DB0(int a);
	bool F_00820E10(char* out);
	bool F_00820F50(int a);
	bool F_008204A0(int how);
	bool F_008213C0(int a);
	bool F_00821370(int a);
	bool F_00821130(const void* buf, int* len, int flags);
	bool F_00821230(const void* buf, int* len, int flags);
	bool F_008210A0(char* buf, int* len);
	bool Connect(bool* out, const char* name);
};
int __stdcall SKT_connect_00823F6C(unsigned s, const void* name, int len);
struct Ss227_00821450 { Ss227_00821450(); ~Ss227_00821450(); void A(void* fn, unsigned s); void B(const char* s, int f); char c[0x28]; };
int __cdecl Fn227_008201C0(int);

#pragma code_seg(".text$00821450")
bool SKT_Sock_00821450::Connect(bool* out, const char* name)
{
	Ss227_00821450 ss;
	if (name) {
		ss.A((void*)Fn227_008201C0, sock);
		ss.B(name, 0);
	}
	if (SKT_connect_00823F6C(sock, (char*)this + 0x22, 0x10) != 0) {
		int e = SKT_WSAGetLastError_00823EFA();
		*out = false;
		code = SKT_Conv_0081FED0(e);
		native = e;
		if (e == 0x2733) return true;
		return false;
	} else {
		*out = true;
		st = 2;
	}
	return true;
}
#pragma code_seg()

// gm253_00820B70
int __stdcall G253_getsockopt_00823F54(unsigned s, int level, int opt, char* val, int* len);
int __stdcall G253_WSAGetLastError_00823EFA();
int __cdecl SKT_Conv_0081FED0(int e);
struct G253_Sock_00820B70 {
	virtual void v0(); virtual void v1(); virtual void v2();
	virtual void S0C();
	char pad_0xad[4]; unsigned sock; char pad_0xc[0x44 - 12]; int code; int native;
	bool F(bool* out);
};

#pragma code_seg(".text$00820B70")
bool G253_Sock_00820B70::F(bool* out)
{
	int v;
	int len = 4;
	if (G253_getsockopt_00823F54(sock, 0xffff, 0x20, (char*)&v, &len) != 0) {
		int e = G253_WSAGetLastError_00823EFA();
		code = SKT_Conv_0081FED0(e);
		native = e;
		return false;
	}
	*out = v != 0;
	return true;
}
#pragma code_seg()

// gm253_00820C60
int __stdcall G253_getsockopt_00823F54(unsigned s, int level, int opt, char* val, int* len);
int __stdcall G253_WSAGetLastError_00823EFA();
int __cdecl SKT_Conv_0081FED0(int e);
struct G253_Sock_00820C60 {
	virtual void v0(); virtual void v1(); virtual void v2();
	virtual void S0C();
	char pad_0xad[4]; unsigned sock; char pad_0xc[0x44 - 12]; int code; int native;
	bool F(bool* out);
};

#pragma code_seg(".text$00820C60")
bool G253_Sock_00820C60::F(bool* out)
{
	int v;
	int len = 4;
	if (G253_getsockopt_00823F54(sock, 0xffff, 0x10, (char*)&v, &len) != 0) {
		int e = G253_WSAGetLastError_00823EFA();
		code = SKT_Conv_0081FED0(e);
		native = e;
		return false;
	}
	*out = v == 0;
	return true;
}
#pragma code_seg()

// gm253_00820BE0
int __stdcall G253_getsockopt_00823F54(unsigned s, int level, int opt, char* val, int* len);
int __stdcall G253_WSAGetLastError_00823EFA();
int __cdecl SKT_Conv_0081FED0(int e);
struct G253_Sock_00820BE0 {
	virtual void v0(); virtual void v1(); virtual void v2();
	virtual void S0C();
	char pad_0xad[4]; unsigned sock; char pad_0xc[0x44 - 12]; int code; int native;
	bool F(bool* out, int* ling);
};

#pragma code_seg(".text$00820BE0")
bool G253_Sock_00820BE0::F(bool* out, int* ling)
{
	struct { unsigned short on; unsigned short ling; } v;
	int len = 4;
	if (G253_getsockopt_00823F54(sock, 0xffff, 0x80, (char*)&v, &len) != 0) {
		int e = G253_WSAGetLastError_00823EFA();
		code = SKT_Conv_0081FED0(e);
		native = e;
		return false;
	}
	*out = v.on != 0;
	*ling = v.ling;
	return true;
}
#pragma code_seg()

// gm253_00820CD0
int __stdcall G253_getsockopt_00823F54(unsigned s, int level, int opt, char* val, int* len);
int __stdcall G253_WSAGetLastError_00823EFA();
int __cdecl SKT_Conv_0081FED0(int e);
struct G253_Sock_00820CD0 {
	virtual void v0(); virtual void v1(); virtual void v2();
	virtual void S0C();
	char pad_0xad[4]; unsigned sock; char pad_0xc[0x44 - 12]; int code; int native;
	bool F(bool* out);
};

#pragma code_seg(".text$00820CD0")
bool G253_Sock_00820CD0::F(bool* out)
{
	int v;
	int len = 4;
	if (G253_getsockopt_00823F54(sock, 0xffff, 8, (char*)&v, &len) != 0) {
		int e = G253_WSAGetLastError_00823EFA();
		code = SKT_Conv_0081FED0(e);
		native = e;
		return false;
	}
	*out = v != 0;
	return true;
}
#pragma code_seg()

// gm253_00820EE0
int __stdcall G253_getsockopt_00823F54(unsigned s, int level, int opt, char* val, int* len);
int __stdcall G253_WSAGetLastError_00823EFA();
int __cdecl SKT_Conv_0081FED0(int e);
struct G253_Sock_00820EE0 {
	virtual void v0(); virtual void v1(); virtual void v2();
	virtual void S0C();
	char pad_0xad[4]; unsigned sock; char pad_0xc[0x44 - 12]; int code; int native;
	bool F(bool* out);
};

#pragma code_seg(".text$00820EE0")
bool G253_Sock_00820EE0::F(bool* out)
{
	int v;
	int len = 4;
	if (G253_getsockopt_00823F54(sock, 0xffff, 1, (char*)&v, &len) != 0) {
		int e = G253_WSAGetLastError_00823EFA();
		code = SKT_Conv_0081FED0(e);
		native = e;
		return false;
	}
	*out = v != 0;
	return true;
}
#pragma code_seg()

// gm261_00820840
int __stdcall SKT_setsockopt_00823F4E(unsigned s, int level, int opt, const char* val, int len);
int __stdcall SKT_getsockopt_00823F54(unsigned s, int level, int opt, char* val, int* len);
int __stdcall SKT_WSAGetLastError_00823EFA();
struct SKT_Sock {
	virtual void v0(); virtual void v1(); virtual void v2();
	virtual void S0C();
	char pad_0xad[4]; unsigned sock; char pad_0xc[0x44 - 12]; int code; int native;
	bool F_00820840(unsigned char on);
	bool F_00820FB0(char* out);
};

#pragma code_seg()
#pragma code_seg(".text$00820840")
bool SKT_Sock::F_00820840(unsigned char on)
{
	int v = on;
	if (SKT_setsockopt_00823F4E(sock, 0xffff, 1, (const char*)&v, 4) != 0) {
		int e = SKT_WSAGetLastError_00823EFA();
		code = SKT_Conv_0081FED0(e);
		native = e;
		return false;
	}
	return true;
}
#pragma code_seg()
#pragma code_seg(".text$00820FB0")
bool SKT_Sock::F_00820FB0(char* out)
{
	int len = 4;
	if (SKT_getsockopt_00823F54(sock, 0xffff, 0x1006, out, &len) != 0) {
		int e = SKT_WSAGetLastError_00823EFA();
		code = SKT_Conv_0081FED0(e);
		native = e;
		return false;
	}
	return true;
}
#pragma code_seg()

//@@block 008206D0
struct TV_008206D0 { long sec, usec; };
struct FS_008206D0 { unsigned count; unsigned arr[64]; };
struct Sock_008206D0 {
    virtual void v0(); virtual void v1();
    char pad_0xad[4]; unsigned sock; char pad_0xc[0x44 - 12]; int code; int native;
    bool Poll(unsigned ms);
};
#pragma code_seg()
#pragma code_seg(".text$008206D0")
bool Sock_008206D0::Poll(unsigned ms)
{
    TV_008206D0 tv;
    FS_008206D0 fs;
    TV_008206D0 *t = 0;
    if (ms != 0xffffffff)
    {
        tv.sec = ms / 1000;
        tv.usec = (ms % 1000) * 1000;
        t = &tv;
    }
    fs.arr[0] = sock;
    fs.count = 1;
    int r = SKT_select_00823F24(1, &fs, 0, 0, t);
    bool r_45;
    if (r == -1)
    {
        int e = SKT_WSAGetLastError_00823EFA();
        int* q = &code;
        int* w = &native;
        *q = SKT_Conv_0081FED0(e);
        *w = e;
        sock = 0xffffffff;
        r_45 = false;
    }
    else
    {
        r_45 = r != 0;
    }
    return r_45;
}
#pragma code_seg()

//@@block 008210A0
struct SKT_Sock_008210A0 {
	virtual void v0(); virtual void v1(); virtual void v2();
	virtual void S0C();
	char pad_0xad[4]; unsigned sock; char pad_0xc[0x44 - 12]; int code; int native; char pad_0x4c[0x5c - 0x4c]; int st;
	bool F_008207F0(unsigned char on);
	bool F_00820990(unsigned char on);
	bool F_00820940(unsigned char on);
	bool F_008208F0(bool on);
	bool F_00820E70(bool* out);
	bool F_00820D40(bool* out);
	bool F_00820DB0(int a);
	bool F_00820E10(char* out);
	bool F_00820F50(int a);
	bool F_008204A0(int how);
	bool F_008213C0(int a);
	bool F_00821370(int a);
	bool F_00821130(const void* buf, int* len, int flags);
	bool F_00821230(const void* buf, int* len, int flags);
	bool F_008210A0(char* buf, int* len);
};
#pragma code_seg(".text$008210A0")
bool SKT_Sock_008210A0::F_008210A0(char* buf, int* len)
{
	if (*len) {
		int r = SKT_recv_00823F5A(sock, buf, *len, 2);
		if (r == -1) {
			int e = SKT_WSAGetLastError_00823EFA();
			*len = 0;
			code = SKT_Conv_0081FED0(e);
			native = e;
			if (e == 0x2733) return true;
			return e == 0x2734 ? true : false;
		}
		if (r == 0) {
			*len = r;
			int* q = &code;
			int* w = &native;
			*q = SKT_Conv_0081FED0(0x2749);
			*w = 0x2749;
			S0C();
			return false;
		}
		*len = r;
	}
	return true;
}
#pragma code_seg()

//@@block 008211A0
typedef unsigned int uint; typedef unsigned char byte; typedef unsigned short ushort;
typedef unsigned char undefined; typedef unsigned char undefined1; typedef unsigned short undefined2;
typedef unsigned int undefined3_008211A0; typedef unsigned int undefined4; typedef unsigned long long undefined5_008211A0;
typedef unsigned long long undefined6_008211A0; typedef unsigned long long undefined7_008211A0; typedef unsigned long long undefined8;
typedef unsigned long long ulonglong_008211A0; typedef long long longlong; typedef unsigned long ulong;
typedef unsigned char uchar; typedef signed char sbyte_008211A0; typedef unsigned int uint3_008211A0;
typedef int code(...); typedef long double float10_008211A0; typedef unsigned short wchar16_008211A0; typedef int bool32_008211A0;
typedef unsigned int dword_008211A0; typedef unsigned short word; typedef unsigned int uint32_t; typedef int int32_t;
 typedef unsigned short wchar_t; typedef unsigned int size_t; extern uint ExceptionList;
typedef struct _iobuf FILE; typedef int BOOL; typedef struct _tiddata *_ptiddata_008211A0; void int3(...);
#define swi(x) ((code*)0)
#define SQRT(x) (x)
#define ROUND(x) ((longlong)(x))
#define NAN(x) ((x)!=(x))
#define LOCK() do{}while(0)
#define UNLOCK() do{}while(0)
#define in(x) 0
#define out(x,y) do{}while(0)
#define SUB11(x,o) ((uchar)((ulonglong_008211A0)(x)>>(8*(o))))
#define ZEXT11(x) ((uchar)(x))
#define SEXT11(x) ((sbyte_008211A0)(x))
#define SUB12(x,o) ((ushort)((ulonglong_008211A0)(x)>>(8*(o))))
#define ZEXT12(x) ((ushort)(x))
#define SEXT12(x) ((short)(x))
#define SUB13(x,o) ((uint)((ulonglong_008211A0)(x)>>(8*(o))))
#define ZEXT13(x) ((uint)(x))
#define SEXT13(x) ((int)(x))
#define SUB14(x,o) ((uint)((ulonglong_008211A0)(x)>>(8*(o))))
#define ZEXT14(x) ((uint)(x))
#define SEXT14(x) ((int)(x))
#define SUB15(x,o) ((ulonglong_008211A0)((ulonglong_008211A0)(x)>>(8*(o))))
#define ZEXT15(x) ((ulonglong_008211A0)(x))
#define SEXT15(x) ((longlong)(x))
#define SUB16(x,o) ((ulonglong_008211A0)((ulonglong_008211A0)(x)>>(8*(o))))
#define ZEXT16(x) ((ulonglong_008211A0)(x))
#define SEXT16(x) ((longlong)(x))
#define SUB17(x,o) ((ulonglong_008211A0)((ulonglong_008211A0)(x)>>(8*(o))))
#define ZEXT17(x) ((ulonglong_008211A0)(x))
#define SEXT17(x) ((longlong)(x))
#define SUB18(x,o) ((ulonglong_008211A0)((ulonglong_008211A0)(x)>>(8*(o))))
#define ZEXT18(x) ((ulonglong_008211A0)(x))
#define SEXT18(x) ((longlong)(x))
#define CARRY1(a,b) ((uchar)((a)+(b))<(uchar)(a))
#define SCARRY1(a,b) (0)
#define SBORROW1(a,b) (0)
#define POPCOUNT(x) (0)
#define SUB21(x,o) ((uchar)((ulonglong_008211A0)(x)>>(8*(o))))
#define ZEXT21(x) ((uchar)(x))
#define SEXT21(x) ((sbyte_008211A0)(x))
#define SUB22(x,o) ((ushort)((ulonglong_008211A0)(x)>>(8*(o))))
#define ZEXT22(x) ((ushort)(x))
#define SEXT22(x) ((short)(x))
#define SUB23(x,o) ((uint)((ulonglong_008211A0)(x)>>(8*(o))))
#define ZEXT23(x) ((uint)(x))
#define SEXT23(x) ((int)(x))
#define SUB24(x,o) ((uint)((ulonglong_008211A0)(x)>>(8*(o))))
#define ZEXT24(x) ((uint)(x))
#define SEXT24(x) ((int)(x))
#define SUB25(x,o) ((ulonglong_008211A0)((ulonglong_008211A0)(x)>>(8*(o))))
#define ZEXT25(x) ((ulonglong_008211A0)(x))
#define SEXT25(x) ((longlong)(x))
#define SUB26(x,o) ((ulonglong_008211A0)((ulonglong_008211A0)(x)>>(8*(o))))
#define ZEXT26(x) ((ulonglong_008211A0)(x))
#define SEXT26(x) ((longlong)(x))
#define SUB27(x,o) ((ulonglong_008211A0)((ulonglong_008211A0)(x)>>(8*(o))))
#define ZEXT27(x) ((ulonglong_008211A0)(x))
#define SEXT27(x) ((longlong)(x))
#define SUB28(x,o) ((ulonglong_008211A0)((ulonglong_008211A0)(x)>>(8*(o))))
#define ZEXT28(x) ((ulonglong_008211A0)(x))
#define SEXT28(x) ((longlong)(x))
#define CARRY2(a,b) ((ushort)((a)+(b))<(ushort)(a))
#define SCARRY2(a,b) (0)
#define SBORROW2(a,b) (0)
#define SUB31(x,o) ((uchar)((ulonglong_008211A0)(x)>>(8*(o))))
#define ZEXT31(x) ((uchar)(x))
#define SEXT31(x) ((sbyte_008211A0)(x))
#define SUB32(x,o) ((ushort)((ulonglong_008211A0)(x)>>(8*(o))))
#define ZEXT32(x) ((ushort)(x))
#define SEXT32(x) ((short)(x))
#define SUB33(x,o) ((uint)((ulonglong_008211A0)(x)>>(8*(o))))
#define ZEXT33(x) ((uint)(x))
#define SEXT33(x) ((int)(x))
#define SUB34(x,o) ((uint)((ulonglong_008211A0)(x)>>(8*(o))))
#define ZEXT34(x) ((uint)(x))
#define SEXT34(x) ((int)(x))
#define SUB35(x,o) ((ulonglong_008211A0)((ulonglong_008211A0)(x)>>(8*(o))))
#define ZEXT35(x) ((ulonglong_008211A0)(x))
#define SEXT35(x) ((longlong)(x))
#define SUB36(x,o) ((ulonglong_008211A0)((ulonglong_008211A0)(x)>>(8*(o))))
#define ZEXT36(x) ((ulonglong_008211A0)(x))
#define SEXT36(x) ((longlong)(x))
#define SUB37(x,o) ((ulonglong_008211A0)((ulonglong_008211A0)(x)>>(8*(o))))
#define ZEXT37(x) ((ulonglong_008211A0)(x))
#define SEXT37(x) ((longlong)(x))
#define SUB38(x,o) ((ulonglong_008211A0)((ulonglong_008211A0)(x)>>(8*(o))))
#define ZEXT38(x) ((ulonglong_008211A0)(x))
#define SEXT38(x) ((longlong)(x))
#define CARRY3(a,b) ((uint)((a)+(b))<(uint)(a))
#define SCARRY3(a,b) (0)
#define SBORROW3(a,b) (0)
#define SUB41(x,o) ((uchar)((ulonglong_008211A0)(x)>>(8*(o))))
#define ZEXT41(x) ((uchar)(x))
#define SEXT41(x) ((sbyte_008211A0)(x))
#define SUB42(x,o) ((ushort)((ulonglong_008211A0)(x)>>(8*(o))))
#define ZEXT42(x) ((ushort)(x))
#define SEXT42(x) ((short)(x))
#define SUB43(x,o) ((uint)((ulonglong_008211A0)(x)>>(8*(o))))
#define ZEXT43(x) ((uint)(x))
#define SEXT43(x) ((int)(x))
#define SUB44(x,o) ((uint)((ulonglong_008211A0)(x)>>(8*(o))))
#define ZEXT44(x) ((uint)(x))
#define SEXT44(x) ((int)(x))
#define SUB45(x,o) ((ulonglong_008211A0)((ulonglong_008211A0)(x)>>(8*(o))))
#define ZEXT45(x) ((ulonglong_008211A0)(x))
#define SEXT45(x) ((longlong)(x))
#define SUB46(x,o) ((ulonglong_008211A0)((ulonglong_008211A0)(x)>>(8*(o))))
#define ZEXT46(x) ((ulonglong_008211A0)(x))
#define SEXT46(x) ((longlong)(x))
#define SUB47(x,o) ((ulonglong_008211A0)((ulonglong_008211A0)(x)>>(8*(o))))
#define ZEXT47(x) ((ulonglong_008211A0)(x))
#define SEXT47(x) ((longlong)(x))
#define SUB48(x,o) ((ulonglong_008211A0)((ulonglong_008211A0)(x)>>(8*(o))))
#define ZEXT48(x) ((ulonglong_008211A0)(x))
#define SEXT48(x) ((longlong)(x))
#define CARRY4(a,b) ((uint)((a)+(b))<(uint)(a))
#define SCARRY4(a,b) (0)
#define SBORROW4(a,b) (0)
#define SUB51(x,o) ((uchar)((ulonglong_008211A0)(x)>>(8*(o))))
#define ZEXT51(x) ((uchar)(x))
#define SEXT51(x) ((sbyte_008211A0)(x))
#define SUB52(x,o) ((ushort)((ulonglong_008211A0)(x)>>(8*(o))))
#define ZEXT52(x) ((ushort)(x))
#define SEXT52(x) ((short)(x))
#define SUB53(x,o) ((uint)((ulonglong_008211A0)(x)>>(8*(o))))
#define ZEXT53(x) ((uint)(x))
#define SEXT53(x) ((int)(x))
#define SUB54(x,o) ((uint)((ulonglong_008211A0)(x)>>(8*(o))))
#define ZEXT54(x) ((uint)(x))
#define SEXT54(x) ((int)(x))
#define SUB55(x,o) ((ulonglong_008211A0)((ulonglong_008211A0)(x)>>(8*(o))))
#define ZEXT55(x) ((ulonglong_008211A0)(x))
#define SEXT55(x) ((longlong)(x))
#define SUB56(x,o) ((ulonglong_008211A0)((ulonglong_008211A0)(x)>>(8*(o))))
#define ZEXT56(x) ((ulonglong_008211A0)(x))
#define SEXT56(x) ((longlong)(x))
#define SUB57(x,o) ((ulonglong_008211A0)((ulonglong_008211A0)(x)>>(8*(o))))
#define ZEXT57(x) ((ulonglong_008211A0)(x))
#define SEXT57(x) ((longlong)(x))
#define SUB58(x,o) ((ulonglong_008211A0)((ulonglong_008211A0)(x)>>(8*(o))))
#define ZEXT58(x) ((ulonglong_008211A0)(x))
#define SEXT58(x) ((longlong)(x))
#define CARRY5(a,b) ((ulonglong_008211A0)((a)+(b))<(ulonglong_008211A0)(a))
#define SCARRY5(a,b) (0)
#define SBORROW5(a,b) (0)
#define SUB61(x,o) ((uchar)((ulonglong_008211A0)(x)>>(8*(o))))
#define ZEXT61(x) ((uchar)(x))
#define SEXT61(x) ((sbyte_008211A0)(x))
#define SUB62(x,o) ((ushort)((ulonglong_008211A0)(x)>>(8*(o))))
#define ZEXT62(x) ((ushort)(x))
#define SEXT62(x) ((short)(x))
#define SUB63(x,o) ((uint)((ulonglong_008211A0)(x)>>(8*(o))))
#define ZEXT63(x) ((uint)(x))
#define SEXT63(x) ((int)(x))
#define SUB64(x,o) ((uint)((ulonglong_008211A0)(x)>>(8*(o))))
#define ZEXT64(x) ((uint)(x))
#define SEXT64(x) ((int)(x))
#define SUB65(x,o) ((ulonglong_008211A0)((ulonglong_008211A0)(x)>>(8*(o))))
#define ZEXT65(x) ((ulonglong_008211A0)(x))
#define SEXT65(x) ((longlong)(x))
#define SUB66(x,o) ((ulonglong_008211A0)((ulonglong_008211A0)(x)>>(8*(o))))
#define ZEXT66(x) ((ulonglong_008211A0)(x))
#define SEXT66(x) ((longlong)(x))
#define SUB67(x,o) ((ulonglong_008211A0)((ulonglong_008211A0)(x)>>(8*(o))))
#define ZEXT67(x) ((ulonglong_008211A0)(x))
#define SEXT67(x) ((longlong)(x))
#define SUB68(x,o) ((ulonglong_008211A0)((ulonglong_008211A0)(x)>>(8*(o))))
#define ZEXT68(x) ((ulonglong_008211A0)(x))
#define SEXT68(x) ((longlong)(x))
#define CARRY6(a,b) ((ulonglong_008211A0)((a)+(b))<(ulonglong_008211A0)(a))
#define SCARRY6(a,b) (0)
#define SBORROW6(a,b) (0)
#define SUB71(x,o) ((uchar)((ulonglong_008211A0)(x)>>(8*(o))))
#define ZEXT71(x) ((uchar)(x))
#define SEXT71(x) ((sbyte_008211A0)(x))
#define SUB72(x,o) ((ushort)((ulonglong_008211A0)(x)>>(8*(o))))
#define ZEXT72(x) ((ushort)(x))
#define SEXT72(x) ((short)(x))
#define SUB73(x,o) ((uint)((ulonglong_008211A0)(x)>>(8*(o))))
#define ZEXT73(x) ((uint)(x))
#define SEXT73(x) ((int)(x))
#define SUB74(x,o) ((uint)((ulonglong_008211A0)(x)>>(8*(o))))
#define ZEXT74(x) ((uint)(x))
#define SEXT74(x) ((int)(x))
#define SUB75(x,o) ((ulonglong_008211A0)((ulonglong_008211A0)(x)>>(8*(o))))
#define ZEXT75(x) ((ulonglong_008211A0)(x))
#define SEXT75(x) ((longlong)(x))
#define SUB76(x,o) ((ulonglong_008211A0)((ulonglong_008211A0)(x)>>(8*(o))))
#define ZEXT76(x) ((ulonglong_008211A0)(x))
#define SEXT76(x) ((longlong)(x))
#define SUB77(x,o) ((ulonglong_008211A0)((ulonglong_008211A0)(x)>>(8*(o))))
#define ZEXT77(x) ((ulonglong_008211A0)(x))
#define SEXT77(x) ((longlong)(x))
#define SUB78(x,o) ((ulonglong_008211A0)((ulonglong_008211A0)(x)>>(8*(o))))
#define ZEXT78(x) ((ulonglong_008211A0)(x))
#define SEXT78(x) ((longlong)(x))
#define CARRY7(a,b) ((ulonglong_008211A0)((a)+(b))<(ulonglong_008211A0)(a))
#define SCARRY7(a,b) (0)
#define SBORROW7(a,b) (0)
#define SUB81(x,o) ((uchar)((ulonglong_008211A0)(x)>>(8*(o))))
#define ZEXT81(x) ((uchar)(x))
#define SEXT81(x) ((sbyte_008211A0)(x))
#define SUB82(x,o) ((ushort)((ulonglong_008211A0)(x)>>(8*(o))))
#define ZEXT82(x) ((ushort)(x))
#define SEXT82(x) ((short)(x))
#define SUB83(x,o) ((uint)((ulonglong_008211A0)(x)>>(8*(o))))
#define ZEXT83(x) ((uint)(x))
#define SEXT83(x) ((int)(x))
#define SUB84(x,o) ((uint)((ulonglong_008211A0)(x)>>(8*(o))))
#define ZEXT84(x) ((uint)(x))
#define SEXT84(x) ((int)(x))
#define SUB85(x,o) ((ulonglong_008211A0)((ulonglong_008211A0)(x)>>(8*(o))))
#define ZEXT85(x) ((ulonglong_008211A0)(x))
#define SEXT85(x) ((longlong)(x))
#define SUB86(x,o) ((ulonglong_008211A0)((ulonglong_008211A0)(x)>>(8*(o))))
#define ZEXT86(x) ((ulonglong_008211A0)(x))
#define SEXT86(x) ((longlong)(x))
#define SUB87(x,o) ((ulonglong_008211A0)((ulonglong_008211A0)(x)>>(8*(o))))
#define ZEXT87(x) ((ulonglong_008211A0)(x))
#define SEXT87(x) ((longlong)(x))
#define SUB88(x,o) ((ulonglong_008211A0)((ulonglong_008211A0)(x)>>(8*(o))))
#define ZEXT88(x) ((ulonglong_008211A0)(x))
#define SEXT88(x) ((longlong)(x))
#define CARRY8(a,b) ((ulonglong_008211A0)((a)+(b))<(ulonglong_008211A0)(a))
#define SCARRY8(a,b) (0)
#define SBORROW8(a,b) (0)
undefined4 __fastcall FUN_00820260(int *arg1, int _edx, undefined4 arg2, undefined4 arg3, int arg4);
undefined4 __fastcall FUN_008203a0(int *arg1, int _edx, int arg2);
undefined4 __fastcall FUN_008204a0(int arg1, int _edx, int arg2);
undefined4 __fastcall FUN_00820cd0(int arg1, int _edx, undefined4 arg2);
undefined4 __fastcall FUN_00820d40(int arg1, int _edx, undefined4 arg2);
undefined4 __fastcall FUN_00820db0(int arg1, int _edx, char *arg2);
undefined4 __fastcall FUN_00820e10(int arg1, int _edx, char *arg2);
undefined4 __fastcall FUN_00820e70(int arg1, int _edx, undefined4 arg2);
undefined4 __fastcall FUN_00820ee0(int arg1, int _edx, undefined4 arg2);
undefined4 __fastcall FUN_00820f50(int arg1, int _edx, char *arg2);
undefined4 __fastcall FUN_00820fb0(int arg1, int _edx, char *arg2);
bool __fastcall FUN_00821010(int *arg1, int _edx, char *arg2, int *arg3);
bool __fastcall FUN_008210a0(int *arg1, int _edx, char *arg2, int *arg3);
bool __fastcall FUN_00821130(int arg1, int _edx, char *arg2, int *arg3, int arg4);
bool __fastcall FUN_008211a0(int *arg1, int _edx, char *arg2, int *arg3);
bool __fastcall FUN_00821230(int arg1, int _edx, char *arg2, int *arg3, uint arg4);
undefined4 __fastcall FUN_00821320(int arg1);
uint FUN_0081fed0(...);
uint FUN_009133da(...);
uint FUN_009134d6(...);
typedef uint HWND;
typedef uint SOCKET_008211A0;
extern uint SVar1_008211A0;
extern uint uVar3_008211A0;
extern uint iVar2_008211A0;
extern uint _param_2_008211A0;
/* mac: cRZNetSocket::Notification (mac 005338ac, const) */

struct V0_008211A0 { virtual int s0(); virtual int s1(); virtual int s2(); virtual int s3(); virtual int s4(); virtual int s5(); virtual int s6(); virtual int s7(); virtual int s8(); virtual int s9(); virtual int s10(); virtual int s11(); virtual int s12(); virtual int s13(); virtual int s14(); virtual int s15(); virtual int s16(); virtual int s17(); virtual int s18(); virtual int s19(); virtual int s20(); virtual int s21(); virtual int s22(); virtual int s23(); virtual int s24(); virtual int s25(); virtual int s26(); virtual int s27(); virtual int s28(); virtual int s29(); virtual int s30(); virtual int s31(); virtual int s32(); virtual int s33(); virtual int s34(); virtual int s35(); virtual int s36(); virtual int s37(); virtual int s38(); virtual int s39(); virtual int s40(); virtual int s41(); virtual int s42(); virtual int s43(); virtual int s44(); virtual int s45(); virtual int s46(); virtual int s47(); virtual int s48(); virtual int s49(); virtual int s50(); virtual int s51(); virtual int s52(); virtual int s53(); virtual int s54(); virtual int s55(); virtual int s56(); virtual int s57(); virtual int s58(); virtual int s59(); virtual int s60(); virtual int s61(); virtual int s62(); virtual int s63(); virtual int s64(); virtual int s65(); virtual int s66(); virtual int s67(); virtual int s68(); virtual int s69(); virtual int s70(); virtual int s71(); virtual int s72(); virtual int s73(); virtual int s74(); virtual int s75(); virtual int s76(); virtual int s77(); virtual int s78(); virtual int s79(); virtual int s80(); virtual int s81(); virtual int s82(); virtual int s83(); virtual int s84(); virtual int s85(); virtual int s86(); virtual int s87(); virtual int s88(); virtual int s89(); virtual int s90(); virtual int s91(); virtual int s92(); virtual int s93(); virtual int s94(); virtual int s95(); virtual int s96(); virtual int s97(); virtual int s98(); virtual int s99(); virtual int s100(); virtual int s101(); virtual int s102(); virtual int s103(); virtual int s104(); virtual int s105(); virtual int s106(); virtual int s107(); virtual int s108(); virtual int s109(); virtual int s110(); virtual int s111(); virtual int s112(); virtual int s113(); virtual int s114(); virtual int s115(); virtual int s116(); virtual int s117(); virtual int s118(); virtual int s119(); virtual int s120(); virtual int s121(); virtual int s122(); virtual int s123(); virtual int s124(); virtual int s125(); virtual int s126(); virtual int s127(); };
struct V1_008211A0 { virtual int s0(int); virtual int s1(int); virtual int s2(int); virtual int s3(int); virtual int s4(int); virtual int s5(int); virtual int s6(int); virtual int s7(int); virtual int s8(int); virtual int s9(int); virtual int s10(int); virtual int s11(int); virtual int s12(int); virtual int s13(int); virtual int s14(int); virtual int s15(int); virtual int s16(int); virtual int s17(int); virtual int s18(int); virtual int s19(int); virtual int s20(int); virtual int s21(int); virtual int s22(int); virtual int s23(int); virtual int s24(int); virtual int s25(int); virtual int s26(int); virtual int s27(int); virtual int s28(int); virtual int s29(int); virtual int s30(int); virtual int s31(int); virtual int s32(int); virtual int s33(int); virtual int s34(int); virtual int s35(int); virtual int s36(int); virtual int s37(int); virtual int s38(int); virtual int s39(int); virtual int s40(int); virtual int s41(int); virtual int s42(int); virtual int s43(int); virtual int s44(int); virtual int s45(int); virtual int s46(int); virtual int s47(int); virtual int s48(int); virtual int s49(int); virtual int s50(int); virtual int s51(int); virtual int s52(int); virtual int s53(int); virtual int s54(int); virtual int s55(int); virtual int s56(int); virtual int s57(int); virtual int s58(int); virtual int s59(int); virtual int s60(int); virtual int s61(int); virtual int s62(int); virtual int s63(int); virtual int s64(int); virtual int s65(int); virtual int s66(int); virtual int s67(int); virtual int s68(int); virtual int s69(int); virtual int s70(int); virtual int s71(int); virtual int s72(int); virtual int s73(int); virtual int s74(int); virtual int s75(int); virtual int s76(int); virtual int s77(int); virtual int s78(int); virtual int s79(int); virtual int s80(int); virtual int s81(int); virtual int s82(int); virtual int s83(int); virtual int s84(int); virtual int s85(int); virtual int s86(int); virtual int s87(int); virtual int s88(int); virtual int s89(int); virtual int s90(int); virtual int s91(int); virtual int s92(int); virtual int s93(int); virtual int s94(int); virtual int s95(int); virtual int s96(int); virtual int s97(int); virtual int s98(int); virtual int s99(int); virtual int s100(int); virtual int s101(int); virtual int s102(int); virtual int s103(int); virtual int s104(int); virtual int s105(int); virtual int s106(int); virtual int s107(int); virtual int s108(int); virtual int s109(int); virtual int s110(int); virtual int s111(int); virtual int s112(int); virtual int s113(int); virtual int s114(int); virtual int s115(int); virtual int s116(int); virtual int s117(int); virtual int s118(int); virtual int s119(int); virtual int s120(int); virtual int s121(int); virtual int s122(int); virtual int s123(int); virtual int s124(int); virtual int s125(int); virtual int s126(int); virtual int s127(int); };
struct V2_008211A0 { virtual int s0(int,int); virtual int s1(int,int); virtual int s2(int,int); virtual int s3(int,int); virtual int s4(int,int); virtual int s5(int,int); virtual int s6(int,int); virtual int s7(int,int); virtual int s8(int,int); virtual int s9(int,int); virtual int s10(int,int); virtual int s11(int,int); virtual int s12(int,int); virtual int s13(int,int); virtual int s14(int,int); virtual int s15(int,int); virtual int s16(int,int); virtual int s17(int,int); virtual int s18(int,int); virtual int s19(int,int); virtual int s20(int,int); virtual int s21(int,int); virtual int s22(int,int); virtual int s23(int,int); virtual int s24(int,int); virtual int s25(int,int); virtual int s26(int,int); virtual int s27(int,int); virtual int s28(int,int); virtual int s29(int,int); virtual int s30(int,int); virtual int s31(int,int); virtual int s32(int,int); virtual int s33(int,int); virtual int s34(int,int); virtual int s35(int,int); virtual int s36(int,int); virtual int s37(int,int); virtual int s38(int,int); virtual int s39(int,int); virtual int s40(int,int); virtual int s41(int,int); virtual int s42(int,int); virtual int s43(int,int); virtual int s44(int,int); virtual int s45(int,int); virtual int s46(int,int); virtual int s47(int,int); virtual int s48(int,int); virtual int s49(int,int); virtual int s50(int,int); virtual int s51(int,int); virtual int s52(int,int); virtual int s53(int,int); virtual int s54(int,int); virtual int s55(int,int); virtual int s56(int,int); virtual int s57(int,int); virtual int s58(int,int); virtual int s59(int,int); virtual int s60(int,int); virtual int s61(int,int); virtual int s62(int,int); virtual int s63(int,int); virtual int s64(int,int); virtual int s65(int,int); virtual int s66(int,int); virtual int s67(int,int); virtual int s68(int,int); virtual int s69(int,int); virtual int s70(int,int); virtual int s71(int,int); virtual int s72(int,int); virtual int s73(int,int); virtual int s74(int,int); virtual int s75(int,int); virtual int s76(int,int); virtual int s77(int,int); virtual int s78(int,int); virtual int s79(int,int); virtual int s80(int,int); virtual int s81(int,int); virtual int s82(int,int); virtual int s83(int,int); virtual int s84(int,int); virtual int s85(int,int); virtual int s86(int,int); virtual int s87(int,int); virtual int s88(int,int); virtual int s89(int,int); virtual int s90(int,int); virtual int s91(int,int); virtual int s92(int,int); virtual int s93(int,int); virtual int s94(int,int); virtual int s95(int,int); virtual int s96(int,int); virtual int s97(int,int); virtual int s98(int,int); virtual int s99(int,int); virtual int s100(int,int); virtual int s101(int,int); virtual int s102(int,int); virtual int s103(int,int); virtual int s104(int,int); virtual int s105(int,int); virtual int s106(int,int); virtual int s107(int,int); virtual int s108(int,int); virtual int s109(int,int); virtual int s110(int,int); virtual int s111(int,int); virtual int s112(int,int); virtual int s113(int,int); virtual int s114(int,int); virtual int s115(int,int); virtual int s116(int,int); virtual int s117(int,int); virtual int s118(int,int); virtual int s119(int,int); virtual int s120(int,int); virtual int s121(int,int); virtual int s122(int,int); virtual int s123(int,int); virtual int s124(int,int); virtual int s125(int,int); virtual int s126(int,int); virtual int s127(int,int); };
struct V3_008211A0 { virtual int s0(int,int,int); virtual int s1(int,int,int); virtual int s2(int,int,int); virtual int s3(int,int,int); virtual int s4(int,int,int); virtual int s5(int,int,int); virtual int s6(int,int,int); virtual int s7(int,int,int); virtual int s8(int,int,int); virtual int s9(int,int,int); virtual int s10(int,int,int); virtual int s11(int,int,int); virtual int s12(int,int,int); virtual int s13(int,int,int); virtual int s14(int,int,int); virtual int s15(int,int,int); virtual int s16(int,int,int); virtual int s17(int,int,int); virtual int s18(int,int,int); virtual int s19(int,int,int); virtual int s20(int,int,int); virtual int s21(int,int,int); virtual int s22(int,int,int); virtual int s23(int,int,int); virtual int s24(int,int,int); virtual int s25(int,int,int); virtual int s26(int,int,int); virtual int s27(int,int,int); virtual int s28(int,int,int); virtual int s29(int,int,int); virtual int s30(int,int,int); virtual int s31(int,int,int); virtual int s32(int,int,int); virtual int s33(int,int,int); virtual int s34(int,int,int); virtual int s35(int,int,int); virtual int s36(int,int,int); virtual int s37(int,int,int); virtual int s38(int,int,int); virtual int s39(int,int,int); virtual int s40(int,int,int); virtual int s41(int,int,int); virtual int s42(int,int,int); virtual int s43(int,int,int); virtual int s44(int,int,int); virtual int s45(int,int,int); virtual int s46(int,int,int); virtual int s47(int,int,int); virtual int s48(int,int,int); virtual int s49(int,int,int); virtual int s50(int,int,int); virtual int s51(int,int,int); virtual int s52(int,int,int); virtual int s53(int,int,int); virtual int s54(int,int,int); virtual int s55(int,int,int); virtual int s56(int,int,int); virtual int s57(int,int,int); virtual int s58(int,int,int); virtual int s59(int,int,int); virtual int s60(int,int,int); virtual int s61(int,int,int); virtual int s62(int,int,int); virtual int s63(int,int,int); virtual int s64(int,int,int); virtual int s65(int,int,int); virtual int s66(int,int,int); virtual int s67(int,int,int); virtual int s68(int,int,int); virtual int s69(int,int,int); virtual int s70(int,int,int); virtual int s71(int,int,int); virtual int s72(int,int,int); virtual int s73(int,int,int); virtual int s74(int,int,int); virtual int s75(int,int,int); virtual int s76(int,int,int); virtual int s77(int,int,int); virtual int s78(int,int,int); virtual int s79(int,int,int); virtual int s80(int,int,int); virtual int s81(int,int,int); virtual int s82(int,int,int); virtual int s83(int,int,int); virtual int s84(int,int,int); virtual int s85(int,int,int); virtual int s86(int,int,int); virtual int s87(int,int,int); virtual int s88(int,int,int); virtual int s89(int,int,int); virtual int s90(int,int,int); virtual int s91(int,int,int); virtual int s92(int,int,int); virtual int s93(int,int,int); virtual int s94(int,int,int); virtual int s95(int,int,int); virtual int s96(int,int,int); virtual int s97(int,int,int); virtual int s98(int,int,int); virtual int s99(int,int,int); virtual int s100(int,int,int); virtual int s101(int,int,int); virtual int s102(int,int,int); virtual int s103(int,int,int); virtual int s104(int,int,int); virtual int s105(int,int,int); virtual int s106(int,int,int); virtual int s107(int,int,int); virtual int s108(int,int,int); virtual int s109(int,int,int); virtual int s110(int,int,int); virtual int s111(int,int,int); virtual int s112(int,int,int); virtual int s113(int,int,int); virtual int s114(int,int,int); virtual int s115(int,int,int); virtual int s116(int,int,int); virtual int s117(int,int,int); virtual int s118(int,int,int); virtual int s119(int,int,int); virtual int s120(int,int,int); virtual int s121(int,int,int); virtual int s122(int,int,int); virtual int s123(int,int,int); virtual int s124(int,int,int); virtual int s125(int,int,int); virtual int s126(int,int,int); virtual int s127(int,int,int); };
struct V4_008211A0 { virtual int s0(int,int,int,int); virtual int s1(int,int,int,int); virtual int s2(int,int,int,int); virtual int s3(int,int,int,int); virtual int s4(int,int,int,int); virtual int s5(int,int,int,int); virtual int s6(int,int,int,int); virtual int s7(int,int,int,int); virtual int s8(int,int,int,int); virtual int s9(int,int,int,int); virtual int s10(int,int,int,int); virtual int s11(int,int,int,int); virtual int s12(int,int,int,int); virtual int s13(int,int,int,int); virtual int s14(int,int,int,int); virtual int s15(int,int,int,int); virtual int s16(int,int,int,int); virtual int s17(int,int,int,int); virtual int s18(int,int,int,int); virtual int s19(int,int,int,int); virtual int s20(int,int,int,int); virtual int s21(int,int,int,int); virtual int s22(int,int,int,int); virtual int s23(int,int,int,int); virtual int s24(int,int,int,int); virtual int s25(int,int,int,int); virtual int s26(int,int,int,int); virtual int s27(int,int,int,int); virtual int s28(int,int,int,int); virtual int s29(int,int,int,int); virtual int s30(int,int,int,int); virtual int s31(int,int,int,int); virtual int s32(int,int,int,int); virtual int s33(int,int,int,int); virtual int s34(int,int,int,int); virtual int s35(int,int,int,int); virtual int s36(int,int,int,int); virtual int s37(int,int,int,int); virtual int s38(int,int,int,int); virtual int s39(int,int,int,int); virtual int s40(int,int,int,int); virtual int s41(int,int,int,int); virtual int s42(int,int,int,int); virtual int s43(int,int,int,int); virtual int s44(int,int,int,int); virtual int s45(int,int,int,int); virtual int s46(int,int,int,int); virtual int s47(int,int,int,int); virtual int s48(int,int,int,int); virtual int s49(int,int,int,int); virtual int s50(int,int,int,int); virtual int s51(int,int,int,int); virtual int s52(int,int,int,int); virtual int s53(int,int,int,int); virtual int s54(int,int,int,int); virtual int s55(int,int,int,int); virtual int s56(int,int,int,int); virtual int s57(int,int,int,int); virtual int s58(int,int,int,int); virtual int s59(int,int,int,int); virtual int s60(int,int,int,int); virtual int s61(int,int,int,int); virtual int s62(int,int,int,int); virtual int s63(int,int,int,int); virtual int s64(int,int,int,int); virtual int s65(int,int,int,int); virtual int s66(int,int,int,int); virtual int s67(int,int,int,int); virtual int s68(int,int,int,int); virtual int s69(int,int,int,int); virtual int s70(int,int,int,int); virtual int s71(int,int,int,int); virtual int s72(int,int,int,int); virtual int s73(int,int,int,int); virtual int s74(int,int,int,int); virtual int s75(int,int,int,int); virtual int s76(int,int,int,int); virtual int s77(int,int,int,int); virtual int s78(int,int,int,int); virtual int s79(int,int,int,int); virtual int s80(int,int,int,int); virtual int s81(int,int,int,int); virtual int s82(int,int,int,int); virtual int s83(int,int,int,int); virtual int s84(int,int,int,int); virtual int s85(int,int,int,int); virtual int s86(int,int,int,int); virtual int s87(int,int,int,int); virtual int s88(int,int,int,int); virtual int s89(int,int,int,int); virtual int s90(int,int,int,int); virtual int s91(int,int,int,int); virtual int s92(int,int,int,int); virtual int s93(int,int,int,int); virtual int s94(int,int,int,int); virtual int s95(int,int,int,int); virtual int s96(int,int,int,int); virtual int s97(int,int,int,int); virtual int s98(int,int,int,int); virtual int s99(int,int,int,int); virtual int s100(int,int,int,int); virtual int s101(int,int,int,int); virtual int s102(int,int,int,int); virtual int s103(int,int,int,int); virtual int s104(int,int,int,int); virtual int s105(int,int,int,int); virtual int s106(int,int,int,int); virtual int s107(int,int,int,int); virtual int s108(int,int,int,int); virtual int s109(int,int,int,int); virtual int s110(int,int,int,int); virtual int s111(int,int,int,int); virtual int s112(int,int,int,int); virtual int s113(int,int,int,int); virtual int s114(int,int,int,int); virtual int s115(int,int,int,int); virtual int s116(int,int,int,int); virtual int s117(int,int,int,int); virtual int s118(int,int,int,int); virtual int s119(int,int,int,int); virtual int s120(int,int,int,int); virtual int s121(int,int,int,int); virtual int s122(int,int,int,int); virtual int s123(int,int,int,int); virtual int s124(int,int,int,int); virtual int s125(int,int,int,int); virtual int s126(int,int,int,int); virtual int s127(int,int,int,int); };
struct V5_008211A0 { virtual int s0(int,int,int,int,int); virtual int s1(int,int,int,int,int); virtual int s2(int,int,int,int,int); virtual int s3(int,int,int,int,int); virtual int s4(int,int,int,int,int); virtual int s5(int,int,int,int,int); virtual int s6(int,int,int,int,int); virtual int s7(int,int,int,int,int); virtual int s8(int,int,int,int,int); virtual int s9(int,int,int,int,int); virtual int s10(int,int,int,int,int); virtual int s11(int,int,int,int,int); virtual int s12(int,int,int,int,int); virtual int s13(int,int,int,int,int); virtual int s14(int,int,int,int,int); virtual int s15(int,int,int,int,int); virtual int s16(int,int,int,int,int); virtual int s17(int,int,int,int,int); virtual int s18(int,int,int,int,int); virtual int s19(int,int,int,int,int); virtual int s20(int,int,int,int,int); virtual int s21(int,int,int,int,int); virtual int s22(int,int,int,int,int); virtual int s23(int,int,int,int,int); virtual int s24(int,int,int,int,int); virtual int s25(int,int,int,int,int); virtual int s26(int,int,int,int,int); virtual int s27(int,int,int,int,int); virtual int s28(int,int,int,int,int); virtual int s29(int,int,int,int,int); virtual int s30(int,int,int,int,int); virtual int s31(int,int,int,int,int); virtual int s32(int,int,int,int,int); virtual int s33(int,int,int,int,int); virtual int s34(int,int,int,int,int); virtual int s35(int,int,int,int,int); virtual int s36(int,int,int,int,int); virtual int s37(int,int,int,int,int); virtual int s38(int,int,int,int,int); virtual int s39(int,int,int,int,int); virtual int s40(int,int,int,int,int); virtual int s41(int,int,int,int,int); virtual int s42(int,int,int,int,int); virtual int s43(int,int,int,int,int); virtual int s44(int,int,int,int,int); virtual int s45(int,int,int,int,int); virtual int s46(int,int,int,int,int); virtual int s47(int,int,int,int,int); virtual int s48(int,int,int,int,int); virtual int s49(int,int,int,int,int); virtual int s50(int,int,int,int,int); virtual int s51(int,int,int,int,int); virtual int s52(int,int,int,int,int); virtual int s53(int,int,int,int,int); virtual int s54(int,int,int,int,int); virtual int s55(int,int,int,int,int); virtual int s56(int,int,int,int,int); virtual int s57(int,int,int,int,int); virtual int s58(int,int,int,int,int); virtual int s59(int,int,int,int,int); virtual int s60(int,int,int,int,int); virtual int s61(int,int,int,int,int); virtual int s62(int,int,int,int,int); virtual int s63(int,int,int,int,int); virtual int s64(int,int,int,int,int); virtual int s65(int,int,int,int,int); virtual int s66(int,int,int,int,int); virtual int s67(int,int,int,int,int); virtual int s68(int,int,int,int,int); virtual int s69(int,int,int,int,int); virtual int s70(int,int,int,int,int); virtual int s71(int,int,int,int,int); virtual int s72(int,int,int,int,int); virtual int s73(int,int,int,int,int); virtual int s74(int,int,int,int,int); virtual int s75(int,int,int,int,int); virtual int s76(int,int,int,int,int); virtual int s77(int,int,int,int,int); virtual int s78(int,int,int,int,int); virtual int s79(int,int,int,int,int); virtual int s80(int,int,int,int,int); virtual int s81(int,int,int,int,int); virtual int s82(int,int,int,int,int); virtual int s83(int,int,int,int,int); virtual int s84(int,int,int,int,int); virtual int s85(int,int,int,int,int); virtual int s86(int,int,int,int,int); virtual int s87(int,int,int,int,int); virtual int s88(int,int,int,int,int); virtual int s89(int,int,int,int,int); virtual int s90(int,int,int,int,int); virtual int s91(int,int,int,int,int); virtual int s92(int,int,int,int,int); virtual int s93(int,int,int,int,int); virtual int s94(int,int,int,int,int); virtual int s95(int,int,int,int,int); virtual int s96(int,int,int,int,int); virtual int s97(int,int,int,int,int); virtual int s98(int,int,int,int,int); virtual int s99(int,int,int,int,int); virtual int s100(int,int,int,int,int); virtual int s101(int,int,int,int,int); virtual int s102(int,int,int,int,int); virtual int s103(int,int,int,int,int); virtual int s104(int,int,int,int,int); virtual int s105(int,int,int,int,int); virtual int s106(int,int,int,int,int); virtual int s107(int,int,int,int,int); virtual int s108(int,int,int,int,int); virtual int s109(int,int,int,int,int); virtual int s110(int,int,int,int,int); virtual int s111(int,int,int,int,int); virtual int s112(int,int,int,int,int); virtual int s113(int,int,int,int,int); virtual int s114(int,int,int,int,int); virtual int s115(int,int,int,int,int); virtual int s116(int,int,int,int,int); virtual int s117(int,int,int,int,int); virtual int s118(int,int,int,int,int); virtual int s119(int,int,int,int,int); virtual int s120(int,int,int,int,int); virtual int s121(int,int,int,int,int); virtual int s122(int,int,int,int,int); virtual int s123(int,int,int,int,int); virtual int s124(int,int,int,int,int); virtual int s125(int,int,int,int,int); virtual int s126(int,int,int,int,int); virtual int s127(int,int,int,int,int); };
#define VC0(o,n) ((V0_008211A0*)(o))->s##n()
#define VC1(o,n,a0) ((V1_008211A0*)(o))->s##n((int)(a0))
#define VC2(o,n,a0,a1) ((V2_008211A0*)(o))->s##n((int)(a0),(int)(a1))
#define VC3(o,n,a0,a1,a2) ((V3_008211A0*)(o))->s##n((int)(a0),(int)(a1),(int)(a2))
#define VC4(o,n,a0,a1,a2,a3) ((V4_008211A0*)(o))->s##n((int)(a0),(int)(a1),(int)(a2),(int)(a3))
#define VC5(o,n,a0,a1,a2,a3,a4) ((V5_008211A0*)(o))->s##n((int)(a0),(int)(a1),(int)(a2),(int)(a3),(int)(a4))
int recv_008211A0(...);
int WSAGetLastError_008211A0(...);
int __stdcall SKT_recv_008211A0(int s, char* buf, int len, int flags);
int __stdcall SKT_WSAGetLastError_008211A0();
struct SKT_Sock_008211A0 {
	virtual void v0(); virtual void v1(); virtual void v2();
	virtual void S0C();
	char pad_0xad[4]; unsigned sock; char pad_0xc[0x44 - 12]; int code; int native;
	bool F_008211A0(char* buf, int* len);
};
#pragma code_seg(".text$008211A0")
bool SKT_Sock_008211A0::F_008211A0(char* buf, int* len)
{
	if (*len) {
		int r = SKT_recv_008211A0(sock, buf, *len, 1);
		if (r == -1) {
			int e = SKT_WSAGetLastError_008211A0();
			*len = 0;
			code = SKT_Conv_0081FED0(e);
			native = e;
			if (e == 0x2733) return true;
			return e == 0x2734 ? true : false;
		}
		if (r == 0) {
			*len = r;
			int* q = &code;
			int* w = &native;
			*q = SKT_Conv_0081FED0(0x2749);
			*w = 0x2749;
			S0C();
			return false;
		}
		*len = r;
	}
	return true;
}
#pragma code_seg()

//@@block 00820590
int __stdcall gm1273_getpeername_00823F42_00820590(unsigned s, void *name, int *namelen);
struct gm1273_Sock_00820590 {
	virtual void v0(); virtual void v1(); virtual void v2();
	virtual void S0C();
	char pad_0xad[4]; unsigned sock; char pad_0xc[0x44 - 12]; int code; int native;
	bool F_00820590(void *addr, unsigned *s);
};
#pragma code_seg(".text$00820590")
bool gm1273_Sock_00820590::F_00820590(void *addr, unsigned *s)
{
	int len = 0x10;
	if (gm1273_getpeername_00823F42_00820590(*s, addr, &len) != 0) {
		int e = SKT_WSAGetLastError_00823EFA();
		code = SKT_Conv_0081FED0(e);
		native = e;
		return false;
	}
	return true;
}
#pragma code_seg()

typedef unsigned int SOCKET_008205E0;
struct timeval_008205E0 { long tv_sec; long tv_usec; };
struct fd_set_008205E0 { unsigned fd_count; SOCKET_008205E0 fd_array[64]; };
extern "C" int __stdcall select(int n, fd_set_008205E0 *r, fd_set_008205E0 *w, fd_set_008205E0 *e, const timeval_008205E0 *t);
extern "C" int __stdcall WSAGetLastError_008205E0(void);
extern "C" int __stdcall ioctlsocket_008205E0(SOCKET_008205E0 s, long cmd, unsigned long *arg);
struct Sock_008205E0 { char pad_u1[8]; SOCKET_008205E0 s; char pad_0xc[0x38]; int code; int native;
  bool GetWaitingDataSize(unsigned long *out, unsigned ms); };
#pragma code_seg(".text$008205E0")
bool Sock_008205E0::GetWaitingDataSize(unsigned long *out, unsigned ms)
{
    if (ms) {
        timeval_008205E0 tv;
        timeval_008205E0 *ptv = 0;
        if (ms != 0xffffffff) {
            tv.tv_sec = ms / 1000;
            tv.tv_usec = (ms % 1000) * 1000;
            ptv = &tv;
        }
        fd_set_008205E0 fds;
        fds.fd_array[0] = s;
        fds.fd_count = 1;
        int r = select(1, &fds, 0, 0, ptv);
        if (r == -1) {
            int e = WSAGetLastError_008205E0();
            code = SKT_Conv_0081FED0(e);
            native = e;
            return false;
        }
        if (r == 0) {
            *out = 0;
            return true;
        }
    }
    if (ioctlsocket_008205E0(s, 0x4004667f, out)) {
        *out = 0;
        int e = WSAGetLastError_008205E0();
        code = SKT_Conv_0081FED0(e);
        native = e;
        return false;
    }
    return true;
}
#pragma code_seg()
// submitted: r1-a; model claude-fable-5-2
// merge-into: src/game/cRZNetSocket/SKT_0081FED0_M.cpp
// merge-vas: 008205E0

struct SKT_Sock_0081FED0_008201A0 {
	virtual void v0(); virtual void v1(); virtual void v2();
	virtual void S0C();
	char pad[4]; unsigned sock; char pad2[0x44 - 12]; int code; int native; char pad3[0x5c - 0x4c]; int st;
	bool F_008207F0(unsigned char on);
	bool F_00820990(unsigned char on);
	bool F_00820940(unsigned char on);
	bool F_008208F0(bool on);
	bool F_00820E70(bool* out);
	bool F_00820D40(bool* out);
	bool F_00820DB0(int a);
	bool F_00820E10(char* out);
	bool F_00820F50(int a);
	bool F_008204A0(int how);
	bool F_008213C0(int a);
	bool F_00821370(int a);
	bool F_00821130(const void* buf, int* len, int flags);
	bool F_00821230(const void* buf, int* len, int flags);
	bool F_008210A0(char* buf, int* len);
};
#pragma code_seg()
struct G211_Sock_00820890_008201A0 {
	virtual void v0(); virtual void v1(); virtual void v2();
	virtual void S0C();
	char pad[4]; unsigned sock; char pad2[0x44 - 12]; int code; int native;
	bool F_00820890(bool on, unsigned short t);
};
#pragma code_seg()
struct G211_Sock_00821010_008201A0 {
	virtual void v0(); virtual void v1(); virtual void v2();
	virtual void S0C();
	char pad[4]; int sock; char pad2[0x44 - 12]; int code; int native;
	bool F_00821010(char* buf, int* len);
};
#pragma code_seg()
struct G226_Sock3_008201A0 {
	virtual void v0(); virtual void v1(); virtual void v2();
	virtual void S0C();
	char pad[4]; unsigned sock; char pad1[4]; char bound; char pad1b; G226_Addr addr; char pad2[0x44 - 0x22]; int code; int native;
	bool F_008204E0(const G226_Addr* a);
};
#pragma code_seg()
struct G226_Sock4_008201A0 {
	virtual void v0(); virtual void v1(); virtual void v2();
	virtual void S0C();
	char pad[4]; unsigned sock; char pad2[0x44 - 12]; int code; int native;
	bool F_00820760(unsigned ms);
};
#pragma code_seg()
struct G226_Sock_008201A0 {
	virtual void v0(); virtual void v1(); virtual void v2();
	virtual void S0C();
	char pad[4]; unsigned sock; char pad2[0x44 - 12]; int code; int native;
	bool F_00820A80(unsigned char on);
	bool F_008209E0(int v);
	bool F_00820A30(int v);
	bool F_00820AD0(int v);
	bool F_00820B20(int v);
};
#pragma code_seg()
struct G226_Sock2_008201A0 {
	virtual void v0(); virtual void v1(); virtual void v2();
	virtual void S0C();
	char pad[4]; unsigned sock; char pad2[0x44 - 12]; int code; int native;
	bool F_00821500(unsigned* out, void* addr, bool* got);
};
#pragma code_seg()
struct SKT_Sock_00821450_008201A0 {
	virtual void v0(); virtual void v1(); virtual void v2();
	virtual void S0C();
	char pad[4]; unsigned sock; char pad2[0x44 - 12]; int code; int native; char pad3[0x5c - 0x4c]; int st;
	bool F_008207F0(unsigned char on);
	bool F_00820990(unsigned char on);
	bool F_00820940(unsigned char on);
	bool F_008208F0(bool on);
	bool F_00820E70(bool* out);
	bool F_00820D40(bool* out);
	bool F_00820DB0(int a);
	bool F_00820E10(char* out);
	bool F_00820F50(int a);
	bool F_008204A0(int how);
	bool F_008213C0(int a);
	bool F_00821370(int a);
	bool F_00821130(const void* buf, int* len, int flags);
	bool F_00821230(const void* buf, int* len, int flags);
	bool F_008210A0(char* buf, int* len);
	bool Connect(bool* out, const char* name);
};
#pragma code_seg()
struct G253_Sock_00820B70_008201A0 {
	virtual void v0(); virtual void v1(); virtual void v2();
	virtual void S0C();
	char pad[4]; unsigned sock; char pad2[0x44 - 12]; int code; int native;
	bool F(bool* out);
};
#pragma code_seg()
struct G253_Sock_00820C60_008201A0 {
	virtual void v0(); virtual void v1(); virtual void v2();
	virtual void S0C();
	char pad[4]; unsigned sock; char pad2[0x44 - 12]; int code; int native;
	bool F(bool* out);
};
#pragma code_seg()
struct G253_Sock_00820BE0_008201A0 {
	virtual void v0(); virtual void v1(); virtual void v2();
	virtual void S0C();
	char pad[4]; unsigned sock; char pad2[0x44 - 12]; int code; int native;
	bool F(bool* out, int* ling);
};
#pragma code_seg()
struct G253_Sock_00820CD0_008201A0 {
	virtual void v0(); virtual void v1(); virtual void v2();
	virtual void S0C();
	char pad[4]; unsigned sock; char pad2[0x44 - 12]; int code; int native;
	bool F(bool* out);
};
#pragma code_seg()
struct G253_Sock_00820EE0_008201A0 {
	virtual void v0(); virtual void v1(); virtual void v2();
	virtual void S0C();
	char pad[4]; unsigned sock; char pad2[0x44 - 12]; int code; int native;
	bool F(bool* out);
};
#pragma code_seg()
struct SKT_Sock_008201A0 {
	virtual void v0(); virtual void v1(); virtual void v2();
	virtual void S0C();
	char pad[4]; unsigned sock; char pad2[0x44 - 12]; int code; int native;
	bool F_00820840(unsigned char on);
	bool F_00820FB0(char* out);
};
#pragma code_seg()
#pragma code_seg()
#pragma code_seg()
//@@block 008206D0
struct Sock_008206D0_008201A0 {
    virtual void v0(); virtual void v1();
    char pad[4]; unsigned sock; char pad2[0x44 - 12]; int code; int native;
    bool Poll(unsigned ms);
};
#pragma code_seg()
#pragma code_seg()
//@@block 008210A0
struct SKT_Sock_008210A0_008201A0 {
	virtual void v0(); virtual void v1(); virtual void v2();
	virtual void S0C();
	char pad[4]; unsigned sock; char pad2[0x44 - 12]; int code; int native; char pad3[0x5c - 0x4c]; int st;
	bool F_008207F0(unsigned char on);
	bool F_00820990(unsigned char on);
	bool F_00820940(unsigned char on);
	bool F_008208F0(bool on);
	bool F_00820E70(bool* out);
	bool F_00820D40(bool* out);
	bool F_00820DB0(int a);
	bool F_00820E10(char* out);
	bool F_00820F50(int a);
	bool F_008204A0(int how);
	bool F_008213C0(int a);
	bool F_00821370(int a);
	bool F_00821130(const void* buf, int* len, int flags);
	bool F_00821230(const void* buf, int* len, int flags);
	bool F_008210A0(char* buf, int* len);
};
#pragma code_seg()
//@@block 008211A0
struct SKT_Sock_008211A0_008201A0 {
	virtual void v0(); virtual void v1(); virtual void v2();
	virtual void S0C();
	char pad[4]; unsigned sock; char pad2[0x44 - 12]; int code; int native;
	bool F_008211A0(char* buf, int* len);
};
#pragma code_seg()
//@@block 00820590
struct gm1273_Sock_00820590_008201A0 {
	virtual void v0(); virtual void v1(); virtual void v2();
	virtual void S0C();
	char pad[4]; unsigned sock; char pad2[0x44 - 12]; int code; int native;
	bool F_00820590(void *addr, unsigned *s);
};
#pragma code_seg()
struct Sock_008205E0_008201A0 { char p0[8]; SOCKET_008205E0 s; char p0c[0x38]; int code; int native;
  bool Avail(unsigned long *out, unsigned ms); };
#pragma code_seg()
struct S_008201A0 { void* vt; int code; int native; void m(int e); };
#pragma code_seg(".text$008201A0")
void S_008201A0::m(int e)
{
	code = SKT_Conv_0081FED0(e);
	native = e;
}
#pragma code_seg()
// submitted: noratheexplora
// merge-vas: 008201A0

#pragma code_seg()
#pragma code_seg()
#pragma code_seg()
#pragma code_seg()
#pragma code_seg()
#pragma code_seg()
#pragma code_seg()
#pragma code_seg()
#pragma code_seg()
#pragma code_seg()
#pragma code_seg()
#pragma code_seg()
#pragma code_seg()
#pragma code_seg()
#pragma code_seg()
#pragma code_seg()
//@@block 008206D0
#pragma code_seg()
#pragma code_seg()
//@@block 008210A0
#pragma code_seg()
//@@block 008211A0
#pragma code_seg()
//@@block 00820590
#pragma code_seg()
#pragma code_seg()
int __stdcall WSAAsyncSelect_00823f2a_008201A0(int s, int h, unsigned m, int e);
int __stdcall WSAGetLastError_00823efa_008201A0();
struct G112_008203A0_00820590 {
    virtual void v0();
    virtual void v1();
    virtual void v2();
    virtual void v3();
    virtual void v4();
    virtual void v5();
    virtual void v6();
    virtual void v7();
    virtual void v8();
    virtual void v9();
    virtual void v10();
    virtual void v11();
    virtual void v12();
    virtual void v13();
    virtual void v14();
    virtual void v15();
    virtual void v16();
    virtual void v17();
    virtual void v18();
    virtual void v19();
    virtual void v20();
    virtual void v21();
    virtual void v22();
    virtual void v23();
    virtual void v24();
    virtual void v25();
    virtual void v26();
    virtual void v27();
    virtual void v28();
    virtual void v29();
    virtual void v30();
    virtual void v31();
    virtual void v32();
    virtual void v33();
    virtual void v34();
    virtual void v35();
    virtual void v36();
    virtual void v37();
    virtual void v38();
    virtual void v39();
    virtual void v40();
    virtual void v41();
    virtual void v42();
    virtual void v43();
    virtual void v44();
    virtual void v45();
    virtual void v46();
    virtual void v47();
    virtual void v48();
    virtual void v49();
    virtual void v50();
    virtual void v51();
    virtual void v52();
    virtual void v53();
    virtual void v54();
    virtual bool Ok();
    virtual void Cb();
    int a4, s8;
    char pad[0x44 - 0xc];
    int e44, e48;
    char pad2[0x54 - 0x4c];
    int f54;
    int *f58;
    bool Start(int flag);
};
#pragma code_seg()
#pragma code_seg()
struct Err_008201A0 { void* vt; int code; int sys; void Set(int e); };
#pragma code_seg()
int __stdcall socket_00823f18_008201A0(int af, int type, int proto);
struct Sock_00820410_00820590 {
    void* vt;
    int pad4;
    int sock;
    char pad_0xc[0x34 - 0xc];
    int af, type, proto;
    char pad_0x40[4];
    int code, sys;
    bool Open();
};
#pragma code_seg()
// merge-vas: 008203A0 008201A0 00820410
// submitted: ploppable-llama; model claude-opus-5-5
// merge-vas: 008203A0 00820410

#pragma code_seg()
#pragma code_seg()
#pragma code_seg()
#pragma code_seg()
#pragma code_seg()
#pragma code_seg()
#pragma code_seg()
#pragma code_seg()
#pragma code_seg()
#pragma code_seg()
#pragma code_seg()
#pragma code_seg()
#pragma code_seg()
#pragma code_seg()
#pragma code_seg()
#pragma code_seg()
//@@block 008206D0
#pragma code_seg()
#pragma code_seg()
//@@block 008210A0
#pragma code_seg()
//@@block 008211A0
#pragma code_seg()
//@@block 00820590
#pragma code_seg()
#pragma code_seg()
struct G112_008203A0 {
    virtual void v0();
    virtual void v1();
    virtual void v2();
    virtual void v3();
    virtual void v4();
    virtual void v5();
    virtual void v6();
    virtual void v7();
    virtual void v8();
    virtual void v9();
    virtual void v10();
    virtual void v11();
    virtual void v12();
    virtual void v13();
    virtual void v14();
    virtual void v15();
    virtual void v16();
    virtual void v17();
    virtual void v18();
    virtual void v19();
    virtual void v20();
    virtual void v21();
    virtual void v22();
    virtual void v23();
    virtual void v24();
    virtual void v25();
    virtual void v26();
    virtual void v27();
    virtual void v28();
    virtual void v29();
    virtual void v30();
    virtual void v31();
    virtual void v32();
    virtual void v33();
    virtual void v34();
    virtual void v35();
    virtual void v36();
    virtual void v37();
    virtual void v38();
    virtual void v39();
    virtual void v40();
    virtual void v41();
    virtual void v42();
    virtual void v43();
    virtual void v44();
    virtual void v45();
    virtual void v46();
    virtual void v47();
    virtual void v48();
    virtual void v49();
    virtual void v50();
    virtual void v51();
    virtual void v52();
    virtual void v53();
    virtual void v54();
    virtual bool Ok();
    virtual void Cb();
    int a4, s8;
    char pad[0x44 - 0xc];
    int e44, e48;
    char pad2[0x54 - 0x4c];
    int f54;
    int *f58;
    bool Start(int flag);
};
#pragma code_seg()
#pragma code_seg(".text$008203A0")
bool G112_008203A0::Start(int flag)
{
    if (Ok()) {
        f54 = flag;
        if (WSAAsyncSelect_00823f2a_008201A0(s8, *f58, 0x52d, flag) != 0) {
            int e = WSAGetLastError_00823efa_008201A0();
            e44 = SKT_Conv_0081FED0(e);
            e48 = e;
            return false;
        }
        if (flag == 0)
            Cb();
        return true;
    }
    return false;
}
#pragma code_seg()
#pragma code_seg()
struct Sock_00820410 {
    void* vt;
    int pad4;
    int sock;
    char pad_0xc[0x34 - 0xc];
    int af, type, proto;
    char pad_0x40[4];
    int code, sys;
    bool Open();
};
#pragma code_seg(".text$00820410")
bool Sock_00820410::Open()
{
    sock = socket_00823f18_008201A0(af, type, proto);
    if (sock == -1) {
        int e = WSAGetLastError_00823efa_008201A0();
        code = SKT_Conv_0081FED0(e);
        sys = e;
        return false;
    }
    return true;
}
#pragma code_seg()

//@@block 00820540
struct SKT_Sock_0081FED0_s00820540_00820540 {
	virtual void v0(); virtual void v1(); virtual void v2();
	virtual void S0C();
	char pad[4]; unsigned sock; char pad2[0x44 - 12]; int code; int native; char pad3[0x5c - 0x4c]; int st;
	bool F_008207F0(unsigned char on);
	bool F_00820990(unsigned char on);
	bool F_00820940(unsigned char on);
	bool F_008208F0(bool on);
	bool F_00820E70(bool* out);
	bool F_00820D40(bool* out);
	bool F_00820DB0(int a);
	bool F_00820E10(char* out);
	bool F_00820F50(int a);
	bool F_008204A0(int how);
	bool F_008213C0(int a);
	bool F_00821370(int a);
	bool F_00821130(const void* buf, int* len, int flags);
	bool F_00821230(const void* buf, int* len, int flags);
	bool F_008210A0(char* buf, int* len);
};
#pragma code_seg()
struct G211_Sock_00820890_s00820540_00820540 {
	virtual void v0(); virtual void v1(); virtual void v2();
	virtual void S0C();
	char pad[4]; unsigned sock; char pad2[0x44 - 12]; int code; int native;
	bool F_00820890(bool on, unsigned short t);
};
#pragma code_seg()
struct G211_Sock_00821010_s00820540_00820540 {
	virtual void v0(); virtual void v1(); virtual void v2();
	virtual void S0C();
	char pad[4]; int sock; char pad2[0x44 - 12]; int code; int native;
	bool F_00821010(char* buf, int* len);
};
#pragma code_seg()
struct G226_Addr_s00820540_00820540 { int a, b, c, d; };
struct G226_Sock3_s00820540_00820540 {
	virtual void v0(); virtual void v1(); virtual void v2();
	virtual void S0C();
	char pad[4]; unsigned sock; char pad1[4]; char bound; char pad1b; G226_Addr_s00820540_00820540 addr; char pad2[0x44 - 0x22]; int code; int native;
	bool F_008204E0(const G226_Addr_s00820540_00820540* a);
};
#pragma code_seg()
struct G226_TV_s00820540_00820540 { int sec, usec; };
struct G226_FD_s00820540_00820540 { unsigned count; unsigned fd[64]; };
struct G226_Sock4_s00820540_00820540 {
	virtual void v0(); virtual void v1(); virtual void v2();
	virtual void S0C();
	char pad[4]; unsigned sock; char pad2[0x44 - 12]; int code; int native;
	bool F_00820760(unsigned ms);
};
#pragma code_seg()
struct G226_Sock_s00820540_00820540 {
	virtual void v0(); virtual void v1(); virtual void v2();
	virtual void S0C();
	char pad[4]; unsigned sock; char pad2[0x44 - 12]; int code; int native;
	bool F_00820A80(unsigned char on);
	bool F_008209E0(int v);
	bool F_00820A30(int v);
	bool F_00820AD0(int v);
	bool F_00820B20(int v);
};
#pragma code_seg()
struct G226_Sock2_s00820540_00820540 {
	virtual void v0(); virtual void v1(); virtual void v2();
	virtual void S0C();
	char pad[4]; unsigned sock; char pad2[0x44 - 12]; int code; int native;
	bool F_00821500(unsigned* out, void* addr, bool* got);
};
#pragma code_seg()
struct SKT_Sock_00821450_s00820540_00820540 {
	virtual void v0(); virtual void v1(); virtual void v2();
	virtual void S0C();
	char pad[4]; unsigned sock; char pad2[0x44 - 12]; int code; int native; char pad3[0x5c - 0x4c]; int st;
	bool F_008207F0(unsigned char on);
	bool F_00820990(unsigned char on);
	bool F_00820940(unsigned char on);
	bool F_008208F0(bool on);
	bool F_00820E70(bool* out);
	bool F_00820D40(bool* out);
	bool F_00820DB0(int a);
	bool F_00820E10(char* out);
	bool F_00820F50(int a);
	bool F_008204A0(int how);
	bool F_008213C0(int a);
	bool F_00821370(int a);
	bool F_00821130(const void* buf, int* len, int flags);
	bool F_00821230(const void* buf, int* len, int flags);
	bool F_008210A0(char* buf, int* len);
	bool Connect(bool* out, const char* name);
};
struct Ss227_00821450_s00820540_00820540 { Ss227_00821450_s00820540_00820540(); ~Ss227_00821450_s00820540_00820540(); void A(void* fn, unsigned s); void B(const char* s, int f); char c[0x28]; };
#pragma code_seg()
struct G253_Sock_00820B70_s00820540_00820540 {
	virtual void v0(); virtual void v1(); virtual void v2();
	virtual void S0C();
	char pad[4]; unsigned sock; char pad2[0x44 - 12]; int code; int native;
	bool F(bool* out);
};
#pragma code_seg()
struct G253_Sock_00820C60_s00820540_00820540 {
	virtual void v0(); virtual void v1(); virtual void v2();
	virtual void S0C();
	char pad[4]; unsigned sock; char pad2[0x44 - 12]; int code; int native;
	bool F(bool* out);
};
#pragma code_seg()
struct G253_Sock_00820BE0_s00820540_00820540 {
	virtual void v0(); virtual void v1(); virtual void v2();
	virtual void S0C();
	char pad[4]; unsigned sock; char pad2[0x44 - 12]; int code; int native;
	bool F(bool* out, int* ling);
};
#pragma code_seg()
struct G253_Sock_00820CD0_s00820540_00820540 {
	virtual void v0(); virtual void v1(); virtual void v2();
	virtual void S0C();
	char pad[4]; unsigned sock; char pad2[0x44 - 12]; int code; int native;
	bool F(bool* out);
};
#pragma code_seg()
struct G253_Sock_00820EE0_s00820540_00820540 {
	virtual void v0(); virtual void v1(); virtual void v2();
	virtual void S0C();
	char pad[4]; unsigned sock; char pad2[0x44 - 12]; int code; int native;
	bool F(bool* out);
};
#pragma code_seg()
struct SKT_Sock_s00820540_00820540 {
	virtual void v0(); virtual void v1(); virtual void v2();
	virtual void S0C();
	char pad[4]; unsigned sock; char pad2[0x44 - 12]; int code; int native;
	bool F_00820840(unsigned char on);
	bool F_00820FB0(char* out);
};
#pragma code_seg()
#pragma code_seg()
#pragma code_seg()
struct TV_008206D0_s00820540_00820540 { long sec, usec; };
struct FS_008206D0_s00820540_00820540 { unsigned count; unsigned arr[64]; };
struct Sock_008206D0_s00820540_00820540 {
    virtual void v0(); virtual void v1();
    char pad[4]; unsigned sock; char pad2[0x44 - 12]; int code; int native;
    bool Poll(unsigned ms);
};
#pragma code_seg()
#pragma code_seg()
struct SKT_Sock_008210A0_s00820540_00820540 {
	virtual void v0(); virtual void v1(); virtual void v2();
	virtual void S0C();
	char pad[4]; unsigned sock; char pad2[0x44 - 12]; int code; int native; char pad3[0x5c - 0x4c]; int st;
	bool F_008207F0(unsigned char on);
	bool F_00820990(unsigned char on);
	bool F_00820940(unsigned char on);
	bool F_008208F0(bool on);
	bool F_00820E70(bool* out);
	bool F_00820D40(bool* out);
	bool F_00820DB0(int a);
	bool F_00820E10(char* out);
	bool F_00820F50(int a);
	bool F_008204A0(int how);
	bool F_008213C0(int a);
	bool F_00821370(int a);
	bool F_00821130(const void* buf, int* len, int flags);
	bool F_00821230(const void* buf, int* len, int flags);
	bool F_008210A0(char* buf, int* len);
};
#pragma code_seg()
#define halt_baddata() do{}while(0)
#define CONCAT11(a,b) ((ushort)(((ulonglong_008211A0)(a)<<8)|((ulonglong_008211A0)(b)&0xffULL)))
#define CONCAT12(a,b) ((uint)(((ulonglong_008211A0)(a)<<16)|((ulonglong_008211A0)(b)&0xffffULL)))
#define CONCAT13(a,b) ((uint)(((ulonglong_008211A0)(a)<<24)|((ulonglong_008211A0)(b)&0xffffffULL)))
#define CONCAT14(a,b) ((ulonglong_008211A0)(((ulonglong_008211A0)(a)<<32)|((ulonglong_008211A0)(b)&0xffffffffULL)))
#define CONCAT15(a,b) ((ulonglong_008211A0)(((ulonglong_008211A0)(a)<<40)|((ulonglong_008211A0)(b)&0xffffffffffULL)))
#define CONCAT16(a,b) ((ulonglong_008211A0)(((ulonglong_008211A0)(a)<<48)|((ulonglong_008211A0)(b)&0xffffffffffffULL)))
#define CONCAT17(a,b) ((ulonglong_008211A0)(((ulonglong_008211A0)(a)<<56)|((ulonglong_008211A0)(b)&0xffffffffffffffULL)))
#define CONCAT18(a,b) ((ulonglong_008211A0)(((ulonglong_008211A0)(a)<<64)|((ulonglong_008211A0)(b)&0xffffffffffffffffULL)))
#define CONCAT21(a,b) ((uint)(((ulonglong_008211A0)(a)<<8)|((ulonglong_008211A0)(b)&0xffULL)))
#define CONCAT22(a,b) ((uint)(((ulonglong_008211A0)(a)<<16)|((ulonglong_008211A0)(b)&0xffffULL)))
#define CONCAT23(a,b) ((ulonglong_008211A0)(((ulonglong_008211A0)(a)<<24)|((ulonglong_008211A0)(b)&0xffffffULL)))
#define CONCAT24(a,b) ((ulonglong_008211A0)(((ulonglong_008211A0)(a)<<32)|((ulonglong_008211A0)(b)&0xffffffffULL)))
#define CONCAT25(a,b) ((ulonglong_008211A0)(((ulonglong_008211A0)(a)<<40)|((ulonglong_008211A0)(b)&0xffffffffffULL)))
#define CONCAT26(a,b) ((ulonglong_008211A0)(((ulonglong_008211A0)(a)<<48)|((ulonglong_008211A0)(b)&0xffffffffffffULL)))
#define CONCAT27(a,b) ((ulonglong_008211A0)(((ulonglong_008211A0)(a)<<56)|((ulonglong_008211A0)(b)&0xffffffffffffffULL)))
#define CONCAT28(a,b) ((float10_008211A0)(((ulonglong_008211A0)(a)<<64)|((ulonglong_008211A0)(b)&0xffffffffffffffffULL)))
#define CONCAT31(a,b) ((uint)(((ulonglong_008211A0)(a)<<8)|((ulonglong_008211A0)(b)&0xffULL)))
#define CONCAT32(a,b) ((ulonglong_008211A0)(((ulonglong_008211A0)(a)<<16)|((ulonglong_008211A0)(b)&0xffffULL)))
#define CONCAT33(a,b) ((ulonglong_008211A0)(((ulonglong_008211A0)(a)<<24)|((ulonglong_008211A0)(b)&0xffffffULL)))
#define CONCAT34(a,b) ((ulonglong_008211A0)(((ulonglong_008211A0)(a)<<32)|((ulonglong_008211A0)(b)&0xffffffffULL)))
#define CONCAT35(a,b) ((ulonglong_008211A0)(((ulonglong_008211A0)(a)<<40)|((ulonglong_008211A0)(b)&0xffffffffffULL)))
#define CONCAT36(a,b) ((ulonglong_008211A0)(((ulonglong_008211A0)(a)<<48)|((ulonglong_008211A0)(b)&0xffffffffffffULL)))
#define CONCAT37(a,b) ((float10_008211A0)(((ulonglong_008211A0)(a)<<56)|((ulonglong_008211A0)(b)&0xffffffffffffffULL)))
#define CONCAT38(a,b) ((ulonglong_008211A0)(((ulonglong_008211A0)(a)<<64)|((ulonglong_008211A0)(b)&0xffffffffffffffffULL)))
#define CONCAT41(a,b) ((ulonglong_008211A0)(((ulonglong_008211A0)(a)<<8)|((ulonglong_008211A0)(b)&0xffULL)))
#define CONCAT42(a,b) ((ulonglong_008211A0)(((ulonglong_008211A0)(a)<<16)|((ulonglong_008211A0)(b)&0xffffULL)))
#define CONCAT43(a,b) ((ulonglong_008211A0)(((ulonglong_008211A0)(a)<<24)|((ulonglong_008211A0)(b)&0xffffffULL)))
#define CONCAT44(a,b) ((ulonglong_008211A0)(((ulonglong_008211A0)(a)<<32)|((ulonglong_008211A0)(b)&0xffffffffULL)))
#define CONCAT45(a,b) ((ulonglong_008211A0)(((ulonglong_008211A0)(a)<<40)|((ulonglong_008211A0)(b)&0xffffffffffULL)))
#define CONCAT46(a,b) ((float10_008211A0)(((ulonglong_008211A0)(a)<<48)|((ulonglong_008211A0)(b)&0xffffffffffffULL)))
#define CONCAT47(a,b) ((ulonglong_008211A0)(((ulonglong_008211A0)(a)<<56)|((ulonglong_008211A0)(b)&0xffffffffffffffULL)))
#define CONCAT48(a,b) ((ulonglong_008211A0)(((ulonglong_008211A0)(a)<<64)|((ulonglong_008211A0)(b)&0xffffffffffffffffULL)))
#define CONCAT51(a,b) ((ulonglong_008211A0)(((ulonglong_008211A0)(a)<<8)|((ulonglong_008211A0)(b)&0xffULL)))
#define CONCAT52(a,b) ((ulonglong_008211A0)(((ulonglong_008211A0)(a)<<16)|((ulonglong_008211A0)(b)&0xffffULL)))
#define CONCAT53(a,b) ((ulonglong_008211A0)(((ulonglong_008211A0)(a)<<24)|((ulonglong_008211A0)(b)&0xffffffULL)))
#define CONCAT54(a,b) ((ulonglong_008211A0)(((ulonglong_008211A0)(a)<<32)|((ulonglong_008211A0)(b)&0xffffffffULL)))
#define CONCAT55(a,b) ((float10_008211A0)(((ulonglong_008211A0)(a)<<40)|((ulonglong_008211A0)(b)&0xffffffffffULL)))
#define CONCAT56(a,b) ((ulonglong_008211A0)(((ulonglong_008211A0)(a)<<48)|((ulonglong_008211A0)(b)&0xffffffffffffULL)))
#define CONCAT57(a,b) ((ulonglong_008211A0)(((ulonglong_008211A0)(a)<<56)|((ulonglong_008211A0)(b)&0xffffffffffffffULL)))
#define CONCAT58(a,b) ((ulonglong_008211A0)(((ulonglong_008211A0)(a)<<64)|((ulonglong_008211A0)(b)&0xffffffffffffffffULL)))
#define CONCAT61(a,b) ((ulonglong_008211A0)(((ulonglong_008211A0)(a)<<8)|((ulonglong_008211A0)(b)&0xffULL)))
#define CONCAT62(a,b) ((ulonglong_008211A0)(((ulonglong_008211A0)(a)<<16)|((ulonglong_008211A0)(b)&0xffffULL)))
#define CONCAT63(a,b) ((ulonglong_008211A0)(((ulonglong_008211A0)(a)<<24)|((ulonglong_008211A0)(b)&0xffffffULL)))
#define CONCAT64(a,b) ((float10_008211A0)(((ulonglong_008211A0)(a)<<32)|((ulonglong_008211A0)(b)&0xffffffffULL)))
#define CONCAT65(a,b) ((ulonglong_008211A0)(((ulonglong_008211A0)(a)<<40)|((ulonglong_008211A0)(b)&0xffffffffffULL)))
#define CONCAT66(a,b) ((ulonglong_008211A0)(((ulonglong_008211A0)(a)<<48)|((ulonglong_008211A0)(b)&0xffffffffffffULL)))
#define CONCAT67(a,b) ((ulonglong_008211A0)(((ulonglong_008211A0)(a)<<56)|((ulonglong_008211A0)(b)&0xffffffffffffffULL)))
#define CONCAT68(a,b) ((ulonglong_008211A0)(((ulonglong_008211A0)(a)<<64)|((ulonglong_008211A0)(b)&0xffffffffffffffffULL)))
#define CONCAT71(a,b) ((ulonglong_008211A0)(((ulonglong_008211A0)(a)<<8)|((ulonglong_008211A0)(b)&0xffULL)))
#define CONCAT72(a,b) ((ulonglong_008211A0)(((ulonglong_008211A0)(a)<<16)|((ulonglong_008211A0)(b)&0xffffULL)))
#define CONCAT73(a,b) ((float10_008211A0)(((ulonglong_008211A0)(a)<<24)|((ulonglong_008211A0)(b)&0xffffffULL)))
#define CONCAT74(a,b) ((ulonglong_008211A0)(((ulonglong_008211A0)(a)<<32)|((ulonglong_008211A0)(b)&0xffffffffULL)))
#define CONCAT75(a,b) ((ulonglong_008211A0)(((ulonglong_008211A0)(a)<<40)|((ulonglong_008211A0)(b)&0xffffffffffULL)))
#define CONCAT76(a,b) ((ulonglong_008211A0)(((ulonglong_008211A0)(a)<<48)|((ulonglong_008211A0)(b)&0xffffffffffffULL)))
#define CONCAT77(a,b) ((ulonglong_008211A0)(((ulonglong_008211A0)(a)<<56)|((ulonglong_008211A0)(b)&0xffffffffffffffULL)))
#define CONCAT78(a,b) ((ulonglong_008211A0)(((ulonglong_008211A0)(a)<<64)|((ulonglong_008211A0)(b)&0xffffffffffffffffULL)))
#define CONCAT81(a,b) ((ulonglong_008211A0)(((ulonglong_008211A0)(a)<<8)|((ulonglong_008211A0)(b)&0xffULL)))
#define CONCAT82(a,b) ((float10_008211A0)(((ulonglong_008211A0)(a)<<16)|((ulonglong_008211A0)(b)&0xffffULL)))
#define CONCAT83(a,b) ((ulonglong_008211A0)(((ulonglong_008211A0)(a)<<24)|((ulonglong_008211A0)(b)&0xffffffULL)))
#define CONCAT84(a,b) ((ulonglong_008211A0)(((ulonglong_008211A0)(a)<<32)|((ulonglong_008211A0)(b)&0xffffffffULL)))
#define CONCAT85(a,b) ((ulonglong_008211A0)(((ulonglong_008211A0)(a)<<40)|((ulonglong_008211A0)(b)&0xffffffffffULL)))
#define CONCAT86(a,b) ((ulonglong_008211A0)(((ulonglong_008211A0)(a)<<48)|((ulonglong_008211A0)(b)&0xffffffffffffULL)))
#define CONCAT87(a,b) ((ulonglong_008211A0)(((ulonglong_008211A0)(a)<<56)|((ulonglong_008211A0)(b)&0xffffffffffffffULL)))
#define CONCAT88(a,b) ((ulonglong_008211A0)(((ulonglong_008211A0)(a)<<64)|((ulonglong_008211A0)(b)&0xffffffffffffffffULL)))
/* mac: cRZNetSocket::Notification (mac 005338ac, const) */

struct V0_008211A0_s00820540_00820540 { virtual int s0(); virtual int s1(); virtual int s2(); virtual int s3(); virtual int s4(); virtual int s5(); virtual int s6(); virtual int s7(); virtual int s8(); virtual int s9(); virtual int s10(); virtual int s11(); virtual int s12(); virtual int s13(); virtual int s14(); virtual int s15(); virtual int s16(); virtual int s17(); virtual int s18(); virtual int s19(); virtual int s20(); virtual int s21(); virtual int s22(); virtual int s23(); virtual int s24(); virtual int s25(); virtual int s26(); virtual int s27(); virtual int s28(); virtual int s29(); virtual int s30(); virtual int s31(); virtual int s32(); virtual int s33(); virtual int s34(); virtual int s35(); virtual int s36(); virtual int s37(); virtual int s38(); virtual int s39(); virtual int s40(); virtual int s41(); virtual int s42(); virtual int s43(); virtual int s44(); virtual int s45(); virtual int s46(); virtual int s47(); virtual int s48(); virtual int s49(); virtual int s50(); virtual int s51(); virtual int s52(); virtual int s53(); virtual int s54(); virtual int s55(); virtual int s56(); virtual int s57(); virtual int s58(); virtual int s59(); virtual int s60(); virtual int s61(); virtual int s62(); virtual int s63(); virtual int s64(); virtual int s65(); virtual int s66(); virtual int s67(); virtual int s68(); virtual int s69(); virtual int s70(); virtual int s71(); virtual int s72(); virtual int s73(); virtual int s74(); virtual int s75(); virtual int s76(); virtual int s77(); virtual int s78(); virtual int s79(); virtual int s80(); virtual int s81(); virtual int s82(); virtual int s83(); virtual int s84(); virtual int s85(); virtual int s86(); virtual int s87(); virtual int s88(); virtual int s89(); virtual int s90(); virtual int s91(); virtual int s92(); virtual int s93(); virtual int s94(); virtual int s95(); virtual int s96(); virtual int s97(); virtual int s98(); virtual int s99(); virtual int s100(); virtual int s101(); virtual int s102(); virtual int s103(); virtual int s104(); virtual int s105(); virtual int s106(); virtual int s107(); virtual int s108(); virtual int s109(); virtual int s110(); virtual int s111(); virtual int s112(); virtual int s113(); virtual int s114(); virtual int s115(); virtual int s116(); virtual int s117(); virtual int s118(); virtual int s119(); virtual int s120(); virtual int s121(); virtual int s122(); virtual int s123(); virtual int s124(); virtual int s125(); virtual int s126(); virtual int s127(); };
struct V1_008211A0_s00820540_00820540 { virtual int s0(int); virtual int s1(int); virtual int s2(int); virtual int s3(int); virtual int s4(int); virtual int s5(int); virtual int s6(int); virtual int s7(int); virtual int s8(int); virtual int s9(int); virtual int s10(int); virtual int s11(int); virtual int s12(int); virtual int s13(int); virtual int s14(int); virtual int s15(int); virtual int s16(int); virtual int s17(int); virtual int s18(int); virtual int s19(int); virtual int s20(int); virtual int s21(int); virtual int s22(int); virtual int s23(int); virtual int s24(int); virtual int s25(int); virtual int s26(int); virtual int s27(int); virtual int s28(int); virtual int s29(int); virtual int s30(int); virtual int s31(int); virtual int s32(int); virtual int s33(int); virtual int s34(int); virtual int s35(int); virtual int s36(int); virtual int s37(int); virtual int s38(int); virtual int s39(int); virtual int s40(int); virtual int s41(int); virtual int s42(int); virtual int s43(int); virtual int s44(int); virtual int s45(int); virtual int s46(int); virtual int s47(int); virtual int s48(int); virtual int s49(int); virtual int s50(int); virtual int s51(int); virtual int s52(int); virtual int s53(int); virtual int s54(int); virtual int s55(int); virtual int s56(int); virtual int s57(int); virtual int s58(int); virtual int s59(int); virtual int s60(int); virtual int s61(int); virtual int s62(int); virtual int s63(int); virtual int s64(int); virtual int s65(int); virtual int s66(int); virtual int s67(int); virtual int s68(int); virtual int s69(int); virtual int s70(int); virtual int s71(int); virtual int s72(int); virtual int s73(int); virtual int s74(int); virtual int s75(int); virtual int s76(int); virtual int s77(int); virtual int s78(int); virtual int s79(int); virtual int s80(int); virtual int s81(int); virtual int s82(int); virtual int s83(int); virtual int s84(int); virtual int s85(int); virtual int s86(int); virtual int s87(int); virtual int s88(int); virtual int s89(int); virtual int s90(int); virtual int s91(int); virtual int s92(int); virtual int s93(int); virtual int s94(int); virtual int s95(int); virtual int s96(int); virtual int s97(int); virtual int s98(int); virtual int s99(int); virtual int s100(int); virtual int s101(int); virtual int s102(int); virtual int s103(int); virtual int s104(int); virtual int s105(int); virtual int s106(int); virtual int s107(int); virtual int s108(int); virtual int s109(int); virtual int s110(int); virtual int s111(int); virtual int s112(int); virtual int s113(int); virtual int s114(int); virtual int s115(int); virtual int s116(int); virtual int s117(int); virtual int s118(int); virtual int s119(int); virtual int s120(int); virtual int s121(int); virtual int s122(int); virtual int s123(int); virtual int s124(int); virtual int s125(int); virtual int s126(int); virtual int s127(int); };
struct V2_008211A0_s00820540_00820540 { virtual int s0(int,int); virtual int s1(int,int); virtual int s2(int,int); virtual int s3(int,int); virtual int s4(int,int); virtual int s5(int,int); virtual int s6(int,int); virtual int s7(int,int); virtual int s8(int,int); virtual int s9(int,int); virtual int s10(int,int); virtual int s11(int,int); virtual int s12(int,int); virtual int s13(int,int); virtual int s14(int,int); virtual int s15(int,int); virtual int s16(int,int); virtual int s17(int,int); virtual int s18(int,int); virtual int s19(int,int); virtual int s20(int,int); virtual int s21(int,int); virtual int s22(int,int); virtual int s23(int,int); virtual int s24(int,int); virtual int s25(int,int); virtual int s26(int,int); virtual int s27(int,int); virtual int s28(int,int); virtual int s29(int,int); virtual int s30(int,int); virtual int s31(int,int); virtual int s32(int,int); virtual int s33(int,int); virtual int s34(int,int); virtual int s35(int,int); virtual int s36(int,int); virtual int s37(int,int); virtual int s38(int,int); virtual int s39(int,int); virtual int s40(int,int); virtual int s41(int,int); virtual int s42(int,int); virtual int s43(int,int); virtual int s44(int,int); virtual int s45(int,int); virtual int s46(int,int); virtual int s47(int,int); virtual int s48(int,int); virtual int s49(int,int); virtual int s50(int,int); virtual int s51(int,int); virtual int s52(int,int); virtual int s53(int,int); virtual int s54(int,int); virtual int s55(int,int); virtual int s56(int,int); virtual int s57(int,int); virtual int s58(int,int); virtual int s59(int,int); virtual int s60(int,int); virtual int s61(int,int); virtual int s62(int,int); virtual int s63(int,int); virtual int s64(int,int); virtual int s65(int,int); virtual int s66(int,int); virtual int s67(int,int); virtual int s68(int,int); virtual int s69(int,int); virtual int s70(int,int); virtual int s71(int,int); virtual int s72(int,int); virtual int s73(int,int); virtual int s74(int,int); virtual int s75(int,int); virtual int s76(int,int); virtual int s77(int,int); virtual int s78(int,int); virtual int s79(int,int); virtual int s80(int,int); virtual int s81(int,int); virtual int s82(int,int); virtual int s83(int,int); virtual int s84(int,int); virtual int s85(int,int); virtual int s86(int,int); virtual int s87(int,int); virtual int s88(int,int); virtual int s89(int,int); virtual int s90(int,int); virtual int s91(int,int); virtual int s92(int,int); virtual int s93(int,int); virtual int s94(int,int); virtual int s95(int,int); virtual int s96(int,int); virtual int s97(int,int); virtual int s98(int,int); virtual int s99(int,int); virtual int s100(int,int); virtual int s101(int,int); virtual int s102(int,int); virtual int s103(int,int); virtual int s104(int,int); virtual int s105(int,int); virtual int s106(int,int); virtual int s107(int,int); virtual int s108(int,int); virtual int s109(int,int); virtual int s110(int,int); virtual int s111(int,int); virtual int s112(int,int); virtual int s113(int,int); virtual int s114(int,int); virtual int s115(int,int); virtual int s116(int,int); virtual int s117(int,int); virtual int s118(int,int); virtual int s119(int,int); virtual int s120(int,int); virtual int s121(int,int); virtual int s122(int,int); virtual int s123(int,int); virtual int s124(int,int); virtual int s125(int,int); virtual int s126(int,int); virtual int s127(int,int); };
struct V3_008211A0_s00820540_00820540 { virtual int s0(int,int,int); virtual int s1(int,int,int); virtual int s2(int,int,int); virtual int s3(int,int,int); virtual int s4(int,int,int); virtual int s5(int,int,int); virtual int s6(int,int,int); virtual int s7(int,int,int); virtual int s8(int,int,int); virtual int s9(int,int,int); virtual int s10(int,int,int); virtual int s11(int,int,int); virtual int s12(int,int,int); virtual int s13(int,int,int); virtual int s14(int,int,int); virtual int s15(int,int,int); virtual int s16(int,int,int); virtual int s17(int,int,int); virtual int s18(int,int,int); virtual int s19(int,int,int); virtual int s20(int,int,int); virtual int s21(int,int,int); virtual int s22(int,int,int); virtual int s23(int,int,int); virtual int s24(int,int,int); virtual int s25(int,int,int); virtual int s26(int,int,int); virtual int s27(int,int,int); virtual int s28(int,int,int); virtual int s29(int,int,int); virtual int s30(int,int,int); virtual int s31(int,int,int); virtual int s32(int,int,int); virtual int s33(int,int,int); virtual int s34(int,int,int); virtual int s35(int,int,int); virtual int s36(int,int,int); virtual int s37(int,int,int); virtual int s38(int,int,int); virtual int s39(int,int,int); virtual int s40(int,int,int); virtual int s41(int,int,int); virtual int s42(int,int,int); virtual int s43(int,int,int); virtual int s44(int,int,int); virtual int s45(int,int,int); virtual int s46(int,int,int); virtual int s47(int,int,int); virtual int s48(int,int,int); virtual int s49(int,int,int); virtual int s50(int,int,int); virtual int s51(int,int,int); virtual int s52(int,int,int); virtual int s53(int,int,int); virtual int s54(int,int,int); virtual int s55(int,int,int); virtual int s56(int,int,int); virtual int s57(int,int,int); virtual int s58(int,int,int); virtual int s59(int,int,int); virtual int s60(int,int,int); virtual int s61(int,int,int); virtual int s62(int,int,int); virtual int s63(int,int,int); virtual int s64(int,int,int); virtual int s65(int,int,int); virtual int s66(int,int,int); virtual int s67(int,int,int); virtual int s68(int,int,int); virtual int s69(int,int,int); virtual int s70(int,int,int); virtual int s71(int,int,int); virtual int s72(int,int,int); virtual int s73(int,int,int); virtual int s74(int,int,int); virtual int s75(int,int,int); virtual int s76(int,int,int); virtual int s77(int,int,int); virtual int s78(int,int,int); virtual int s79(int,int,int); virtual int s80(int,int,int); virtual int s81(int,int,int); virtual int s82(int,int,int); virtual int s83(int,int,int); virtual int s84(int,int,int); virtual int s85(int,int,int); virtual int s86(int,int,int); virtual int s87(int,int,int); virtual int s88(int,int,int); virtual int s89(int,int,int); virtual int s90(int,int,int); virtual int s91(int,int,int); virtual int s92(int,int,int); virtual int s93(int,int,int); virtual int s94(int,int,int); virtual int s95(int,int,int); virtual int s96(int,int,int); virtual int s97(int,int,int); virtual int s98(int,int,int); virtual int s99(int,int,int); virtual int s100(int,int,int); virtual int s101(int,int,int); virtual int s102(int,int,int); virtual int s103(int,int,int); virtual int s104(int,int,int); virtual int s105(int,int,int); virtual int s106(int,int,int); virtual int s107(int,int,int); virtual int s108(int,int,int); virtual int s109(int,int,int); virtual int s110(int,int,int); virtual int s111(int,int,int); virtual int s112(int,int,int); virtual int s113(int,int,int); virtual int s114(int,int,int); virtual int s115(int,int,int); virtual int s116(int,int,int); virtual int s117(int,int,int); virtual int s118(int,int,int); virtual int s119(int,int,int); virtual int s120(int,int,int); virtual int s121(int,int,int); virtual int s122(int,int,int); virtual int s123(int,int,int); virtual int s124(int,int,int); virtual int s125(int,int,int); virtual int s126(int,int,int); virtual int s127(int,int,int); };
struct V4_008211A0_s00820540_00820540 { virtual int s0(int,int,int,int); virtual int s1(int,int,int,int); virtual int s2(int,int,int,int); virtual int s3(int,int,int,int); virtual int s4(int,int,int,int); virtual int s5(int,int,int,int); virtual int s6(int,int,int,int); virtual int s7(int,int,int,int); virtual int s8(int,int,int,int); virtual int s9(int,int,int,int); virtual int s10(int,int,int,int); virtual int s11(int,int,int,int); virtual int s12(int,int,int,int); virtual int s13(int,int,int,int); virtual int s14(int,int,int,int); virtual int s15(int,int,int,int); virtual int s16(int,int,int,int); virtual int s17(int,int,int,int); virtual int s18(int,int,int,int); virtual int s19(int,int,int,int); virtual int s20(int,int,int,int); virtual int s21(int,int,int,int); virtual int s22(int,int,int,int); virtual int s23(int,int,int,int); virtual int s24(int,int,int,int); virtual int s25(int,int,int,int); virtual int s26(int,int,int,int); virtual int s27(int,int,int,int); virtual int s28(int,int,int,int); virtual int s29(int,int,int,int); virtual int s30(int,int,int,int); virtual int s31(int,int,int,int); virtual int s32(int,int,int,int); virtual int s33(int,int,int,int); virtual int s34(int,int,int,int); virtual int s35(int,int,int,int); virtual int s36(int,int,int,int); virtual int s37(int,int,int,int); virtual int s38(int,int,int,int); virtual int s39(int,int,int,int); virtual int s40(int,int,int,int); virtual int s41(int,int,int,int); virtual int s42(int,int,int,int); virtual int s43(int,int,int,int); virtual int s44(int,int,int,int); virtual int s45(int,int,int,int); virtual int s46(int,int,int,int); virtual int s47(int,int,int,int); virtual int s48(int,int,int,int); virtual int s49(int,int,int,int); virtual int s50(int,int,int,int); virtual int s51(int,int,int,int); virtual int s52(int,int,int,int); virtual int s53(int,int,int,int); virtual int s54(int,int,int,int); virtual int s55(int,int,int,int); virtual int s56(int,int,int,int); virtual int s57(int,int,int,int); virtual int s58(int,int,int,int); virtual int s59(int,int,int,int); virtual int s60(int,int,int,int); virtual int s61(int,int,int,int); virtual int s62(int,int,int,int); virtual int s63(int,int,int,int); virtual int s64(int,int,int,int); virtual int s65(int,int,int,int); virtual int s66(int,int,int,int); virtual int s67(int,int,int,int); virtual int s68(int,int,int,int); virtual int s69(int,int,int,int); virtual int s70(int,int,int,int); virtual int s71(int,int,int,int); virtual int s72(int,int,int,int); virtual int s73(int,int,int,int); virtual int s74(int,int,int,int); virtual int s75(int,int,int,int); virtual int s76(int,int,int,int); virtual int s77(int,int,int,int); virtual int s78(int,int,int,int); virtual int s79(int,int,int,int); virtual int s80(int,int,int,int); virtual int s81(int,int,int,int); virtual int s82(int,int,int,int); virtual int s83(int,int,int,int); virtual int s84(int,int,int,int); virtual int s85(int,int,int,int); virtual int s86(int,int,int,int); virtual int s87(int,int,int,int); virtual int s88(int,int,int,int); virtual int s89(int,int,int,int); virtual int s90(int,int,int,int); virtual int s91(int,int,int,int); virtual int s92(int,int,int,int); virtual int s93(int,int,int,int); virtual int s94(int,int,int,int); virtual int s95(int,int,int,int); virtual int s96(int,int,int,int); virtual int s97(int,int,int,int); virtual int s98(int,int,int,int); virtual int s99(int,int,int,int); virtual int s100(int,int,int,int); virtual int s101(int,int,int,int); virtual int s102(int,int,int,int); virtual int s103(int,int,int,int); virtual int s104(int,int,int,int); virtual int s105(int,int,int,int); virtual int s106(int,int,int,int); virtual int s107(int,int,int,int); virtual int s108(int,int,int,int); virtual int s109(int,int,int,int); virtual int s110(int,int,int,int); virtual int s111(int,int,int,int); virtual int s112(int,int,int,int); virtual int s113(int,int,int,int); virtual int s114(int,int,int,int); virtual int s115(int,int,int,int); virtual int s116(int,int,int,int); virtual int s117(int,int,int,int); virtual int s118(int,int,int,int); virtual int s119(int,int,int,int); virtual int s120(int,int,int,int); virtual int s121(int,int,int,int); virtual int s122(int,int,int,int); virtual int s123(int,int,int,int); virtual int s124(int,int,int,int); virtual int s125(int,int,int,int); virtual int s126(int,int,int,int); virtual int s127(int,int,int,int); };
struct V5_008211A0_s00820540_00820540 { virtual int s0(int,int,int,int,int); virtual int s1(int,int,int,int,int); virtual int s2(int,int,int,int,int); virtual int s3(int,int,int,int,int); virtual int s4(int,int,int,int,int); virtual int s5(int,int,int,int,int); virtual int s6(int,int,int,int,int); virtual int s7(int,int,int,int,int); virtual int s8(int,int,int,int,int); virtual int s9(int,int,int,int,int); virtual int s10(int,int,int,int,int); virtual int s11(int,int,int,int,int); virtual int s12(int,int,int,int,int); virtual int s13(int,int,int,int,int); virtual int s14(int,int,int,int,int); virtual int s15(int,int,int,int,int); virtual int s16(int,int,int,int,int); virtual int s17(int,int,int,int,int); virtual int s18(int,int,int,int,int); virtual int s19(int,int,int,int,int); virtual int s20(int,int,int,int,int); virtual int s21(int,int,int,int,int); virtual int s22(int,int,int,int,int); virtual int s23(int,int,int,int,int); virtual int s24(int,int,int,int,int); virtual int s25(int,int,int,int,int); virtual int s26(int,int,int,int,int); virtual int s27(int,int,int,int,int); virtual int s28(int,int,int,int,int); virtual int s29(int,int,int,int,int); virtual int s30(int,int,int,int,int); virtual int s31(int,int,int,int,int); virtual int s32(int,int,int,int,int); virtual int s33(int,int,int,int,int); virtual int s34(int,int,int,int,int); virtual int s35(int,int,int,int,int); virtual int s36(int,int,int,int,int); virtual int s37(int,int,int,int,int); virtual int s38(int,int,int,int,int); virtual int s39(int,int,int,int,int); virtual int s40(int,int,int,int,int); virtual int s41(int,int,int,int,int); virtual int s42(int,int,int,int,int); virtual int s43(int,int,int,int,int); virtual int s44(int,int,int,int,int); virtual int s45(int,int,int,int,int); virtual int s46(int,int,int,int,int); virtual int s47(int,int,int,int,int); virtual int s48(int,int,int,int,int); virtual int s49(int,int,int,int,int); virtual int s50(int,int,int,int,int); virtual int s51(int,int,int,int,int); virtual int s52(int,int,int,int,int); virtual int s53(int,int,int,int,int); virtual int s54(int,int,int,int,int); virtual int s55(int,int,int,int,int); virtual int s56(int,int,int,int,int); virtual int s57(int,int,int,int,int); virtual int s58(int,int,int,int,int); virtual int s59(int,int,int,int,int); virtual int s60(int,int,int,int,int); virtual int s61(int,int,int,int,int); virtual int s62(int,int,int,int,int); virtual int s63(int,int,int,int,int); virtual int s64(int,int,int,int,int); virtual int s65(int,int,int,int,int); virtual int s66(int,int,int,int,int); virtual int s67(int,int,int,int,int); virtual int s68(int,int,int,int,int); virtual int s69(int,int,int,int,int); virtual int s70(int,int,int,int,int); virtual int s71(int,int,int,int,int); virtual int s72(int,int,int,int,int); virtual int s73(int,int,int,int,int); virtual int s74(int,int,int,int,int); virtual int s75(int,int,int,int,int); virtual int s76(int,int,int,int,int); virtual int s77(int,int,int,int,int); virtual int s78(int,int,int,int,int); virtual int s79(int,int,int,int,int); virtual int s80(int,int,int,int,int); virtual int s81(int,int,int,int,int); virtual int s82(int,int,int,int,int); virtual int s83(int,int,int,int,int); virtual int s84(int,int,int,int,int); virtual int s85(int,int,int,int,int); virtual int s86(int,int,int,int,int); virtual int s87(int,int,int,int,int); virtual int s88(int,int,int,int,int); virtual int s89(int,int,int,int,int); virtual int s90(int,int,int,int,int); virtual int s91(int,int,int,int,int); virtual int s92(int,int,int,int,int); virtual int s93(int,int,int,int,int); virtual int s94(int,int,int,int,int); virtual int s95(int,int,int,int,int); virtual int s96(int,int,int,int,int); virtual int s97(int,int,int,int,int); virtual int s98(int,int,int,int,int); virtual int s99(int,int,int,int,int); virtual int s100(int,int,int,int,int); virtual int s101(int,int,int,int,int); virtual int s102(int,int,int,int,int); virtual int s103(int,int,int,int,int); virtual int s104(int,int,int,int,int); virtual int s105(int,int,int,int,int); virtual int s106(int,int,int,int,int); virtual int s107(int,int,int,int,int); virtual int s108(int,int,int,int,int); virtual int s109(int,int,int,int,int); virtual int s110(int,int,int,int,int); virtual int s111(int,int,int,int,int); virtual int s112(int,int,int,int,int); virtual int s113(int,int,int,int,int); virtual int s114(int,int,int,int,int); virtual int s115(int,int,int,int,int); virtual int s116(int,int,int,int,int); virtual int s117(int,int,int,int,int); virtual int s118(int,int,int,int,int); virtual int s119(int,int,int,int,int); virtual int s120(int,int,int,int,int); virtual int s121(int,int,int,int,int); virtual int s122(int,int,int,int,int); virtual int s123(int,int,int,int,int); virtual int s124(int,int,int,int,int); virtual int s125(int,int,int,int,int); virtual int s126(int,int,int,int,int); virtual int s127(int,int,int,int,int); };
#undef VC0
#define VC0(o,n) ((V0_008211A0_s00820540_00820540*)(o))->s##n()
#undef VC1
#define VC1(o,n,a0) ((V1_008211A0_s00820540_00820540*)(o))->s##n((int)(a0))
#undef VC2
#define VC2(o,n,a0,a1) ((V2_008211A0_s00820540_00820540*)(o))->s##n((int)(a0),(int)(a1))
#undef VC3
#define VC3(o,n,a0,a1,a2) ((V3_008211A0_s00820540_00820540*)(o))->s##n((int)(a0),(int)(a1),(int)(a2))
#undef VC4
#define VC4(o,n,a0,a1,a2,a3) ((V4_008211A0_s00820540_00820540*)(o))->s##n((int)(a0),(int)(a1),(int)(a2),(int)(a3))
#undef VC5
#define VC5(o,n,a0,a1,a2,a3,a4) ((V5_008211A0_s00820540_00820540*)(o))->s##n((int)(a0),(int)(a1),(int)(a2),(int)(a3),(int)(a4))
struct SKT_Sock_008211A0_s00820540_00820540 {
	virtual void v0(); virtual void v1(); virtual void v2();
	virtual void S0C();
	char pad[4]; unsigned sock; char pad2[0x44 - 12]; int code; int native;
	bool F_008211A0(char* buf, int* len);
};
#pragma code_seg()
int __stdcall gm1273_getpeername_00823F3C_00820540(unsigned s, void *name, int *namelen);
struct gm1273_Sock_00820540 {
	virtual void v0(); virtual void v1(); virtual void v2();
	virtual void S0C();
	char pad[4]; unsigned sock; char pad2[0x44 - 12]; int code; int native;
	bool GetSocketAddress(void *addr, unsigned *s);
};
#pragma code_seg(".text$00820540")
bool gm1273_Sock_00820540::GetSocketAddress(void *addr, unsigned *s)
{
	int len = 0x10;
	if (gm1273_getpeername_00823F3C_00820540(*s, addr, &len) != 0) {
		int e = SKT_WSAGetLastError_00823EFA();
		code = SKT_Conv_0081FED0(e);
		native = e;
		return false;
	}
	return true;
}
#pragma code_seg()
// merge-vas: 00820540

#pragma code_seg()
#pragma code_seg()
#pragma code_seg()
#pragma code_seg()
#pragma code_seg()
#pragma code_seg()
#pragma code_seg()
#pragma code_seg()
#pragma code_seg()
#pragma code_seg()
#pragma code_seg()
#pragma code_seg()
#pragma code_seg()
#pragma code_seg()
#pragma code_seg()
#pragma code_seg()
//@@block 008206D0
#pragma code_seg()
#pragma code_seg()
//@@block 008210A0
#pragma code_seg()
//@@block 008211A0
#undef VC0
#define VC0(o,n) ((V0_008211A0*)(o))->s##n()
#undef VC1
#define VC1(o,n,a0) ((V1_008211A0*)(o))->s##n((int)(a0))
#undef VC2
#define VC2(o,n,a0,a1) ((V2_008211A0*)(o))->s##n((int)(a0),(int)(a1))
#undef VC3
#define VC3(o,n,a0,a1,a2) ((V3_008211A0*)(o))->s##n((int)(a0),(int)(a1),(int)(a2))
#undef VC4
#define VC4(o,n,a0,a1,a2,a3) ((V4_008211A0*)(o))->s##n((int)(a0),(int)(a1),(int)(a2),(int)(a3))
#undef VC5
#define VC5(o,n,a0,a1,a2,a3,a4) ((V5_008211A0*)(o))->s##n((int)(a0),(int)(a1),(int)(a2),(int)(a3),(int)(a4))
#pragma code_seg()
//@@block 00820590
#pragma code_seg()
#pragma code_seg()
#pragma code_seg()
#pragma code_seg()
#pragma code_seg()
#pragma code_seg()
#pragma code_seg()
#pragma code_seg()
#pragma code_seg()
#pragma code_seg()
#pragma code_seg()
#pragma code_seg()
#pragma code_seg()
#pragma code_seg()
#pragma code_seg()
#pragma code_seg()
#pragma code_seg()
#pragma code_seg()
//@@block 008206D0
#pragma code_seg()
#pragma code_seg()
//@@block 008210A0
#pragma code_seg()
//@@block 008211A0
#pragma code_seg()
//@@block 00820590
#pragma code_seg()
#pragma code_seg()
#pragma code_seg()
//@@block 00821400
int __stdcall SKT_closesocket_00823F12_00821400(unsigned s);
struct SKT_Sock_00821400 {
	virtual void v0(); virtual void v1(); virtual void v2();
	virtual void S0C();
	char pad_0x4[4]; unsigned sock; char pad_0xc[0x44 - 12]; int code; int native; char pad_0x4c[0x5c - 0x4c]; int st;
	bool Close();
};
#pragma code_seg(".text$00821400")
bool SKT_Sock_00821400::Close()
{
	if (sock != (unsigned)-1) {
		int r = SKT_closesocket_00823F12_00821400(sock);
		sock = (unsigned)-1;
		if (r) {
			int e = SKT_WSAGetLastError_00823EFA();
			code = SKT_Conv_0081FED0(e);
			native = e;
			return false;
		}
		st = 0;
	}
	return true;
}
#pragma code_seg()

// Reads the state of a connection from a window message of the socket (class, member and slot names inferred).
class cISocketEvent
{
public:
	virtual void vfn_0x00();
	virtual void vfn_0x04();
	virtual void vfn_0x08();
	virtual void vfn_0x0c();
	virtual int GetEvent();       // +0x10
	virtual void vfn_0x14();
	virtual void vfn_0x18();
	virtual void vfn_0x1c();
	virtual void vfn_0x20();
	virtual void vfn_0x24();
	virtual void vfn_0x28();
	virtual void vfn_0x2c();
	virtual void vfn_0x30();
	virtual void vfn_0x34();
	virtual int GetError();       // +0x38
};

class cSocketConnection
{
public:
	bool OnSocketEvent(cISocketEvent *event);

private:
	char pad_0x00[0x44];
	int mError;                   // +0x44
	int mSystemError;             // +0x48
	char pad_0x4c[0x5c - 0x4c];
	int mState;                   // +0x5c
};

#pragma code_seg(".text$00821570")
bool cSocketConnection::OnSocketEvent(cISocketEvent *event)
{
	int kind = event->GetEvent();
	if (kind == 0x10)   // FD_CONNECT
	{
		int error = event->GetError();
		if (error)
		{
			mState = 0;
			mError = SKT_Conv_0081FED0(error);
			mSystemError = error;
		}
		else
			mState = 2;
	}
	else if (kind == 0x20)   // FD_CLOSE
		mState = 0;
	return true;
}
#pragma code_seg()
// submitted: noratheexplora; model Claude Opus 5.6
// merge-into: src/game/cRZNetSocket/SKT_0081FED0_M.cpp
// merge-vas: 00821570

int __stdcall SKT_closesocket_00823F12_0081FED0(unsigned s);
int __cdecl SKT_Conv_0081FED0(int e);
// The last error of a socket: the platform code and the game's own code for it. Inline member: the store order
// around the call in both CloseSocket functions needs it, and 008206D0 and 00821370 give their own bytes with it too.
struct cRZSocketError_00820450 {
	int code;
	int native;
	void Set(int error) { code = SKT_Conv_0081FED0(error); native = error; }
};
struct cRZNetSocket_00820450 {
	virtual void vfn_0x00();
	char pad_0x4[4];
	unsigned sock;   // +0x08
	char pad_0xc[4];
	bool open;   // +0x10
	char pad_0x11[0x44 - 0x11];
	cRZSocketError_00820450 lastError;   // +0x44
	bool CloseSocket();
};
#pragma code_seg(".text$00820450")
bool cRZNetSocket_00820450::CloseSocket()
{
	if (sock != 0xffffffff) {
		int result = SKT_closesocket_00823F12_0081FED0(sock);
		sock = 0xffffffff;
		if (result) {
			lastError.Set(SKT_WSAGetLastError_00823EFA());
			open = false;
			return false;
		}
	}
	open = false;
	return true;
}
#pragma code_seg()
// merge-vas: 00820450

int __cdecl SKT_Conv_0081FED0(int e);
// around the call in both CloseSocket functions needs it, and so does this one.
struct cRZNetStreamSocket_008212A0 {
	virtual void vfn_0x00();
	char pad_0x4[4];
	unsigned sock;   // +0x08
	char pad_0xc[4];
	bool open;   // +0x10
	char pad_0x11[0x44 - 0x11];
	cRZSocketError_00820450 lastError;   // +0x44
	char pad_0x4c[0x5c - 0x4c];
	int state;   // +0x5C
	bool IsSocketConnected();
};
struct sSocketSet_008212A0 { unsigned count; unsigned sockets[64]; };
struct sTimeValue_008212A0 { long seconds, microseconds; };
#pragma code_seg(".text$008212A0")
bool cRZNetStreamSocket_008212A0::IsSocketConnected()
{
	if (sock != 0xffffffff) {
		sSocketSet_008212A0 readable;
		sTimeValue_008212A0 timeout;
		readable.sockets[0] = sock;
		timeout.seconds = 0;
		timeout.microseconds = 0;
		readable.count = 1;
		if (SKT_select_00823F24(1, &readable, 0, 0, &timeout) != -1)
			return true;
		lastError.Set(SKT_WSAGetLastError_00823EFA());
		sock = 0xffffffff;
		state = 0;
	}
	return false;
}
#pragma code_seg()
// merge-vas: 008212A0

int __stdcall SKT_closesocket_00823F12_0081FED0(unsigned s);
#pragma code_seg(".text$0081FED0")
int __cdecl SKT_Conv_0081FED0(int e)
{
	switch (e) {
	case 0x2714: return 2;
	case 0x2719: return 3;
	case 0x271d: return 4;
	case 0x271e: return 5;
	case 0x2726: return 6;
	case 0x2728: return 7;
	case 0x2733: return 8;
	case 0x2734: return 9;
	case 0x2735: return 10;
	case 0x2736: return 11;
	case 0x2737: return 12;
	case 0x2738: return 13;
	case 0x2739: return 14;
	case 0x273a: return 15;
	case 0x273b: return 16;
	case 0x273c: return 17;
	case 0x273d: return 18;
	case 0x273e: return 19;
	case 0x273f: return 20;
	case 0x2740: return 21;
	case 0x2741: return 22;
	case 0x2742: return 23;
	case 0x2743: return 24;
	case 0x2744: return 25;
	case 0x2745: return 26;
	case 0x2746: return 27;
	case 0x2747: return 28;
	case 0x2748: return 29;
	case 0x2749: return 30;
	case 0x274a: return 31;
	case 0x274b: return 32;
	case 0x274c: return 33;
	case 0x274d: return 34;
	case 0x274e: return 35;
	case 0x274f: return 36;
	case 0x2750: return 37;
	case 0x2751: return 38;
	case 0x2752: return 39;
	case 0x2753: return 40;
	case 0x2754: return 41;
	case 0x2755: return 42;
	case 0x2756: return 43;
	case 0x2757: return 44;
	case 0x276b: return 46;
	case 0x276c: return 47;
	case 0x276d: return 48;
	case 0x2775: return 45;
	case 0x2af9: return 49;
	case 0x2afa: return 50;
	case 0x2afb: return 51;
	case 0x2afc: return 52;
	default: return 1;
	}
}
struct cRZNetStreamSocket_00821320 {
	virtual void vfn_0x00();
	char pad_0x4[4];
	unsigned sock;   // +0x08
	char pad_0xc[4];
	bool open;   // +0x10
	char pad_0x11[0x44 - 0x11];
	cRZSocketError_00820450 lastError;   // +0x44
	char pad_0x4c[0x5c - 0x4c];
	int state;   // +0x5C
	bool CloseSocket();
};
#pragma code_seg(".text$00821320")
bool cRZNetStreamSocket_00821320::CloseSocket()
{
	state = 0;
	if (sock != 0xffffffff) {
		int result = SKT_closesocket_00823F12_0081FED0(sock);
		sock = 0xffffffff;
		if (result) {
			lastError.Set(SKT_WSAGetLastError_00823EFA());
			open = false;
			return false;
		}
	}
	open = false;
	return true;
}
#pragma code_seg()
// merge-vas: 00821320
