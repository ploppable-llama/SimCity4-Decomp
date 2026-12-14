//@@block 006063C0
#ifndef VP_
#define VP_(a,b) a##b
#define VP(a,b) VP_(a,b)
#define V1 virtual void VP(vslot,__COUNTER__)();
#define V4 V1 V1 V1 V1
#define V16 V4 V4 V4 V4
#define V64 V16 V16 V16 V16
#endif
struct M13Info { char m0; char p1[7]; int m8; int mC, m10, m14; char m18; char p19[3]; int m1c; };
struct M13X { V16 V1 V1 virtual void Refresh(int a, int b); };
struct M13Occ { V1 V1 virtual void Release(); V16 V16 V4 V4 V4 V1 virtual M13X* GetX(); };
extern int g_b43e64;
struct M13Crew {
    bool GetNext(M13Occ* cur, int* key, M13Occ** out, char* flag);
    void Destroy(M13Info* info);
    void Place(M13Occ* o, int a, M13Info* info, int p4);
    bool GetMid(M13Occ* o, int key, int z, int* v, int* out, int p4);
    char SetEnd(M13Occ* cur, M13Occ* start, M13Info* info, int p4);
};
#pragma code_seg(".text$006063C0")
char M13Crew::SetEnd(M13Occ* cur, M13Occ* start, M13Info* info, int p4)
{
    char result = 1;
    if (info->m8 == 0 || info->m1c == 0)
        return 0;
    char flag;
    if (GetNext(cur, &info->m1c, &cur, &flag))
    {
        M13Occ* o = cur;
        if (info->m0 != 0 && o == start)
        {
            Destroy(info);
            result = 0;
        }
        else if (flag)
        {
            int v[3];
            v[0] = v[1] = v[2] = g_b43e64;
            int t;
            if (GetMid(o, info->m1c, 0, v, &t, p4))
            {
                info->mC = v[0];
                info->m10 = v[1];
                info->m14 = v[2];
                info->m18 = 0;
                goto done;
            }
        }
        Place(o, 0, info, p4);
        info->m18 = 1;
    done:
        if (info->m0 == 0)
            o->GetX()->Refresh(1, 1);
        o->Release();
        return result;
    }
    Destroy(info);
    result = 0;
    return result;
}
#pragma code_seg()

// submitted: noratheexplora
// fixes-bug: best draft skips result=0 after Destroy in the occ==start path (dead code after goto), falls off the end without returning in the GetNext-failed path, passes param 2 instead of param 1 to GetNext (orig: GetNext(p1, &m1c, &p1, &flag), then compares with p2) and uses volatile
// improves: 006063C0
