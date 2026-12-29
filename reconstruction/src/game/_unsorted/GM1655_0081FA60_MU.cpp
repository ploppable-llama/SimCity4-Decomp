//@@block 0081FA60
int __stdcall G235_select_00823F24_0081FA60(char n, void* r, void* w, void* x, void* tv);
int __stdcall G235_WSAIsSet_00823F1E_0081FA60(unsigned s, void* set); // KEEP-WORSE: stdcall stack args, as the original
struct G235TV_0081FA60_0081FA60 { int sec, usec; };
struct G235FD_0081FA60_0081FA60 { unsigned count; unsigned fd[64]; };
struct G235_0081FA60_0081FA60 {
    char pad_0xad[8]; unsigned sock;
    int IsReadableAndOrWritable(unsigned flags, unsigned ms);
};
#pragma code_seg(".text$0081FA60")
int G235_0081FA60_0081FA60::IsReadableAndOrWritable(unsigned flags, unsigned ms)
{
    int res;
    G235TV_0081FA60_0081FA60 tv;
    G235TV_0081FA60_0081FA60 *p = 0;
    G235FD_0081FA60_0081FA60 rd, wr;
    if (ms != (unsigned)-1)
    {
        tv.sec = ms / 1000;
        tv.usec = ms % 1000 * 1000;
        p = &tv;
    }
    rd.count = 0;
    if ((flags & 1))
    {
        rd.fd[0] = sock;
        rd.count = 1;
    }
    wr.count = 0;
    if (flags & 2)
    {
        wr.fd[0] = sock;
        wr.count = 1;
    }
    if (G235_select_00823F24_0081FA60(0, ((flags & 1) ? &rd : 0), (flags & 2) ? &wr : 0, 0, p) == -1)
    {
        return -4;
    }
    {
        res = 0;
        void* a_11 = &rd;
        if (G235_WSAIsSet_00823F1E_0081FA60(sock, a_11))
        {
            res = 1;
        }
        if (G235_WSAIsSet_00823F1E_0081FA60(sock, &wr))
        {
            res |= 2;
        }
        return res;
    }
}
#pragma code_seg()


