// Adjustor thunks and plain jumps of the DirectDraw-style driver (cGDriverDD, inferred)
void DDQueryInterfaceImpl();   // 0x0098AD80
void DDAddRefImpl();           // 0x0098ADC0
void DDReleaseImpl();          // 0x0098ADD0
void AddRefTarget();           // 0x005C1F80
void ReleaseTarget();          // 0x005C1F90

#pragma code_seg(".text$0098B0B0")
__declspec(naked) void ThunkQI1C() { __asm { sub ecx, 0x1c } __asm { jmp DDQueryInterfaceImpl } }
#pragma code_seg(".text$0098B0C0")
__declspec(naked) void ThunkAddRef1C() { __asm { sub ecx, 0x1c } __asm { jmp DDAddRefImpl } }
#pragma code_seg(".text$0098B0D0")
__declspec(naked) void ThunkRelease1C() { __asm { sub ecx, 0x1c } __asm { jmp DDReleaseImpl } }
#pragma code_seg(".text$0098B0E0")
__declspec(naked) void ThunkQI20() { __asm { sub ecx, 0x20 } __asm { jmp DDQueryInterfaceImpl } }
#pragma code_seg(".text$0098B0F0")
__declspec(naked) void ThunkAddRef20() { __asm { sub ecx, 0x20 } __asm { jmp DDAddRefImpl } }
#pragma code_seg(".text$0098B100")
__declspec(naked) void ThunkRelease20() { __asm { sub ecx, 0x20 } __asm { jmp DDReleaseImpl } }
#pragma code_seg(".text$0098ADC0")
void DDAddRefImpl2() { AddRefTarget(); }
#pragma code_seg(".text$0098ADD0")
void DDReleaseImpl2() { ReleaseTarget(); }
#pragma code_seg()
