#include <vector>
namespace _STL { template <> struct _OKToMemCpy<unsigned int, unsigned int> { typedef __false_type _Type; static _Type _Ret() { return _Type(); } }; }
struct LotObj_00479D10 {
    unsigned char type;
    unsigned char flags;
    unsigned char b2;
    unsigned char b3;
    float f04, f08, f0c, f10, f14, f18, f1c;
    unsigned int i20;
    unsigned int key;
    std::vector<unsigned int> values;
    LotObj_00479D10() {}
    LotObj_00479D10(const LotObj_00479D10&);
};
struct COM_00479D10 { virtual void f0(); virtual void f1(); virtual void f2(); virtual void f3(); virtual void f4(); virtual void f5(); virtual void f6(); virtual void f7(void*); };
COM_00479D10* __cdecl FUN_0090ddf1();
bool __cdecl FUN_005ff510(void* holder, unsigned int id, std::vector<unsigned int>& out);
extern unsigned int DAT_00b2166c;
#pragma code_seg(".text$00479D10")
void __cdecl FUN_00479d10(void* holder, std::vector<LotObj_00479D10>* objs, unsigned char version, unsigned char level)
{
    unsigned int mask = (unsigned int)level << 4;
    objs->clear();
    std::vector<unsigned int> vals;
    bool isNew = version < 2;
    for (unsigned int id = 0x88edc900; id < 0x88edce00; ++id)
    {
        if (!FUN_005ff510(holder, id, vals))
            break;
        if (vals.size() >= 10)
        {
            LotObj_00479D10 o;
            o.type = (unsigned char)vals[0];
            o.f04 = (float)((int)vals[3] * 1.52587890625e-05);
            o.flags = (unsigned char)vals[1];
            o.f08 = (float)((int)vals[4] * 1.52587890625e-05);
            o.b2 = (unsigned char)vals[2];
            o.b3 = (unsigned char)((vals[2] >> 31) & 1);
            o.i20 = vals[10];
            o.f18 = (float)((int)vals[6] * 1.52587890625e-05);
            o.f0c = (float)((int)vals[5] * 1.52587890625e-05);
            o.f1c = (float)((int)vals[7] * 1.52587890625e-05);
            o.f10 = (float)((int)vals[8] * 1.52587890625e-05);
            o.f14 = (float)((int)vals[9] * 1.52587890625e-05);
            unsigned int skip;
            if (isNew)
            {
                skip = 11;
                if (DAT_00b2166c == 0)
                    FUN_0090ddf1()->f7(&DAT_00b2166c);
                o.key = ++DAT_00b2166c;
            }
            else
            {
                o.key = vals[11];
                skip = 12;
            }
            o.values.insert(o.values.begin(), vals.size() - skip, 0u);
            std::copy(vals.begin() + skip, vals.end(), o.values.begin());
            if (!o.type || (unsigned int)(o.flags & 0x30) < mask)
                objs->push_back(o);
        }
    }
}
#pragma code_seg()
// submitted: ploppable-llama; model claude-opus-5-5
// improves: 00479D10
// cleaner: real std::vector<unsigned int> (insert at begin) and vector<LotObj>::clear/push_back instead of hand structs
