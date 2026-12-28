// AddRef and Release of the DirectDraw-style driver (cGfxDriverDD, inferred): plain jumps to the base
// versions. (The file name is historical: the adjustor thunks of its vtables come from the compiler, in
// GfxDriverDD.cpp.)
void AddRefTarget();           // 0x005C1F80
void ReleaseTarget();          // 0x005C1F90

#pragma code_seg(".text$0098ADC0")
void DDAddRefImpl2() { AddRefTarget(); }
#pragma code_seg(".text$0098ADD0")
void DDReleaseImpl2() { ReleaseTarget(); }
#pragma code_seg()
