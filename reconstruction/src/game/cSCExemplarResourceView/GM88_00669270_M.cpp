struct G88B_00669270 { virtual void b0(); char pad_0xad[0xe0]; bool QI_00682050(unsigned id, void **out); void AddRef_007BE160(); };
struct G88S_00669270 { virtual void s0(); };
struct G88X_00669270 : G88B_00669270, G88S_00669270 {
  bool QueryInterface(unsigned id, void **out); };
#pragma code_seg(".text$00669270")
bool G88X_00669270::QueryInterface(unsigned id, void **out)
{
    if (id == 0x5a0ad993) {
        *out = (G88S_00669270 *)this;
        AddRef_007BE160();
        return true;
    }
    return QI_00682050(id, out);
}
#pragma code_seg()
