// More MMX/FPU helpers of the Direct3D 7 driver (names inferred), inline assembly.
namespace nSGLDX7
{
#pragma code_seg(".text$008DD680")
extern "C" char G_B5C9F0[];
extern "C" char G_B5C9F8[];
extern "C" char G_B5C9F4[];
extern "C" char G_B5C9FC[];
__declspec(naked) void Frag8DD680()
{
	__asm
	{
		mov eax, dword ptr [ebp + 4]
		imul dword ptr [G_B5C9F0]
		shl edx, 0x11
		shr eax, 0xf
		mov edi, dword ptr [esi + 0x10]
		or edx, eax
		sub edx, dword ptr [G_B5C9F8]
		mov dword ptr [ebp + 0x10], edx
		shl edi, 0x10
		test dword ptr [esp + 0x2c], 8
		jne L8DD6AD
		shl edi, 4
L8DD6AD:
		mov eax, dword ptr [G_B5C9F8]
		imul ebx
		shld edx, eax, 0x11
		sub edi, edx
		mov eax, dword ptr [G_B5C9F0]
		imul dword ptr [ebp + 0x40]
		shld edx, eax, 0x11
		add edi, edx
		mov dword ptr [ebp + 8], edi
		mov eax, dword ptr [ebp + 4]
		imul dword ptr [G_B5C9F4]
		shld edx, eax, 0x11
		mov edi, dword ptr [esi + 0x14]
		sub edx, dword ptr [G_B5C9FC]
		mov dword ptr [ebp + 0x14], edx
		shl edi, 0x10
		test dword ptr [esp + 0x2c], 8
		jne L8DD6F4
		shl edi, 4
L8DD6F4:
		mov eax, dword ptr [G_B5C9FC]
		imul ebx
		shl edx, 0x11
		shr eax, 0xf
		or edx, eax
		sub edi, edx
		mov eax, dword ptr [G_B5C9F4]
		imul dword ptr [ebp + 0x40]
		shl edx, 0x11
		shr eax, 0xf
		or edx, eax
		add edi, edx
		mov dword ptr [ebp + 0xc], edi
		movq mm0, qword ptr [G_B5C9F0]
		pcmpeqd mm3, mm3
		pxor mm2, mm2
		psllq mm3, 0x20
		movq mm1, qword ptr [G_B5C9F8]
		pxor mm0, mm3
		pxor mm1, mm3
		movq mm3, mm0
		pcmpeqd mm3, mm2
		psrad mm0, 0x1f
		paddd mm0, qword ptr [ebp + 8]
		psrad mm1, 0x1f
		pand mm1, mm3
		paddd mm1, mm0
		movq qword ptr [ebp + 8], mm1
		ret
	}
}

#pragma code_seg(".text$008DD760")
extern "C" char G_B5CA08[];
extern "C" char G_B5CA18[];
extern "C" char G_B5CA0C[];
extern "C" char G_B5CA1C[];
extern "C" char G_B5CA10[];
extern "C" char G_B5CA20[];
extern "C" char G_B5CA14[];
extern "C" char G_B5CA24[];
__declspec(naked) void Frag8DD760()
{
	__asm
	{
		mov eax, dword ptr [G_B5CA08]
		imul dword ptr [ebp + 4]
		xor edi, edi
		add eax, 0x4000
		adc edx, edi
		shrd eax, edx, 0xf
		sub eax, dword ptr [G_B5CA18]
		mov dword ptr [ebp + 0x28], eax
		mov eax, dword ptr [G_B5CA0C]
		imul dword ptr [ebp + 4]
		add eax, 0x4000
		adc edx, edi
		shrd eax, edx, 0xf
		sub eax, dword ptr [G_B5CA1C]
		mov dword ptr [ebp + 0x2c], eax
		mov eax, dword ptr [G_B5CA10]
		imul dword ptr [ebp + 4]
		add eax, 0x4000
		adc edx, edi
		shrd eax, edx, 0xf
		sub eax, dword ptr [G_B5CA20]
		mov dword ptr [ebp + 0x30], eax
		mov eax, dword ptr [G_B5CA14]
		imul dword ptr [ebp + 4]
		add eax, 0x4000
		adc edx, edi
		shrd eax, edx, 0xf
		sub eax, dword ptr [G_B5CA24]
		mov dword ptr [ebp + 0x34], eax
		mov edx, dword ptr [G_B5CA08]
		sar edx, 0xc
		mov eax, dword ptr [G_B5CA0C]
		sar eax, 0xc
		mov ebx, dword ptr [G_B5CA10]
		sar ebx, 0xc
		mov edi, dword ptr [G_B5CA14]
		sar edi, 0xc
		imul edx, dword ptr [ebp + 0x40]
		imul eax, dword ptr [ebp + 0x40]
		imul ebx, dword ptr [ebp + 0x40]
		imul edi, dword ptr [ebp + 0x40]
		add edx, 0x204000
		add eax, 0x204000
		add ebx, 0x204000
		add edi, 0x204000
		movd mm7, edx
		movd mm2, eax
		movd mm5, ebx
		punpckldq mm7, mm2
		movd mm2, edi
		punpckldq mm5, mm2
		mov edx, dword ptr [G_B5CA18]
		sar edx, 0xc
		mov eax, dword ptr [G_B5CA1C]
		sar eax, 0xc
		mov ebx, dword ptr [G_B5CA20]
		sar ebx, 0xc
		mov edi, dword ptr [G_B5CA24]
		sar edi, 0xc
		imul edx, dword ptr [ebp + 0x44]
		imul eax, dword ptr [ebp + 0x44]
		imul ebx, dword ptr [ebp + 0x44]
		imul edi, dword ptr [ebp + 0x44]
		movd mm6, edx
		movd mm2, eax
		movd mm0, ebx
		punpckldq mm6, mm2
		movd mm2, edi
		punpckldq mm0, mm2
		psubd mm7, mm6
		psubd mm5, mm0
		psrad mm7, 3
		psrad mm5, 3
		movd mm2, dword ptr [esi + 0xc]
		pxor mm4, mm4
		punpcklbw mm2, mm4
		movq mm1, mm2
		punpcklwd mm2, mm4
		punpckhwd mm1, mm4
		pslld mm2, 0x13
		pslld mm1, 0x13
		paddd mm2, mm7
		paddd mm1, mm5
		movq qword ptr [ebp + 0x18], mm2
		movq qword ptr [ebp + 0x20], mm1
		ret
	}
}

#pragma code_seg(".text$008DD8B0")
extern "C" char G_B5C5C0[];
extern "C" char G_B5CA60[];
extern "C" char G_B5CA5C[];
extern "C" char G_B5CA64[];
extern "C" char G_B5CA38[];
extern "C" char G_B5CA34[];
extern "C" char G_B5C4EC[];
extern "C" char G_B5C57C[];
extern "C" char G_B5C534[];
extern "C" char G_ACC69C[];
extern "C" char G_B5C5A0[];
extern "C" char G_B5C598[];
extern "C" char G_ACC67C[];
extern "C" char G_B5CA44[];
extern "C" char G_ACC684[];
extern "C" char G_B5CA3C[];
extern "C" char G_B5C4AC[];
extern "C" char G_B5C4A8[];
extern "C" char G_B5C4E8[];
extern "C" char G_B5C4F4[];
extern "C" char G_B5C4F0[];
extern "C" char G_B5C530[];
extern "C" char G_B5C53C[];
extern "C" char G_B5C538[];
extern "C" char G_B5C578[];
extern "C" char G_B5C9E4[];
extern "C" char G_B5C9EC[];
extern "C" char G_B5CA78[];
extern "C" char G_B5CA70[];
extern "C" char G_B5CA80[];
extern "C" char G_B5CA68[];
extern "C" char G_B5CA08[];
extern "C" char G_B5CA18[];
extern "C" char G_B5CA10[];
extern "C" char G_B5CA20[];
extern "C" char G_B5C9F0[];
extern "C" char G_B5C9F8[];
extern "C" char G_B5CA28[];
extern "C" char G_B5C9F4[];
extern "C" char G_B5C9FC[];
extern "C" char G_B5CA2C[];
extern "C" char G_B5CA00[];
extern "C" char G_B5CA04[];
extern "C" char G_B5CA30[];
extern "C" char G_B5CA40[];
extern "C" char G_B5C5B8[];
extern "C" char G_B5CA48[];
extern "C" void F_8DD760();
extern "C" void F_8DD680();
extern "C" void F_8DD620();
__declspec(naked) void Fn8DD8B0()
{
	__asm
	{
		push edi
		push esi
		push edx
		push ebx
		push ebp
		push ecx
		mov ebp, dword ptr [esp + 0x24]
		mov edi, dword ptr [esp + 0x20]
		mov esi, dword ptr [esp + 0x1c]
		movq mm7, qword ptr [ebp]
		pxor mm0, mm0
		movq mm3, qword ptr [edi]
		movq mm1, mm7
		movq mm4, qword ptr [esi]
		psubd mm7, mm3
		psubd mm1, mm4
		movq mm5, mm7
		movq mm6, mm1
		packssdw mm7, mm1
		psllq mm1, 0x20
		mov edx, 0x80
		punpckhdq mm6, mm1
		xor eax, eax
		pslld mm6, 0x10
		pxor mm1, mm1
		pslld mm5, 0x10
		movq mm4, mm7
		pmaddwd mm5, mm6
		punpcklwd mm7, mm1
		punpckhwd mm4, mm1
		movq mm3, mm7
		movq mm6, mm5
		psrlq mm5, 0x20
		psubd mm5, mm6
		mov ebx, dword ptr [esi + 4]
		movd ecx, mm5
		cmp ecx, 0x100
		jg L8DD940
		xor eax, eax
		or ecx, ecx
		jns L8DD942
		mov dword ptr [G_B5C5C0], eax
		jmp L8DDF9F
		jmp L8DD940
		_emit 0x8d
		_emit 0xa4
		_emit 0x24
		_emit 0x00
		_emit 0x00
		_emit 0x00
		_emit 0x00
		_emit 0x8d
		_emit 0x9b
		_emit 0x00
		_emit 0x00
		_emit 0x00
		_emit 0x00
L8DD940:
		div ecx
L8DD942:
		movd mm0, eax
		mov dword ptr [G_B5C5C0], ecx
		mov eax, dword ptr [edi + 4]
		punpckldq mm0, mm0
		movq mm6, mm0
		psrlw mm0, 1
		pmaddwd mm7, mm0
		pslld mm3, 0x10
		pmaddwd mm3, mm6
		xor esi, esi
		pmaddwd mm0, mm4
		pslld mm4, 0x10
		pmaddwd mm4, mm6
		psrad mm7, 0xe
		paddd mm3, mm3
		mov edx, dword ptr [ebp + 4]
		sub eax, 8
		sub ebx, 8
		sub edx, 8
		sar eax, 4
		psrad mm0, 0xe
		paddd mm4, mm4
		sar ebx, 4
		paddd mm7, mm3
		sar edx, 4
		mov dword ptr [G_B5CA60], eax
		paddd mm0, mm4
		mov dword ptr [G_B5CA5C], ebx
		movq mm5, mm0
		mov dword ptr [G_B5CA64], edx
		mov edi, 4
		mov ecx, 8
		cmp ebx, eax
		jge L8DD9C9
		mov ebp, eax
		mov eax, ebx
		mov ebx, ebp
		mov esi, 4
		mov edi, 0
L8DD9C9:
		cmp ebx, edx
		jg L8DD9D6
		mov ebx, edx
		mov ecx, esi
		mov esi, 8
L8DD9D6:
		cmp eax, edx
		jl L8DD9E3
		mov eax, edx
		mov ecx, edi
		mov edi, 8
L8DD9E3:
		xor edx, edx
		cmp ecx, esi
		adc edx, edx
		cmp edi, ecx
		adc edx, edx
		cmp edi, esi
		adc edx, edx
		mov ebp, dword ptr [ecx + G_B5CA5C]
		movd mm1, ebx
		movq mm6, mm7
		sub ebx, ebp
		sub ebp, eax
		mov dword ptr [G_B5CA38], ebx
		mov dword ptr [G_B5CA34], ebp
		add ebp, eax
		add ebx, ebp
		mov esi, dword ptr [esp + esi + 0x1c]
		mov edi, dword ptr [esp + edi + 0x1c]
		shl ebx, 4
		mov ecx, dword ptr [esp + ecx + 0x1c]
		shl ebp, 4
		mov eax, dword ptr [esi + 4]
		sub eax, 8
		sub eax, ebx
		mov ebx, dword ptr [ecx + 4]
		sub ebx, 8
		shl eax, 0xb
		sub ebx, ebp
		shl ebx, 0xb
		mov dword ptr [G_B5C4EC], eax
		mov dword ptr [G_B5C57C], eax
		mov dword ptr [G_B5C534], ebx
		mov ebx, dword ptr [edx*4 + G_ACC69C]
		punpckldq mm1, mm1
		pmaddwd mm1, qword ptr [G_B5C5A0]
		punpckldq mm5, mm5
		movq mm3, qword ptr [G_B5C598]
		punpckhdq mm0, mm0
		movq mm2, qword ptr [ebx + G_ACC67C]
		punpckhdq mm6, mm6
		movq qword ptr [G_B5CA44], mm2
		punpckldq mm7, mm7
		movq mm2, qword ptr [ebx + G_ACC684]
		paddd mm1, mm3
		movq qword ptr [G_B5CA3C], mm2
		mov eax, dword ptr [ecx]
		mov ebp, dword ptr [esi]
		push ebx
		sub eax, ebp
		shl ebp, 0xb
		mov edx, dword ptr [ecx + 4]
		shl eax, 0xf
		mov ebx, dword ptr [esi + 4]
		sub ebx, edx
		je L8DDAAA
		mov edx, eax
		sar edx, 0x1f
		idiv ebx
L8DDAAA:
		mov dword ptr [G_B5C4AC], eax
		imul dword ptr [G_B5C4EC]
		shl edx, 0x11
		shr eax, 0xf
		or edx, eax
		add ebp, edx
		sub ebp, 0x4000
		mov dword ptr [G_B5C4A8], ebp
		mov dword ptr [G_B5C4E8], edx
		mov eax, dword ptr [edi]
		mov ebp, dword ptr [ecx]
		sub eax, ebp
		shl ebp, 0xb
		mov edx, dword ptr [edi + 4]
		shl eax, 0xf
		mov ebx, dword ptr [ecx + 4]
		sub ebx, edx
		je L8DDAEE
		mov edx, eax
		sar edx, 0x1f
		idiv ebx
L8DDAEE:
		mov dword ptr [G_B5C4F4], eax
		imul dword ptr [G_B5C534]
		shl edx, 0x11
		shr eax, 0xf
		or edx, eax
		add ebp, edx
		sub ebp, 0x4000
		mov dword ptr [G_B5C4F0], ebp
		mov dword ptr [G_B5C530], edx
		mov eax, dword ptr [edi]
		mov ebp, dword ptr [esi]
		sub eax, ebp
		shl ebp, 0xb
		mov edx, dword ptr [edi + 4]
		shl eax, 0xf
		mov ebx, dword ptr [esi + 4]
		sub ebx, edx
		je L8DDB32
		mov edx, eax
		sar edx, 0x1f
		idiv ebx
L8DDB32:
		mov dword ptr [G_B5C53C], eax
		imul dword ptr [G_B5C57C]
		shl edx, 0x11
		shr eax, 0xf
		pop ebx
		or edx, eax
		add ebp, edx
		sub ebp, 0x4000
		mov dword ptr [G_B5C538], ebp
		mov dword ptr [G_B5C578], edx
		mov edi, dword ptr [esp + 0x1c]
		movd dword ptr [G_B5C9E4], mm1
		psrlq mm1, 0x20
		mov edx, dword ptr [esp + 0x20]
		mov eax, dword ptr [esp + 0x24]
		movd dword ptr [G_B5C9EC], mm1
		pxor mm3, mm3
		push ebx
		push ecx
		movd mm2, dword ptr [edx + 0xc]
		movq mm1, mm0
		movd mm4, dword ptr [edi + 0xc]
		punpcklbw mm2, mm3
		movq qword ptr [G_B5CA78], mm5
		punpcklbw mm4, mm3
		movd mm5, dword ptr [eax + 0xc]
		psrlw mm0, 1
		movq qword ptr [G_B5CA70], mm6
		punpcklbw mm5, mm3
		psubw mm2, mm5
		psubw mm4, mm5
		movq qword ptr [G_B5CA80], mm7
		movq qword ptr [G_B5CA68], mm1
		test dword ptr [esp + 0x30], 1
		je L8DDD16
		punpcklwd mm2, mm3
		movq mm7, mm6
		punpcklwd mm4, mm3
		movq mm3, mm2
		pmaddwd mm0, mm2
		pslld mm3, 0x10
		pmaddwd mm3, mm1
		psrlw mm6, 1
		pmaddwd mm6, mm4
		movq mm5, mm4
		pslld mm5, 0x10
		pmaddwd mm5, mm7
		pslld mm3, 0xf
		paddd mm3, mm0
		pslld mm5, 0xf
		movq mm0, qword ptr [G_B5CA78]
		paddd mm6, mm5
		psubd mm3, mm6
		movq mm1, mm0
		movq mm6, qword ptr [G_B5CA80]
		movq qword ptr [G_B5CA08], mm3
		psrlw mm0, 1
		movq mm7, mm6
		pmaddwd mm0, mm2
		pslld mm2, 0x10
		pmaddwd mm1, mm2
		psrlw mm6, 1
		pmaddwd mm6, mm4
		pslld mm4, 0x10
		pmaddwd mm7, mm4
		pslld mm1, 0xf
		paddd mm1, mm0
		movq mm0, qword ptr [G_B5CA68]
		pslld mm7, 0xf
		paddd mm7, mm6
		movq mm6, qword ptr [G_B5CA70]
		psubd mm7, mm1
		movq mm1, mm0
		movd mm2, dword ptr [edx + 0xc]
		movq qword ptr [G_B5CA18], mm7
		movd mm4, dword ptr [edi + 0xc]
		psrlw mm0, 1
		movq mm7, mm6
		movd mm5, dword ptr [eax + 0xc]
		psrlw mm6, 1
		pxor mm3, mm3
		psrlq mm2, 0x10
		psrlq mm4, 0x10
		psrlq mm5, 0x10
		punpcklbw mm2, mm3
		punpcklbw mm4, mm3
		punpcklbw mm5, mm3
		psubw mm2, mm5
		psubw mm4, mm5
		punpcklwd mm2, mm3
		punpcklwd mm4, mm3
		movq mm3, mm2
		pmaddwd mm0, mm2
		pslld mm3, 0x10
		pmaddwd mm3, mm1
		movq mm5, mm4
		pmaddwd mm6, mm4
		pslld mm5, 0x10
		pmaddwd mm5, mm7
		pslld mm3, 0xf
		paddd mm3, mm0
		pslld mm5, 0xf
		movq mm0, qword ptr [G_B5CA78]
		paddd mm6, mm5
		movq mm1, mm0
		psubd mm3, mm6
		movq mm6, qword ptr [G_B5CA80]
		movq qword ptr [G_B5CA10], mm3
		psrlw mm0, 1
		movq mm7, mm6
		pmaddwd mm0, mm2
		pslld mm2, 0x10
		pmaddwd mm1, mm2
		psrlw mm6, 1
		pmaddwd mm6, mm4
		pslld mm4, 0x10
		pmaddwd mm7, mm4
		pslld mm1, 0xf
		paddd mm0, mm1
		pslld mm7, 0xf
		paddd mm6, mm7
		psubd mm6, mm0
		movq qword ptr [G_B5CA20], mm6
L8DDD16:
		test dword ptr [esp + 0x30], 2
		je L8DDDE2
		push eax
		push edx
		mov eax, dword ptr [eax + 0x10]
		mov ebx, dword ptr [edx + 0x10]
		mov ecx, dword ptr [edi + 0x10]
		sub ebx, eax
		sub ecx, eax
		mov eax, dword ptr [G_B5CA78]
		mov edx, dword ptr [G_B5CA80]
		imul eax, ebx
		imul edx, ecx
		imul ebx, dword ptr [G_B5CA68]
		imul ecx, dword ptr [G_B5CA70]
		sub ebx, ecx
		sub edx, eax
		test dword ptr [esp + 0x38], 8
		je L8DDD66
		sar edx, 4
		sar ebx, 4
L8DDD66:
		mov dword ptr [G_B5C9F0], ebx
		sar ebx, 0x11
		mov dword ptr [G_B5C9F8], edx
		and ebx, 0xffff
		mov dword ptr [G_B5CA28], ebx
		pop edx
		pop eax
		push eax
		push edx
		mov eax, dword ptr [eax + 0x14]
		mov ebx, dword ptr [edx + 0x14]
		mov ecx, dword ptr [edi + 0x14]
		sub ebx, eax
		sub ecx, eax
		mov eax, dword ptr [G_B5CA78]
		mov edx, dword ptr [G_B5CA80]
		imul eax, ebx
		imul edx, ecx
		imul ebx, dword ptr [G_B5CA68]
		imul ecx, dword ptr [G_B5CA70]
		sub ebx, ecx
		sub edx, eax
		test dword ptr [esp + 0x38], 8
		je L8DDDC5
		sar edx, 4
		sar ebx, 4
L8DDDC5:
		mov dword ptr [G_B5C9F4], ebx
		sar ebx, 0x11
		mov dword ptr [G_B5C9FC], edx
		and ebx, 0xffff
		mov dword ptr [G_B5CA2C], ebx
		pop edx
		pop eax
L8DDDE2:
		test dword ptr [esp + 0x30], 4
		je L8DDE34
		mov ebx, dword ptr [eax + 8]
		mov ecx, ebx
		sub ebx, dword ptr [edi + 8]
		sub ecx, dword ptr [edx + 8]
		mov eax, dword ptr [G_B5CA68]
		imul eax, ecx
		mov edx, dword ptr [G_B5CA70]
		imul edx, ebx
		sub edx, eax
		add edx, 8
		sar edx, 4
		mov dword ptr [G_B5CA00], edx
		mov eax, dword ptr [G_B5CA78]
		imul eax, ecx
		mov edx, dword ptr [G_B5CA80]
		imul edx, ebx
		sub eax, edx
		add eax, 8
		sar eax, 4
		mov dword ptr [G_B5CA04], eax
L8DDE34:
		pop ecx
		pop ebx
		or ebx, ebx
		jne L8DDEB0
		mov ebp, offset G_B5C538
		test dword ptr [esp + 0x28], 1
		je L8DDE4E
		call F_8DD760
L8DDE4E:
		test dword ptr [esp + 0x28], 2
		je L8DDE63
		mov ebx, dword ptr [G_B5C57C]
		call F_8DD680
L8DDE63:
		test dword ptr [esp + 0x28], 4
		je L8DDF4B
		mov ebx, offset G_B5C538
		call F_8DD620
		mov eax, dword ptr [G_B5CA00]
		mov esi, eax
		sar eax, 0x1f
		and eax, 0xff
		add esi, eax
		sar esi, 8
		mov dword ptr [G_B5CA30], esi
		mov esi, dword ptr [G_B5CA00]
		rol esi, 0x10
		mov dword ptr [G_B5CA00], esi
		jmp L8DDF4B
		_emit 0x8d
		_emit 0xa4
		_emit 0x24
		_emit 0x00
		_emit 0x00
		_emit 0x00
		_emit 0x00
L8DDEB0:
		test dword ptr [esp + 0x28], 1
		je L8DDED2
		_emit 0x87
		_emit 0xce
		mov ebp, offset G_B5C4F0
		call F_8DD760
		_emit 0x87
		_emit 0xce
		mov ebp, offset G_B5C4A8
		call F_8DD760
L8DDED2:
		test dword ptr [esp + 0x28], 2
		je L8DDF00
		_emit 0x87
		_emit 0xce
		mov ebp, offset G_B5C4F0
		mov ebx, dword ptr [G_B5C534]
		call F_8DD680
		_emit 0x87
		_emit 0xce
		mov ebp, offset G_B5C4A8
		mov ebx, dword ptr [G_B5C4EC]
		call F_8DD680
L8DDF00:
		test dword ptr [esp + 0x28], 4
		je L8DDF4B
		_emit 0x87
		_emit 0xce
		mov ebp, offset G_B5C4F0
		call F_8DD620
		_emit 0x87
		_emit 0xce
		mov ebp, offset G_B5C4A8
		call F_8DD620
		mov eax, dword ptr [G_B5CA00]
		mov esi, eax
		sar eax, 0x1f
		and eax, 0xff
		add esi, eax
		sar esi, 8
		mov dword ptr [G_B5CA30], esi
		mov esi, dword ptr [G_B5CA00]
		rol esi, 0x10
		mov dword ptr [G_B5CA00], esi
L8DDF4B:
		movq mm0, qword ptr [G_B5C9F0]
		pxor mm4, mm4
		mov ebp, dword ptr [G_B5C9E4]
		mov edi, dword ptr [G_B5CA38]
		test edi, edi
		jle L8DDF77
		mov ebx, dword ptr [G_B5CA3C]
		mov edx, dword ptr [G_B5CA40]
		call dword ptr [G_B5C5B8]
L8DDF77:
		mov edi, dword ptr [G_B5CA34]
		test edi, edi
		jle L8DDF9F
		mov ebx, dword ptr [G_B5CA44]
		mov edx, dword ptr [G_B5CA48]
		mov dword ptr [G_B5CA3C], ebx
		mov dword ptr [G_B5CA40], edx
		call dword ptr [G_B5C5B8]
L8DDF9F:
		pop ecx
		pop ebp
		pop ebx
		pop edx
		pop esi
		pop edi
		ret
	}
}

#pragma code_seg(".text$008DE010")
__declspec(naked) void Fn8DE010()
{
	__asm
	{
		mov eax, dword ptr [esp + 0xc]
		mov ecx, dword ptr [esp + 4]
		mov edx, dword ptr [esp + 8]
		or eax, eax
		je L8DE122
		test ecx, 7
		je L8DE043
		push ebx
L8DE02D:
		mov bl, byte ptr [edx]
		mov byte ptr [ecx], bl
		inc ecx
		inc edx
		dec eax
		je L8DE121
		test ecx, 7
		jne L8DE02D
		pop ebx
L8DE043:
		test edx, 7
		je L8DE050
		cmp eax, 0x40
		jae L8DE069
L8DE050:
		push esi
		push edi
		mov esi, edx
		mov edi, ecx
		mov ecx, eax
		shr ecx, 2
		rep movsd
		mov ecx, 3
		and ecx, eax
		rep movsb
		pop edi
		pop esi
		ret
L8DE069:
		push ebx
		neg eax
		mov ebx, edx
		add eax, 7
		sub ecx, eax
		sub edx, eax
		and ebx, 7
		push edx
		sub edx, ebx
		shl ebx, 3
		movd mm6, ebx
		sub ebx, 0x40
		neg ebx
		movd mm7, ebx
		add eax, 0x18
L8DE08C:
		movq mm1, qword ptr [edx + eax - 0x10]
		movq mm0, qword ptr [edx + eax - 0x18]
		movq mm5, mm1
		psrlq mm0, mm6
		movq mm2, qword ptr [edx + eax - 8]
		psllq mm5, mm7
		movq mm3, qword ptr [edx + eax]
		por mm0, mm5
		movq mm4, qword ptr [edx + eax + 8]
		movq mm5, mm2
		movq qword ptr [ecx + eax - 0x18], mm0
		psrlq mm1, mm6
		psllq mm5, mm7
		add eax, 0x20
		por mm1, mm5
		movq mm0, mm3
		psrlq mm2, mm6
		movq qword ptr [ecx + eax - 0x30], mm1
		psllq mm0, mm7
		por mm2, mm0
		psrlq mm3, mm6
		movq qword ptr [ecx + eax - 0x28], mm2
		psllq mm4, mm7
		por mm3, mm4
		movq qword ptr [ecx + eax - 0x20], mm3
		jae L8DE08C
		sub eax, 0x18
		jns L8DE110
		movq mm2, qword ptr [edx + eax]
L8DE0F3:
		movq mm1, qword ptr [edx + eax + 8]
		movq mm0, mm2
		psrlq mm0, mm6
		movq mm2, mm1
		psllq mm1, mm7
		por mm0, mm1
		movq qword ptr [ecx + eax], mm0
		add eax, 8
		jae L8DE0F3
L8DE110:
		pop edx
		sub eax, 7
		je L8DE121
L8DE116:
		mov bl, byte ptr [edx + eax + 7]
		mov byte ptr [ecx + eax + 7], bl
		inc eax
		jne L8DE116
L8DE121:
		pop ebx
L8DE122:
		ret
	}
}

#pragma code_seg(".text$008DE130")
__declspec(naked) void Fn8DE130()
{
	__asm
	{
		mov eax, dword ptr [esp + 0xc]
		mov ecx, dword ptr [esp + 4]
		mov edx, dword ptr [esp + 8]
		or eax, eax
		je L8DE28C
		test ecx, 7
		je L8DE163
		push ebx
L8DE14D:
		mov bl, byte ptr [edx]
		mov byte ptr [ecx], bl
		inc ecx
		inc edx
		dec eax
		je L8DE28B
		test ecx, 7
		jne L8DE14D
		pop ebx
L8DE163:
		cmp eax, 0x40
		jae L8DE181
		push esi
		push edi
		mov esi, edx
		mov edi, ecx
		mov ecx, eax
		shr ecx, 2
		rep movsd
		mov ecx, 3
		and ecx, eax
		rep movsb
		pop edi
		pop esi
		ret
L8DE181:
		push ebx
		neg eax
		mov ebx, edx
		add eax, 7
		sub ecx, eax
		sub edx, eax
		and ebx, 7
		je L8DE236
		push edx
		sub edx, ebx
		shl ebx, 3
		movd mm6, ebx
		sub ebx, 0x40
		neg ebx
		movd mm7, ebx
		add eax, 0x18
L8DE1AA:
		prefetchnta byte ptr [edx + eax + 0x68]
		movq mm1, qword ptr [edx + eax - 0x10]
		movq mm0, qword ptr [edx + eax - 0x18]
		movq mm5, mm1
		psrlq mm0, mm6
		movq mm2, qword ptr [edx + eax - 8]
		psllq mm5, mm7
		movq mm3, qword ptr [edx + eax]
		por mm0, mm5
		movq mm4, qword ptr [edx + eax + 8]
		movq mm5, mm2
		movntq qword ptr [ecx + eax - 0x18], mm0
		psrlq mm1, mm6
		psllq mm5, mm7
		add eax, 0x20
		por mm1, mm5
		movq mm0, mm3
		psrlq mm2, mm6
		movntq qword ptr [ecx + eax - 0x30], mm1
		psllq mm0, mm7
		por mm2, mm0
		psrlq mm3, mm6
		movntq qword ptr [ecx + eax - 0x28], mm2
		psllq mm4, mm7
		por mm3, mm4
		movntq qword ptr [ecx + eax - 0x20], mm3
		jae L8DE1AA
		sub eax, 0x18
		jns L8DE233
		movq mm2, qword ptr [edx + eax]
L8DE216:
		movq mm1, qword ptr [edx + eax + 8]
		movq mm0, mm2
		psrlq mm0, mm6
		movq mm2, mm1
		psllq mm1, mm7
		por mm0, mm1
		movntq qword ptr [ecx + eax], mm0
		add eax, 8
		jae L8DE216
L8DE233:
		pop edx
		jmp L8DE27B
L8DE236:
		add eax, 0x18
L8DE239:
		prefetchnta byte ptr [edx + eax + 0x68]
		movq mm0, qword ptr [edx + eax - 0x18]
		movq mm1, qword ptr [edx + eax - 0x10]
		movntq qword ptr [ecx + eax - 0x18], mm0
		movq mm2, qword ptr [edx + eax - 8]
		movntq qword ptr [ecx + eax - 0x10], mm1
		movq mm3, qword ptr [edx + eax]
		movntq qword ptr [ecx + eax - 8], mm2
		movntq qword ptr [ecx + eax], mm3
		add eax, 0x20
		jae L8DE239
		sub eax, 0x18
		jns L8DE27B
L8DE26E:
		movq mm0, qword ptr [edx + eax]
		movntq qword ptr [ecx + eax], mm0
		add eax, 8
		jae L8DE26E
L8DE27B:
		sub eax, 7
		je L8DE28B
L8DE280:
		mov bl, byte ptr [edx + eax + 7]
		mov byte ptr [ecx + eax + 7], bl
		inc eax
		jne L8DE280
L8DE28B:
		pop ebx
L8DE28C:
		ret
	}
}

#pragma code_seg(".text$008DE290")
__declspec(naked) void Fn8DE290()
{
	__asm
	{
		mov eax, dword ptr [esp + 0xc]
		mov ecx, dword ptr [esp + 4]
		or eax, eax
		je L8DE2D2
		movd mm0, dword ptr [esp + 8]
		test ecx, 4
		je L8DE2B2
		movd dword ptr [ecx], mm0
		add ecx, 4
		dec eax
		je L8DE2D2
L8DE2B2:
		shl eax, 2
		punpckldq mm0, mm0
		add ecx, eax
		neg eax
		add eax, 4
		je L8DE2CD
L8DE2C1:
		movntq qword ptr [eax + ecx - 4], mm0
		add eax, 8
		jae L8DE2C1
		jne L8DE2D2
L8DE2CD:
		movd dword ptr [ecx + eax - 4], mm0
L8DE2D2:
		ret
	}
}

typedef unsigned char uint8_t;
typedef unsigned int uint32_t;
struct cSourceVertex;
struct cRasterVertex { int x, y, z; uint32_t color; int u, v; };
struct cQueuedTriangle
{
	cRasterVertex vertices[3];   // +0x00
	uint32_t texture;            // +0x48
	uint8_t stateChanged;        // +0x4C
	uint8_t b4D;                 // +0x4D
	uint8_t b4E;                 // +0x4E
	uint8_t flags;               // +0x4F
	uint32_t v50, v54;           // +0x50
};
extern uint32_t gRasterStateChanged;   // 0x00B5CA9C
class cTriangleQueue
{
public:
	void Flush();                                                    // 0x008E0100
	void ConvertVertex(cRasterVertex *out, const cSourceVertex *in); // 0x008DFE70
	void QueueTriangle(const cSourceVertex *a, const cSourceVertex *b, const cSourceVertex *c);   // 0x008E06E0

