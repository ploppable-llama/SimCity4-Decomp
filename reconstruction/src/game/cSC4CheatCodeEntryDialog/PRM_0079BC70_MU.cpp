struct O{
virtual void d0_0079BC70(){}
virtual void d1_0079BC70(){}
virtual void d2_0079BC70(){}
virtual void d3_0079BC70(){}
virtual void d4_0079BC70(){}
virtual void d5_0079BC70(){}
virtual void d6_0079BC70(){}
virtual void d7_0079BC70(){}
virtual void d8_0079BC70(){}
virtual void d9_0079BC70(){}
virtual void d10_0079BC70(){}
virtual void d11_0079BC70(){}
virtual void d12_0079BC70(){}
virtual void d13_0079BC70(){}
virtual void d14_0079BC70(){}
virtual void d15(){}
virtual void d16(){}
virtual void d17_0079BC70(){}
virtual void d18_0079BC70(){}
virtual void d19_0079BC70(){}
virtual void d20_0079BC70(){}
virtual void d21_0079BC70(){}
virtual void d22_0079BC70(){}
virtual void d23_0079BC70(){}
virtual void d24_0079BC70(){}
virtual void d25_0079BC70(){}
virtual void d26_0079BC70(){}
virtual void d27_0079BC70(){}
virtual void d28_0079BC70(){}
virtual void d29_0079BC70(){}
virtual void d30_0079BC70(){}
virtual void d31_0079BC70(){}
virtual void d32_0079BC70(){}
virtual void d33_0079BC70(){}
virtual void d34_0079BC70(){}
virtual void d35_0079BC70(){}
virtual void d36_0079BC70(){}
virtual void d37_0079BC70(){}
virtual void d38_0079BC70(){}
virtual void d39_0079BC70(){}
virtual void d40_0079BC70(){}
virtual void d41_0079BC70(){}
virtual void d42_0079BC70(){}
virtual void d43_0079BC70(){}
virtual void d44_0079BC70(){}
virtual void d45_0079BC70(){}
virtual void d46_0079BC70(){}
virtual void d47_0079BC70(){}
virtual void d48_0079BC70(){}
virtual void d49_0079BC70(){}
virtual void d50_0079BC70(){}
virtual void d51_0079BC70(){}
virtual void d52_0079BC70(){}
virtual void d53_0079BC70(){}
virtual void d54_0079BC70(){}
virtual void d55_0079BC70(){}
virtual void d56_0079BC70(){}
virtual void d57_0079BC70(){}
virtual void d58_0079BC70(){}
virtual void d59_0079BC70(){}
virtual void d60_0079BC70(){}
virtual void d61_0079BC70(){}
virtual void d62_0079BC70(){}
virtual void d63_0079BC70(){}
virtual void d64_0079BC70(){}
virtual void d65_0079BC70(){}
virtual void d66_0079BC70(){}
virtual void d67_0079BC70(){}
virtual void d68_0079BC70(){}
virtual void d69_0079BC70(){}
virtual void d70_0079BC70(){}
virtual void d71_0079BC70(){}
virtual void d72_0079BC70(){}
virtual void d73_0079BC70(){}
virtual void d74_0079BC70(){}
virtual void d75_0079BC70(){}
virtual void d76_0079BC70(){}
virtual void d77_0079BC70(){}
virtual void d78_0079BC70(){}
virtual void d79_0079BC70(){}
virtual void d80_0079BC70(){}
virtual void d81_0079BC70(){}
virtual void d82_0079BC70(){}
virtual void d83_0079BC70(){}
virtual void d84_0079BC70(){}
virtual void d85_0079BC70(){}
virtual void d86_0079BC70(){}
virtual void d87_0079BC70(){}
virtual void d88_0079BC70(){}
virtual void d89_0079BC70(){}
virtual void d90_0079BC70(){}
virtual void d91_0079BC70(){}
virtual void d92_0079BC70(){}
virtual void d93_0079BC70(){}
virtual void d94_0079BC70(){}
virtual void d95_0079BC70(){}
virtual void d96_0079BC70(){}
virtual void d97_0079BC70(){}
virtual void d98_0079BC70(){}
virtual void d99_0079BC70(){}
virtual void d100_0079BC70(){}
virtual void d101_0079BC70(){}
virtual void d102_0079BC70(){}
virtual void d103_0079BC70(){}
virtual void d104_0079BC70(){}
virtual void d105_0079BC70(){}
virtual void d106_0079BC70(){}
virtual void d107_0079BC70(){}
virtual void d108_0079BC70(){}
virtual void d109_0079BC70(){}
virtual void d110_0079BC70(){}
virtual void d111_0079BC70(){}
virtual void d112_0079BC70(){}
virtual void d113_0079BC70(){}
virtual void d114_0079BC70(){}
virtual void d115_0079BC70(){}
virtual void d116_0079BC70(){}
virtual void d117_0079BC70(){}
virtual void d118_0079BC70(){}
virtual void d119_0079BC70(){}
virtual void d120_0079BC70(){}
virtual void d121_0079BC70(){}
virtual void d122_0079BC70(){}
virtual void d123_0079BC70(){}
virtual void d124_0079BC70(){}
virtual void d125_0079BC70(){}
virtual void d126_0079BC70(){}
virtual void d127_0079BC70(){}
virtual void d128_0079BC70(){}
virtual void d129_0079BC70(){}
virtual int vfn_0x208(int,int);
virtual void d131_0079BC70(){}
virtual void d132_0079BC70(){}
virtual void d133_0079BC70(){}
virtual void d134_0079BC70(){}
virtual int vfn_0x21c(int,int,int);
};
#pragma code_seg(".text$0079BC70")
unsigned char __fastcall DoMessage_0079BC70(char *self, int _edx, int unused, int *p)
{
    char * c_221 = self;
    {
        char * c_152 = c_221;
        {
            char * c_153 = self;
            {
                int * c_82 = p;
                if (5 == c_82[0])
                {
                    O * c_206;
                    c_206 = ((O *)(c_153 - 0x10c));
                    {
                        O * c_102;
                        c_102 = c_206;
                        O * c_150 = c_102;
                        return c_150->vfn_0x208(c_82[1], c_82[2]);
                    }
                }
                if (8 == c_82[0])
                {
                    O * c_283 = ((O *)(c_153 - 0x10c));
                    O * c_184 = c_283;
                    return c_184->vfn_0x21c((short)c_82[1], (short)c_82[2], *(unsigned short *)((char *)c_82 + 0xe));
                }
            }
        }
        return 0;
        self = (char *)(c_152);
    }
}
#pragma code_seg()
