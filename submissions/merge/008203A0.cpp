int __stdcall WSAAsyncSelect_00823f2a(int s, int h, unsigned m, int e);
int __stdcall WSAGetLastError_00823efa();
int __cdecl SKT_Conv_0081FED0(int e);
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
#pragma code_seg()
#pragma code_seg(".text$008203A0")
bool G112_008203A0::Start(int flag)
{
    if (Ok()) {
        f54 = flag;
        if (WSAAsyncSelect_00823f2a(s8, *f58, 0x52d, flag) != 0) {
            int e = WSAGetLastError_00823efa();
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
struct Err_008201A0 { void* vt; int code; int sys; void Set(int e); };
#pragma code_seg(".text$008201A0")
void Err_008201A0::Set(int e)
{
    code = SKT_Conv_0081FED0(e);
    sys = e;
}
#pragma code_seg()
int __stdcall socket_00823f18(int af, int type, int proto);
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
    sock = socket_00823f18(af, type, proto);
    if (sock == -1) {
        int e = WSAGetLastError_00823efa();
        code = SKT_Conv_0081FED0(e);
        sys = e;
        return false;
    }
    return true;
}
#pragma code_seg()
// submitted: noratheexplora
// merge-into: src/game/cRZNetSocket/SKT_0081FED0_M.cpp
// merge-vas: 008203A0 008201A0 00820410
