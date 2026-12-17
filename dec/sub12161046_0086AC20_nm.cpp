// flags: vc6 /Og /Oi /Ot /Oy /Ob1 /Gs /GF /MT /Zl
#pragma code_seg(".text$0086AC20")
struct SoundBuffer {
    virtual long __stdcall QueryInterface(const void *iid, void **out);
    virtual unsigned long __stdcall AddRef();
    virtual unsigned long __stdcall Release();
    virtual long __stdcall GetCaps(void *caps);
    virtual long __stdcall GetCurrentPosition(unsigned long *play, unsigned long *write);
    virtual long __stdcall GetFormat(void *format, unsigned long size, unsigned long *written);
    virtual long __stdcall GetVolume(long *volume);
    virtual long __stdcall GetPan(long *pan);
    virtual long __stdcall GetFrequency(unsigned long *frequency);
    virtual long __stdcall GetStatus(unsigned long *status);
    virtual long __stdcall Initialize(void *ds, const void *desc);
    virtual long __stdcall Lock(unsigned long offset, unsigned long bytes, void **ptr1, unsigned long *bytes1,
                                void **ptr2, unsigned long *bytes2, unsigned long flags);
    virtual long __stdcall Play(unsigned long reserved, unsigned long priority, unsigned long flags);
    virtual long __stdcall SetCurrentPosition(unsigned long pos);
    virtual long __stdcall SetFormat(const void *format);
    virtual long __stdcall SetVolume(long volume);
    virtual long __stdcall SetPan(long pan);
    virtual long __stdcall SetFrequency(unsigned long frequency);
    virtual long __stdcall Stop();
    virtual long __stdcall Unlock(void *ptr1, unsigned long bytes1, void *ptr2, unsigned long bytes2);
    virtual long __stdcall Restore();
};

extern int DAT_00b50fe0;
extern SoundBuffer *DAT_00b50fe8[];
extern int DAT_00b5287c;
extern unsigned long DAT_00b51004;
extern char DAT_00b50950;
extern unsigned int DAT_00b50958;
extern unsigned long DAT_00b51008;
extern int DAT_00b51034;
extern int DAT_00b51000;
extern int DAT_00b5100c;
extern int DAT_00b51010;
extern char DAT_00b50ff8;
extern int DAT_00b50ffc;
extern char DAT_00b508e8;
extern "C" void __cdecl FUN_0086afe0(void);
extern "C" void __cdecl FUN_0086aed0(void **ptrs, int samples);
extern "C" void __cdecl FUN_0086aa10(void);

extern "C" void __cdecl FUN_0086ac20(void)
{
    unsigned long status;
    unsigned long locked;
    unsigned long pos;
    int cur;
    int len[2];
    void *ptrs[2];
    int k;
    int first;
    int second;
    int i;

    if (DAT_00b50fe0 == 0)
        return;
    DAT_00b50fe8[0]->GetStatus(&status);
    if ((status & 2) != 0 || DAT_00b5287c > 100) {
        DAT_00b50fe8[0]->Restore();
        DAT_00b5287c = 0;
        return;
    }
    if ((status & 1) != 0) {
    if (DAT_00b50fe8[0]->GetCurrentPosition(0, &DAT_00b51004) == 0) {
    pos = DAT_00b51004 >> 1;
    if (!DAT_00b50950)
        pos /= (unsigned char)DAT_00b50958;
    DAT_00b51004 = pos & 0xfffff0;
    DAT_00b51000 += (DAT_00b51004 < DAT_00b51008) ? DAT_00b51034 - DAT_00b51008 + DAT_00b51004
                                                  : DAT_00b51004 - DAT_00b51008;
    if (DAT_00b51004 == DAT_00b51008)
        DAT_00b5287c++;
    else
        DAT_00b5287c = 0;
again:
    {
        cur = (DAT_00b51010 + DAT_00b51004) & 0xffff0;
        if (cur >= DAT_00b51034)
            cur -= DAT_00b51034;
        if (cur >= DAT_00b5100c) {
            first = cur - DAT_00b5100c;
            second = 0;
        } else {
            first = DAT_00b51034 - DAT_00b5100c;
            second = cur;
        }
        len[1] = second;
        len[0] = first;
        if (first + second >= DAT_00b51034 - 16) {
            DAT_00b51010 += 16;
            goto again;
        }
    }
    if (!DAT_00b50ff8)
        FUN_0086afe0();
    DAT_00b51008 = DAT_00b51004;
    for (k = 0; k < 2; k++) {
        int n = len[k];
        if (n == 0)
            continue;
        DAT_00b50ffc += n;
        if (DAT_00b50950) {
            for (i = 0; i < (unsigned char)DAT_00b50958; i++)
                DAT_00b50fe8[i]->Lock(DAT_00b5100c * 2, n * 2, &ptrs[i], &locked, 0, 0, 0);
        } else {
            DAT_00b50fe8[0]->Lock(DAT_00b5100c << (unsigned char)DAT_00b50958, n << (unsigned char)DAT_00b50958, &ptrs[0], &locked, 0, 0, 0);
        }
        FUN_0086aed0(ptrs, n);
        if (DAT_00b50950) {
            for (i = 0; i < (unsigned char)DAT_00b50958; i++)
                DAT_00b50fe8[i]->Unlock(ptrs[i], n * 2, 0, 0);
        } else {
            DAT_00b50fe8[0]->Unlock(ptrs[0], n << (unsigned char)DAT_00b50958, 0, 0);
        }
        DAT_00b5100c = 0;
    }
    DAT_00b5100c = cur;
    if (DAT_00b508e8)
        FUN_0086aa10();
    }
    } else {
        DAT_00b50fe8[0]->Play(0, 0, 1);
        DAT_00b5287c = 0;
    }
}

#pragma code_seg()
// submitted: ploppable-llama; model claude-opus-5-5
// improves: 0086AC20
