void *__cdecl Alloc_0090CF54(unsigned n);
void __cdecl Free_0090CF63(void *p);
struct Str_7B7230_007B7230 { void *vt; char *b, *e, *c; int z; };
#define SINIT(s) s.b = 0; s.e = 0; s.c = 0; s.b = (char *)Alloc_0090CF54(8); s.e = s.b; s.c = s.b + 8; *s.b = 0; s.vt = (void *)0xa80810; s.z = 0;
#define SFREE(s) s.vt = (void *)0xa80810; if (s.b) Free_0090CF63(s.b);
extern char DAT_00ab9bf0[];
int __cdecl FUN_0090f574(Str_7B7230_007B7230 *s, const char *fmt, ...);
struct Ob_7B7230_007B7230 { virtual void a0(); virtual void a1(); virtual void a2(); virtual void a3(); virtual void V4(Str_7B7230_007B7230 *); };
struct cSC4WinSnapshotAlbum_007B7230 { char pad_u1[0x2c]; Ob_7B7230_007B7230 *o; void set_image_count_text(unsigned a, unsigned b); };
#pragma code_seg(".text$007B7230")
void cSC4WinSnapshotAlbum_007B7230::set_image_count_text(unsigned a, unsigned b)
{
    if (o) {
        Str_7B7230_007B7230 s; SINIT(s);
        if (b) FUN_0090f574(&s, DAT_00ab9bf0, a + 1, b);
        o->V4(&s);
        SFREE(s);
    }
}
#pragma code_seg()

