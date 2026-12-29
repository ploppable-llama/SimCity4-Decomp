struct V67_0067CD20_0067CD20 { long a, b, c; V67_0067CD20_0067CD20() {} };
struct L67_0067CD20_0067CD20 { V67_0067CD20_0067CD20 Get() const; };   // 0x9753EA
struct C67_0067CD20_0067CD20 {
    int vt;
    L67_0067CD20_0067CD20 m;
    bool GetKey(V67_0067CD20_0067CD20 &out);
};
#pragma code_seg(".text$0067CD20")
bool C67_0067CD20_0067CD20::GetKey(V67_0067CD20_0067CD20 &out)
{
    out = m.Get();
    return true;
}
#pragma code_seg()
