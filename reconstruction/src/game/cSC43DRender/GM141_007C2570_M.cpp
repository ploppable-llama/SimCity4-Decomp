struct G141Img_007C2570 {
    virtual int vfn_0x0();
    virtual int AddRef();
    virtual int Release();
    virtual int V3(); virtual int V4(); virtual int V5(); virtual int V6(); virtual int V7();
    virtual bool Snap(void* a, G141Img_007C2570* b, int c);
};
struct G141Obj_007C2570 {
    virtual int vfn_0x0();
    virtual int AddRef();
    virtual int Release();
    virtual int V3(); virtual int V4(); virtual int V5(); virtual int V6(); virtual int V7();
    virtual bool Do(void* a, G141Img_007C2570* b, int c);
    G141Obj_007C2570* Ctor();
};
void* G141Alloc_007C2570(unsigned n);
struct G141R_007C2570 {
    virtual int V0();
    virtual int V1();
    virtual int V2();
    virtual int V3();
    virtual int V4();
    virtual int V5();
    virtual int V6();
    virtual int V7();
    virtual int V8();
    virtual int V9();
    virtual int V10();
    virtual int V11();
    virtual int V12();
    virtual int V13();
    virtual int V14();
    virtual int V15();
    virtual int V16();
    virtual int V17();
    virtual int V18();
    virtual int V19();
    virtual int V20();
    virtual int V21();
    virtual int V22();
    virtual bool Get(G141Img_007C2570** out, void* arg);
    bool TakeSnapshot(void* a, void* b);
};
#pragma code_seg(".text$007C2570")
bool G141R_007C2570::TakeSnapshot(void* a, void* b) {
    G141Img_007C2570* img = 0;
    bool r = false;
    if (Get(&img, b)) {
        G141Obj_007C2570* m = (G141Obj_007C2570*)G141Alloc_007C2570(0x38);
        G141Obj_007C2570* o = m ? m->Ctor() : 0;
        o->AddRef();
        r = o->Do(a, img, 100);
        o->Release();
        img->Release();
    }
    return r;
}
#pragma code_seg()
