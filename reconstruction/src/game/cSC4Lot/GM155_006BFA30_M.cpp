struct G155Rel_006BFA30 { virtual bool QI(unsigned id, void **out); virtual void v1(); virtual void Release(); };
struct G155Svc_006BFA30 { virtual void v0(); virtual void v1(); virtual void v2(); virtual void v3(); virtual void v4(); virtual void v5(); virtual void v6(); virtual void v7(); virtual void v8(); virtual void v9(); virtual void v10(); virtual void v11(); virtual void v12(); virtual void v13(); virtual void v14(); virtual void v15(); virtual void v16(); virtual void v17(); virtual void v18(); virtual void v19(); virtual void v20(); virtual void v21(); virtual void v22(); virtual void v23(); virtual void v24(); virtual void v25(); virtual void v26(); virtual void v27(); virtual void v28(); virtual void v29(); virtual void v30(); virtual void v31(); virtual void v32(); virtual void v33(); virtual void v34(); virtual bool Find(void **obj, int *a, int *b, unsigned id); };
extern G155Svc_006BFA30 *DAT_00b43d0c;
struct G155_006BFA30 {
    char pad_0xad[0x20];
    unsigned char c20, c21, c22, c23;
    char pad_0x24[0x3c - 0x24];
    int f3c;
    G155Rel_006BFA30 *GetBuilding();
};
#pragma code_seg(".text$006BFA30")
G155Rel_006BFA30 *G155_006BFA30::GetBuilding()
{
    G155Rel_006BFA30 *out = 0;
    if (f3c) {
        G155Rel_006BFA30 *obj;
        int a[2], b[2];
        a[0] = c20; a[1] = c21; b[0] = c22; b[1] = c23;
        if (DAT_00b43d0c->Find((void**)&obj, a, b, 0x278128a0)) {
            if (obj->QI(0x87dda3a9, (void**)&out))
                out->Release();
            obj->Release();
        }
    }
    return out;
}
#pragma code_seg()
