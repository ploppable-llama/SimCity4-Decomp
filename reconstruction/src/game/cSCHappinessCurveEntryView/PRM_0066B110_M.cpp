struct Q388k_0066B110 {
    virtual void v0(); virtual void AddRef();
    bool Base_00687910(unsigned id, void **out);
    bool QueryInterface(unsigned id, void **out);
};
#pragma code_seg(".text$0066B110")
bool Q388k_0066B110::QueryInterface(unsigned id, void **out)
{
    if (id != 0x273b784c)
    {
        *out = 0;
        fail:
        return Base_00687910(id, out);
    }
    void *p = this ? (char *)this + 0x100 : 0;
    *out = p;
    if (p)
    {
        AddRef();
        return true;
    }
    else
    {
        goto fail;
    }
}
#pragma code_seg()
