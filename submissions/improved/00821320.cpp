int __stdcall SKT_setsockopt_00823F4E(unsigned s, int level, int opt, const char* val, int len);
int __stdcall SKT_getsockopt_00823F54(unsigned s, int level, int opt, char* val, int* len);
int __stdcall SKT_shutdown_00823F30(unsigned s, int how);
int __stdcall SKT_send_00823F60(int s, const void* buf, int len, int flags);
int __stdcall SKT_recv_00823F5A(int s, char* buf, int len, int flags);
int __stdcall SKT_listen_00823F66(unsigned s, int a);
int __stdcall SKT_WSAGetLastError_00823EFA();
int __stdcall SKT_closesocket_00823F12(unsigned s);
int __cdecl SKT_Conv_0081FED0(int e);
struct SKT_Sock_0081FED0 {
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
struct NS82 {
	virtual void v0();
	char pad[4]; unsigned sock; char p0c[4]; bool open; char pad2[0x44 - 0x11]; int code; int native; char pad3[0x5c - 0x4c]; int st;
	bool CloseSocket();
};
#pragma code_seg(".text$00821320")
bool NS82::CloseSocket()
{
	st = 0;
	if (sock != 0xffffffff) {
		int r = SKT_closesocket_00823F12(sock);
		sock = 0xffffffff;
		if (r) {
			int e = SKT_WSAGetLastError_00823EFA();
			code = SKT_Conv_0081FED0(e);
			native = e;
			open = false;
			return false;
		}
	}
	open = false;
	return true;
}
#pragma code_seg()
// submitted: noratheexplora
// fixes-bug: best draft declares SKT_Conv (0x81FED0) as returning __int64 so native comes from Conv's edx; the real Conv returns int, so the rewrite stores native = e explicitly next to Conv
// improves: 00821320
// needs-merge-with: src/game/cRZNetSocket/SKT_0081FED0_M.cpp
