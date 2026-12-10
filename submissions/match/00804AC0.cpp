struct cS3DShared {
    unsigned short ref;
    void Release(); // 0x616490
};
struct cS3DSharedPtr {
    cS3DShared* p;
    cS3DSharedPtr& operator=(const cS3DSharedPtr& o)
    {
        if (&o != this) {
            cS3DShared* np = o.p;
            cS3DShared* old = p;
            if (np != old) {
                if (np) ++np->ref;
                p = np;
                if (old) old->Release();
            }
        }
        return *this;
    }
};

// @place 00804AC0 ?CopyBackward@@YAPAUcS3DSharedPtr@@PAU1@00@Z
cS3DSharedPtr* CopyBackward(cS3DSharedPtr* first, cS3DSharedPtr* last, cS3DSharedPtr* result)
{
    for (int n = last - first; n > 0; --n)
        *--result = *--last;
    return result;
}
// submitted: noratheexplora
