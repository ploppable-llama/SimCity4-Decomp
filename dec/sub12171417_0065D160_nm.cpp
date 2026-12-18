typedef unsigned char byte;
extern int DAT_00b0cfe8;
extern int DAT_00b0cfec;
struct UgOcc447 {
    virtual void v0(); virtual void v1(); virtual void Release();
    virtual void v3(); virtual void v4(); virtual void v5(); virtual void v6(); virtual void v7(); virtual void v8(); virtual void v9();
    virtual void v10(); virtual void v11(); virtual void v12(); virtual void v13(); virtual void v14(); virtual void v15(); virtual void v16(); virtual void v17(); virtual void v18(); virtual void v19();
    virtual void v20(); virtual void v21(); virtual void v22(); virtual void v23(); virtual void v24(); virtual void v25(); virtual void v26(); virtual void v27(); virtual void v28(); virtual void v29();
    virtual void v30(); virtual void v31(); virtual void v32(); virtual void v33(); virtual void v34(); virtual void v35(); virtual void v36(); virtual void v37(); virtual void v38(); virtual void v39();
    virtual void v40(); virtual void v41(); virtual void v42(); virtual void v43(); virtual void v44(); virtual void v45(); virtual void v46(); virtual void v47(); virtual void v48(); virtual void v49();
    virtual void v50(); virtual void v51(); virtual void v52(); virtual void v53(); virtual void v54(); virtual void v55(); virtual void v56(); virtual void v57(); virtual void v58(); virtual void v59();
    virtual void v60(); virtual void v61(); virtual void v62(); virtual void v63(); virtual void v64(); virtual void v65(); virtual void v66(); virtual void v67(); virtual void v68(); virtual void v69();
    virtual void v70(); virtual void v71(); virtual void v72(); virtual void v73(); virtual void v74(); virtual void v75(); virtual void v76(); virtual void v77(); virtual void v78(); virtual void v79();
    virtual void v80(); virtual void v81(); virtual void v82(); virtual void v83(); virtual void v84(); virtual void v85(); virtual void v86(); virtual void v87(); virtual void v88(); virtual void v89();
    virtual void v90(); virtual void v91(); virtual void v92();
    virtual void GetEdgeHeight(float* height, char* sloped, int edge);
};
int __cdecl ABI_006240d0(int,int,int,int,int);
char __cdecl ABI_006584d0(int,int,int,int);
extern "C" double __cdecl fabs(double);
#pragma intrinsic(fabs)
struct GVtx447 { float x,y,z; byte r,g,b,a; float u,v; };
struct GVec447 { GVtx447 *b,*e,*c; };
struct TC447 { void FUN_0082cdf0(GVtx447*,GVtx447*,char*,int,int); };
#define M447(o) (*(float *)(param_1 + (o)))
#pragma code_seg(".text$0065D160")
void __fastcall FUN_0065d160(int param_1, int _edx, char param_2, char param_3, GVec447 *v, GVtx447 *verts, int n, int *a1, int n1, int idx1, int *a2, int n2, int idx2, float *w)
{
    GVtx447 *p;
    GVtx447 *e;
    int *p1;
    int *p2;
    float o1;
    float o2;
    float ty;
    struct { float x, y, z; } nv;
    float minZ;
    float maxZ;
    float minY;
    float range;
    float off;
    char f1;
    char f2;
    char f;
    char flag;
    int i;
    int j;
    GVtx447 * c_155 = v->b;
    v->e = (GVtx447 *)ABI_006240d0((int)v->e,(int)v->e,(int)c_155,(int)&param_2,0);
    p1 = (int *)0x0;
    p2 = (int *)0x0;
    ABI_006584d0(((int *)&DAT_00b0cfe8)[idx1 * 2] + *(int *)(param_1 + 0x23c),((int *)&DAT_00b0cfec)[idx1 * 2] + *(int *)(param_1 + 0x240),(int)&p1,*(int *)(param_1 + 0x264));
    ABI_006584d0(((int *)&DAT_00b0cfe8)[idx2 * 2] + *(int *)(param_1 + 0x23c),((int *)&DAT_00b0cfec)[idx2 * 2] + *(int *)(param_1 + 0x240),(int)&p2,*(int *)(param_1 + 0x264));
    o1 = 0.0f;
    o2 = 0.0f;
    f1 = '\0';
    f2 = '\0';
    if (p1 != (int *)0x0)
    {
        float ty1;
        ((UgOcc447*)p1)->GetEdgeHeight(&ty1, &f1, (idx1 + 2) % 4);
        o1 = M447(0x25c) - ty1;
    }
    if (p2 != (int *)0x0)
    {
        float ty2;
        ((UgOcc447*)p2)->GetEdgeHeight(&ty2, &f2, (idx2 + 2) % 4);
        o2 = M447(0x25c) - ty2;
    }
    {
        GVtx447 t;
        {
            float maxY;
            maxY = 0.0f;
            flag = 1;
            minZ = 0.0f;
            maxZ = 0.0f;
            minY = 0.0;
            for (i = 0; i < n; i = i + 1)
            {
                t = verts[i];
                if (t.z < minZ)
                {
                    minZ = t.z;
                }
                if (t.z > maxZ)
                {
                    maxZ = t.z;
                }
                if (t.y < minY)
                {
                    minY = t.y;
                }
                if (t.y > maxY)
                {
                    maxY = t.y;
                }
            }
            range = (float)fabs(maxY - minY);
        }
        if ((float)fabs(maxZ - minZ) < range)
        {
            flag = 0;
        }
        p = verts;
        for (i = 0; i < n; i = i + 1)
        {
            t = *p;
            t.u = (t.x + 8.0f) * 0.0625f;
            if (param_2 != '\0')
            {
                t.u = 1.0f - t.u;
            }
            if (flag != '\0')
            {
                t.v = (t.z + 8.0f) * 0.0625f;
            }
            else
            {
                t.v = (t.y - minY) / range;
            }
            if (param_3 != '\0')
            {
                t.v = 1.0f - t.v;
            }
            t.a = 0xff;
            nv.x = t.x * M447(0x1fc) + t.y * M447(0x200) + t.z * M447(0x204) + M447(0x208);
            nv.y = t.z * M447(0x214) + t.x * M447(0x20c) + t.y * M447(0x210) + M447(0x218);
            {
                nv.z = t.x * M447(0x21c) + t.y * M447(0x220) + t.z * M447(0x224) + M447(0x228);
                t.y = nv.y;
                t.x = nv.x;
                t.z = nv.z;
            }
            for (j = 0; j < n1; j = j + 1)
            {
                if (i == a1[j])
                {
                    goto hit1;
                }
            }
            for (j = 0; j < n2; j = j + 1)
            {
                if (i == a2[j])
                {
                    goto hit2;
                }
            }
            goto done;
            hit1:
            off = o1;
            f = f1;
            goto common;
            hit2:
            off = o2;
            f = f2;
            common:
            if ((f != '\0') && (w != (float *)0x0))
            {
                t.y = nv.y - w[j] * off;
            }
            else
            {
                t.y = nv.y - off;
            }
            done:
            t.r = 0xff;
            t.g = 0xff;
            t.b = 0xff;
            e = v->e;
            if (e != v->c)
            {
                if (e != (GVtx447 *)0x0)
                {
                    *e = t;
                }
                v->e = v->e + 1;
            }
            else
            {
                ((TC447 *)v)->FUN_0082cdf0(e,&t,&param_2,1,1);
            }
            p = p + 1;
        }
    }
    if (p1 != (int *)0x0)
    {
        ((UgOcc447*)p1)->Release();
        p1 = (int *)0x0;
    }
    if (p2 != (int *)0x0)
    {
        ((UgOcc447*)p2)->Release();
    }
}
#pragma code_seg()
// submitted: ploppable-llama; model claude-opus-5-5
// fixes-bug: draft overwrote param_1 (this) with p1 so o1 read the wrong object, hit1 path used o2 instead of o1, src pointer advanced only on the overflow path, colour bytes misordered, weighted height computed w[j]*ny-off instead of ny-w[j]*off
// improves: 0065D160
