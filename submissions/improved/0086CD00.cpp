// flags: vc6 /Og /Oi /Ot /Oy /Ob1 /Gs /GF /MT /Zl
struct IDirectSoundBuffer_0086CD00;
struct IDirectSoundBufferVtbl_0086CD00 {
    long (__stdcall *vfn_0x00)(IDirectSoundBuffer_0086CD00 *); long (__stdcall *vfn_0x04)(IDirectSoundBuffer_0086CD00 *); long (__stdcall *vfn_0x08)(IDirectSoundBuffer_0086CD00 *);
    long (__stdcall *vfn_0x0c)(IDirectSoundBuffer_0086CD00 *); long (__stdcall *vfn_0x10)(IDirectSoundBuffer_0086CD00 *); long (__stdcall *vfn_0x14)(IDirectSoundBuffer_0086CD00 *);
    long (__stdcall *vfn_0x18)(IDirectSoundBuffer_0086CD00 *); long (__stdcall *vfn_0x1c)(IDirectSoundBuffer_0086CD00 *); long (__stdcall *vfn_0x20)(IDirectSoundBuffer_0086CD00 *);
    long (__stdcall *vfn_0x24)(IDirectSoundBuffer_0086CD00 *); long (__stdcall *vfn_0x28)(IDirectSoundBuffer_0086CD00 *);
    long (__stdcall *Lock)(IDirectSoundBuffer_0086CD00 *, unsigned long offset, unsigned long bytes, void **ptr1, unsigned long *bytes1, void **ptr2, unsigned long *bytes2, unsigned long flags);
    long (__stdcall *Play)(IDirectSoundBuffer_0086CD00 *, unsigned long reserved, unsigned long priority, unsigned long flags);
    long (__stdcall *vfn_0x34)(IDirectSoundBuffer_0086CD00 *); long (__stdcall *vfn_0x38)(IDirectSoundBuffer_0086CD00 *); long (__stdcall *vfn_0x3c)(IDirectSoundBuffer_0086CD00 *);
    long (__stdcall *vfn_0x40)(IDirectSoundBuffer_0086CD00 *); long (__stdcall *vfn_0x44)(IDirectSoundBuffer_0086CD00 *); long (__stdcall *vfn_0x48)(IDirectSoundBuffer_0086CD00 *);
    long (__stdcall *Unlock)(IDirectSoundBuffer_0086CD00 *, void *ptr1, unsigned long bytes1, void *ptr2, unsigned long bytes2);
};
struct IDirectSoundBuffer_0086CD00 { IDirectSoundBufferVtbl_0086CD00 *lpVtbl; };
// TODO(layout)
struct tFilter_0086CD00 { char pad_0x0[0x20]; int f20; int f24; char pad_0x28[0x30 - 0x28]; int f30; int f34; char pad_0x38[0x3c - 0x38]; IDirectSoundBuffer_0086CD00 *buf; };
void __cdecl FUN_0086CD90(tFilter_0086CD00 *s);
#pragma code_seg(".text$0086CD00")
int __cdecl G179_F_0086CD00(tFilter_0086CD00 *s)
{
    unsigned long flags;
    if (s->f20)
    {
        void *ptr;
        unsigned long bytes;
        s->buf->lpVtbl->Lock(s->buf, 0, s->f30 * 2, &ptr, &bytes, 0, 0, 0);
        flags = 1;
        s->f34 = s->f30;
        s->buf->lpVtbl->Unlock(s->buf, ptr, bytes, 0, 0);
    }
    else
        flags = 2;
    if (s->f24)
        flags |= 1;
    if (s->buf->lpVtbl->Play(s->buf, 0, 0, flags))
    {
        FUN_0086CD90(s);
        return -1;
    }
    return 0;
}
#pragma code_seg()
// submitted: noratheexplora; model Claude Opus 5.5
// improves: 0086CD00
// cleaner: clean replacement of a volatile draft