	uint8_t pad_0x00[0x14];
	cQueuedTriangle *triangles;     // +0x14
	uint32_t pad_0x18[2];
	// These three are volatile in the original: it reads them again with no store or call between, which cl never does for
	// plain members. queuedCount: 008E0106, 008E0115; readIndex: 008E0123, 008E0129; writeIndex: 008E06F2, 008E06F8 (here)
	// and 008E05E1, 008E05F5.
	volatile uint32_t queuedCount;  // +0x20
	volatile uint32_t readIndex;    // +0x24
	volatile uint32_t writeIndex;   // +0x28
	uint8_t pad_0x2C[0xA0 - 0x2C];
	uint32_t vA0, vA4;              // +0xA0
	uint8_t pad_0xA8[0x1C8 - 0xA8];
	uint8_t b1C8;                   // +0x1C8
	uint8_t pad_0x1C9[0x1D2 - 0x1C9];
	uint8_t b1D2;                   // +0x1D2
	uint8_t pad_0x1D3[0x240 - 0x1D3];
	uint32_t texture;               // +0x240
	uint8_t pad_0x244[0x25C - 0x244];
	uint8_t triangleFlags;          // +0x25C
};
#pragma code_seg(".text$008DFE70")
extern "C" char G_ACC6D8[];
__declspec(naked) void cTriangleQueue::ConvertVertex(cRasterVertex *out, const cSourceVertex *in)
{
	__asm
	{
		mov eax, dword ptr [esp + 8]
		mov edx, dword ptr [esp + 4]
		fld dword ptr [eax + 8]
		fmul dword ptr [G_ACC6D8]
		fld dword ptr [eax + 0x18]
		fmul dword ptr [ecx + 0x244]
		fld dword ptr [eax + 0x1c]
		fmul dword ptr [ecx + 0x248]
		fxch st(2)
		fadd dword ptr [ecx + 0x1c0]
		fld dword ptr [eax]
		fistp dword ptr [edx]
		fld dword ptr [eax + 4]
		fistp dword ptr [edx + 4]
		mov eax, dword ptr [eax + 0x10]
		mov dword ptr [edx + 0xc], eax
		fistp dword ptr [edx + 8]
		fistp dword ptr [edx + 0x10]
		fistp dword ptr [edx + 0x14]
		ret 8
	}
}

#pragma optimize("a", on)   // (assume no aliasing)
#pragma code_seg(".text$008E06E0")
void cTriangleQueue::QueueTriangle(const cSourceVertex *a, const cSourceVertex *b, const cSourceVertex *c)
{
	if (queuedCount >= 0x400)
		Flush();
	cQueuedTriangle *slot = &triangles[writeIndex & 0x3FF];
	++writeIndex;
	ConvertVertex(&slot->vertices[0], a);
	ConvertVertex(&slot->vertices[1], b);
	ConvertVertex(&slot->vertices[2], c);
	slot->stateChanged = (uint8_t)gRasterStateChanged;
	gRasterStateChanged = 0;
	slot->b4D = b1C8;
	uint8_t flags = triangleFlags;
	slot->texture = (flags & 1) ? texture : 0xFFFFFFFF;
	slot->b4E = b1D2;
	slot->flags = flags;
	slot->v50 = vA0;
	slot->v54 = vA4;
	++queuedCount;
}
}
#pragma code_seg()
// submitted: noratheexplora; model Claude Opus 5.6
