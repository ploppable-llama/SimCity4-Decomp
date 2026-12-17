struct CS { int a0, a4, a8, ac; int cy, cx, y, x; unsigned style; const char *name; const char *cls; };
extern const char *gWindowClassName;
struct cGDriverBase0 { virtual void vfn_0x0(); int pad_0x4[3]; };
struct cGDriverWndHook {
    virtual void vfn_0x0();
    virtual void vfn_0x4();
    virtual void vfn_0x8();
    virtual int PreCreateWindow(CS &cs);
};
struct cGDriverW : cGDriverBase0, cGDriverWndHook {
    int PreCreateWindow(CS &cs);
};
extern cGDriverW *gCreatingDriver;
#pragma code_seg(".text$0087F0E0")
int cGDriverW::PreCreateWindow(CS &cs)
{
    cs.cls = gWindowClassName;
    unsigned style = cs.style | 0x6080000;
    cs.cx = 800;
    cs.cy = 600;
    cs.style = style;
    gCreatingDriver = this;
    return 1;
}
#pragma code_seg()
// submitted: ploppable-llama; model claude-opus-5-5
// improves: 0087F0E0
// cleaner: real MI override (cGDriverW : Base0, WndHook at +0x10) so the this-0x10 adjust comes from the compiler instead of raw char* arithmetic
