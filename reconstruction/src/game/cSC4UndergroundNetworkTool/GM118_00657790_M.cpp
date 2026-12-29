struct G118P_00657790 { virtual void d0(); virtual void d1(); virtual void d2(); virtual void d3(); virtual void d4(); virtual void d5(); virtual void d6(); virtual void d7(); virtual void d8(); virtual void d9(); virtual void d10(); virtual void d11(); virtual float Get(unsigned); };
struct G118M_00657790 { char d[1]; bool Find65eb00(unsigned k, float *out); };
struct cSC4UndergroundNetworkTool_00657790 {
    char pad_0xad[0x44]; G118P_00657790 *p44;
    char pad_0x48[0x124 - 0x48]; G118M_00657790 m;
    char pad_0x125[0x36c - 0x125]; float f36c;
    float GetNetworkVertexHt(unsigned k);
};
#pragma code_seg(".text$00657790")
float cSC4UndergroundNetworkTool_00657790::GetNetworkVertexHt(unsigned k)
{
    float v;
    if (m.Find65eb00(k, &v)) return v;
    return p44->Get(k) - f36c;
}
#pragma code_seg()
