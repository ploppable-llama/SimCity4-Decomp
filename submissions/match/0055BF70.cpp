extern "C" double __cdecl fabs(double);
#pragma intrinsic(fabs)
struct V3_9 { float x, y, z; };
struct IV9 { int *begin; int *end; };   // TODO(layout): vector-like id list
struct O9 {
    virtual void vfn_0x00(); virtual void vfn_0x04(); virtual void vfn_0x08();
    virtual int Find(int id, int flags);
    virtual void vfn_0x10(); virtual void vfn_0x14(); virtual void vfn_0x18(); virtual void vfn_0x1c();
    virtual void vfn_0x20(); virtual void vfn_0x24(); virtual void vfn_0x28(); virtual void vfn_0x2c();
    virtual void vfn_0x30(); virtual void vfn_0x34(); virtual void vfn_0x38(); virtual void vfn_0x3c();
    virtual void vfn_0x40(); virtual void vfn_0x44(); virtual void vfn_0x48();
    virtual int Test(V3_9 *pos, int obj);
};
#pragma code_seg(".text$0055BF70")
int __stdcall F9(O9 *o, IV9 *ids, V3_9 *pos, int *outId, int *outR)
{
    V3_9 saved;
    saved.x = pos->x; saved.y = pos->y; saved.z = pos->z;
    unsigned count = ids->end - ids->begin;
    int found = 0;
    for (unsigned i = 0; i < count; i++)
    {
        int id = ids->begin[i];
        *outId = id;
        found = o->Find(id, 0);
        if (found)
        {
            *outR = o->Test(pos, found);
            if ((float)fabs(pos->y - saved.y) < 4.0f)
                break;
            found = 0;
            pos->x = saved.x; pos->y = saved.y; pos->z = saved.z;
        }
    }
    return found;
}
#pragma code_seg()
// submitted: noratheexplora; model Claude Opus 5.5
