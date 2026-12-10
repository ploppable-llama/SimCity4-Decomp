struct cS3DMaterialRes {
    unsigned int AddRef();  // 0x4664a0
    int Release();          // 0x8090e0
};
struct cS3DMaterialPtr {
    cS3DMaterialRes* p;
    cS3DMaterialPtr& operator=(const cS3DMaterialPtr& o)
    {
        if (&o != this) {
            cS3DMaterialRes* np = o.p;
            cS3DMaterialRes* old = p;
            if (np != old) {
                if (np) np->AddRef();
                p = np;
                if (old) old->Release();
            }
        }
        return *this;
    }
};
struct cS3DMaterialState {
    int id;
    cS3DMaterialPtr material;
    bool f8, f9, fa, fb, fc, fd, fe;
    int value;
    cS3DMaterialState& operator=(const cS3DMaterialState& o);
};
// @place 00802070 ??4cS3DMaterialState@@QAEAAU0@ABU0@@Z
cS3DMaterialState& cS3DMaterialState::operator=(const cS3DMaterialState& o)
{
    id = o.id;
    material = o.material;
    f8 = o.f8; f9 = o.f9; fa = o.fa; fb = o.fb; fc = o.fc; fd = o.fd; fe = o.fe;
    value = o.value;
    return *this;
}
// submitted: noratheexplora
