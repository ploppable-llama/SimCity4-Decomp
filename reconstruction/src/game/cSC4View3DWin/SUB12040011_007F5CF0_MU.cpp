#include <list>
//@@block 007F5CF0
typedef unsigned int uint;
#define VP_(a,b) a##b
#define VP(a,b) VP_(a,b)
#define V1 virtual void VP(vslot,__COUNTER__)();
#define V4 V1 V1 V1 V1
#define V16 V4 V4 V1 V4 V1 V4
void* __cdecl FUN_0090cf54_007F5CF0(uint);
void __cdecl FUN_0090cf63_007F5CF0(void*);
struct cIGZString { V4 V1 V1 V1 virtual uint Strlen(); };
struct SStr_007F5CF0 {
  char* b; char* e; char* c;
  __forceinline SStr_007F5CF0() { b = 0; e = 0; c = 0; char* p = (char*)FUN_0090cf54_007F5CF0(8); b = p; e = p; c = p + 8; *p = 0; }
  __forceinline ~SStr_007F5CF0() { if (b) FUN_0090cf63_007F5CF0(b); }
};
struct cRZString : SStr_007F5CF0 {
  int x;
  V4 V4 V4 V1 virtual void Copy(cIGZString*);
  V1 V1 V1 V1 V4 virtual void Erase(int, int);
  __forceinline cRZString() { x = 0; }
  __forceinline void Set(cIGZString* p) { Copy(p); }
  __forceinline ~cRZString() {}
};
struct Entry_007F5CF0 { uint id; uint prio; cRZString s1; cRZString s2; uint x; Entry_007F5CF0() {} Entry_007F5CF0(const Entry_007F5CF0& o); };
typedef std::list<Entry_007F5CF0> EList_007F5CF0;
struct cSC4View3DWin_007F5CF0 {
  V4 V4 V1 V4 V16 V1  V1 V1 V4 V1 V1 V1 virtual void ClearCursorText_007F5CF0(uint);
  char pad_0xad[0x3d8];
  EList_007F5CF0 texts;
  void FUN_007e8e40_007F5CF0();
  void SetCursorText(uint id, uint prio, cIGZString* s1, cIGZString* s2, uint x);
};
#pragma code_seg(".text$007F5CF0")
void cSC4View3DWin_007F5CF0::SetCursorText(uint id, uint prio, cIGZString* s1, cIGZString* s2, uint x)
{
    if ((s1 && s1->Strlen()) || (s2 && s2->Strlen()))
    {
        EList_007F5CF0::iterator it;
        for (it = texts.begin(); it != texts.end(); ++it)
        {
            if ((*it).id == id)
                break;
        }
        if (it == texts.end())
        {
            for (it = texts.begin(); it != texts.end() && (*it).prio > prio; ++it)
            {
            }
            Entry_007F5CF0 e;
            e.id = id;
            e.prio = prio;
            if (s1)
                e.s1.Set(s1);
            if (s2)
                e.s2.Set(s2);
            e.x = x;
            texts.insert(it, e);
        }
        else
        {
            if (s1)
                (*it).s1.Set(s1);
            else
                (*it).s1.Erase(0, -1);
            if (s2)
                (*it).s2.Set(s2);
            else
                (*it).s1.Erase(0, -1);
            (*it).x = x;
        }
    }
    else
    {
        ClearCursorText_007F5CF0(id);
        FUN_007e8e40_007F5CF0();
        return;
    }
    FUN_007e8e40_007F5CF0();
}
// submitted: wave21-c; model claude-opus-5-5
