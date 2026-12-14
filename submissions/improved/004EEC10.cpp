//@@block 004EEC10
#define VP_(a,b) a##b
#define VP(a,b) VP_(a,b)
#define V1 virtual void VP(vslot,__COUNTER__)();
#define V4 V1 V1 V1 V1
#define V11 V4 V1 V1 V1 V4
struct Vec3I { int x, y, z; };
struct Coord646 { V4 V4 virtual void GetPos(Vec3I*); };
struct Obj646 {
    V1 V1 virtual void Release(); V4 V1 virtual void GetPos(Vec3I*);
    V11 V11 V1 V1 V4 V4 V4 V1 V1 V1 virtual Coord646* GetCoord();
};
struct ARef646 { Obj646* p; void** PP(); };
struct Thing646 { virtual bool QI(unsigned, void**); };
struct Data646 {
    V1 V1 virtual void Release();
    V4 V1  virtual bool vf8();
    virtual unsigned vf9();
    V1 V1 V1 virtual bool vf13();
    virtual int vf14();
    V4 virtual unsigned char vf19();
    V4 V4 V4 virtual Thing646* vf32();
};
struct Msg646 { virtual bool QI(unsigned, void**); V1 V1 V1 virtual unsigned GetType(); };
struct Sys646 {
    V4 V4 V4 V1 virtual void Play3D(unsigned, unsigned, Vec3I*, int);
    virtual void Play(unsigned, unsigned);
    virtual void Play3DLoop(unsigned, unsigned, Vec3I*, int);
};
struct Audio646 {
    char pad[0x18];
    Sys646* sys;
    bool F(Msg646* msg);
};
#pragma code_seg(".text$004EEC10")
bool Audio646::F(Msg646* msg)
{
    if (!sys)
        return false;
    if (!msg)
        return false;
    Data646* data = 0;
    msg->QI(0x65297976, (void**)&data);
    if (!data)
        return false;
    Vec3I pos; Vec3I v1; Vec3I v2; Vec3I v3; Vec3I v4;
    ARef646 obj;
    unsigned id;
    switch (msg->GetType())
    {
    case 0x89f10866:
    {
        id = data->vf9();
        bool has = data->vf13() ? data->vf14() != 0 : false;
        unsigned snd = (data->vf19() & 2) ? 0xEA62C800 : 0xAA62C82A;
        if (has)
        {
            obj.p = 0;
            data->vf32()->QI(0xa821ef94, obj.PP());
            if (!obj.p)
                break;
            obj.p->GetCoord()->GetPos(&pos);
            v1 = pos;
            sys->Play3D(snd, id, &v1, 0);
            if (obj.p)
                obj.p->Release();
        }
        else
        {
            sys->Play(snd, id);
        }
        break;
    }
    case 0x49e7b1e2:
    {
        if (!data->vf32())
            goto failB_data;
        obj.p = 0;
        if (!data->vf32()->QI(0x26bb767e, obj.PP()))
        {
        failA:
            if (obj.p)
                obj.p->Release();
        failA_data:
            if (data)
                data->Release();
            return false;
        }
        if (!sys)
            goto failA;
        obj.p->GetPos(&pos);
        v2 = pos;
        sys->Play3D(0xc9dc0a61, (unsigned)obj.p, &v2, 0);
        if (obj.p)
            obj.p->Release();
        break;
    }
    case 0xa9f10e45:
    {
        if (!data->vf32())
            goto failB_data;
        id = data->vf9();
        unsigned char fl = data->vf19();
        obj.p = 0;
        data->vf32()->QI(0xa821ef94, obj.PP());
        if (!obj.p)
            break;
        if (!sys)
        {
            obj.p->Release();
            goto failA_data;
        }
        obj.p->GetCoord()->GetPos(&pos);
        v3 = pos;
        sys->Play3DLoop((fl & 2) ? 0xEA62C800 : 0xAA62C82A, id, &v3, 0);
        if (obj.p)
            obj.p->Release();
        break;
    }
    case 0xc9e7b1e8:
    {
        if (!data->vf32())
            goto failA_data;
        obj.p = 0;
        if (!data->vf32()->QI(0x26bb767e, obj.PP()) || !sys)
        {
            if (obj.p)
                obj.p->Release();
        failB_data:
            if (data)
                data->Release();
            return false;
        }
        if (!data->vf8())
            goto failA;
        bool has = data->vf9() != 0;
        obj.p->GetPos(&pos);
        if (has)
        {
            v4 = pos;
            sys->Play3D(0x49e7b4b0, (unsigned)obj.p, &v4, 0);
        }
        else
        {
            sys->Play(0x49e7b4b0, (unsigned)obj.p);
        }
        if (obj.p)
            obj.p->Release();
        break;
    }
    }
    if (data)
        data->Release();
    return true;
}
#pragma code_seg()
// submitted: noratheexplora
// fixes-bug: best draft inverts the QI test in case 0xc9e7b1e8 (if QI && !sys instead of if !QI || !sys, then derefs a null obj) and its failure gotos skip the obj/data Release calls on 4 paths; also reads vf19 after the QI instead of before
// improves: 004EEC10
