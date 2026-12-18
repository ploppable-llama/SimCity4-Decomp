#include <string>
struct __declspec(novtable) ZIS_600640_00600640 { virtual void QueryInterface(); virtual void AddRef(); virtual void Release(); };
class ZRS_600640_00600640 : public ZIS_600640_00600640, public std::string {
public:
    ZRS_600640_00600640() : refCount(0) {}
    virtual ~ZRS_600640_00600640() {}
    unsigned refCount;
};
struct IStr_600640_00600640 {
    virtual void QueryInterface(); virtual void AddRef(); virtual void Release();
    virtual void FromChar1_00600640(); virtual void FromChar2_00600640(); virtual const char *ToChar() const;
    virtual const char *Data() const; virtual unsigned Strlen() const;
    virtual void s8_00600640(); virtual void s9_00600640(); virtual void s10_00600640(); virtual void s11_00600640(); virtual void s12_00600640();
    virtual void Copy(const ZIS_600640_00600640 &src);
};
// source copy; the unused words around the string reproduce the original frame (slots at 0x18 and 0x28)
struct SrcCopy_600640_00600640 { int unused0; std::string text; int unused1; SrcCopy_600640_00600640(const char *b, const char *e) : text(b, e) {} };
#pragma code_seg(".text$00600640")
void EscapeXml_600640_00600640(IStr_600640_00600640 *s)
{
    unsigned len = s->Strlen();
    const char *d = s->Data();
    SrcCopy_600640_00600640 src(d, d + len);
    ZRS_600640_00600640 out;
    const char *p = src.text.c_str();
    char c;
    while ((c = *p) != 0) {
        ++p;
        switch (c) {
        case '<': out.append("&lt;"); break;
        case '>': out.append("&gt;"); break;
        case '&': out.append("&amp;"); break;
        case '"': out.append("&quot;"); break;
        default: out.push_back(c); break;
        }
    }
    s->Copy(out);
}
#pragma code_seg()
// submitted: ploppable-llama; model claude-opus-5-5
