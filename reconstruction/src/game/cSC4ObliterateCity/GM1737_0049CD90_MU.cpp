template <class T> struct W_prmw_0049CD90 { T v; W_prmw_0049CD90() {} W_prmw_0049CD90(T x) : v(x) {} operator T &() { return v; } operator const T &() const { return v; } W_prmw_0049CD90 &operator=(T x) { v = x; return *this; } };
struct G148_L_0049CD90_0049CD90 {  virtual void d1_0049CD90(); virtual void d2_0049CD90(); virtual void d3_0049CD90(); virtual void d4_0049CD90(); virtual void d5_0049CD90(); virtual void d6_0049CD90(); virtual void d7_0049CD90(); virtual void d8_0049CD90(); virtual void d9_0049CD90(); virtual void d10_0049CD90(); virtual void Msg(unsigned id, void* who); };
struct cSC4ObliterateCity_0049CD90 {
    char pad_u1[0x44]; W_prmw_0049CD90<int> f44;
    char pad_0x48[0x7c-0x48]; W_prmw_0049CD90<int> f7c; int f80, f84, f88, f8c;
    char pad_0x90[0x98-0x90]; G148_L_0049CD90_0049CD90* f98;
    void StartSmokeScreenFormingState();
};
int Fn_0049CC60_0049CD90(const char*, float*, float, bool, G148_L_0049CD90_0049CD90**);
#pragma code_seg(".text$0049CD90")
void cSC4ObliterateCity_0049CD90::StartSmokeScreenFormingState()
{
    f44 = 2;
    f7c = 0;
    float v[2];
    v[0] = (float)(((f80 + f88) * 16) / 2);
    v[1] = (float)(((f84 + f8c) * 16) / 2);
    Fn_0049CC60_0049CD90("obliterate_finale", v, 0.0f, true, &f98);
    G148_L_0049CD90_0049CD90 *l = f98;
    if (l)
        l->Msg(0xea623590, this);

}
#pragma code_seg()
