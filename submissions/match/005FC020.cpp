struct cIGZUnknown {
    virtual bool QueryInterface(unsigned int iid, void** out);
    virtual unsigned int AddRef();
    virtual unsigned int Release();
};
struct lua_State;
struct cISCLua : cIGZUnknown {
    virtual void S03(); virtual void S04(); virtual void S05();
    virtual int GetTop();                              // +0x18
    virtual void S07(); virtual void S08(); virtual void S09(); virtual void S10();
    virtual void Pop(int n);                           // +0x2C
    virtual int Type(int index);                       // +0x30
    virtual void S13();
    virtual bool IsNumber(int index);                  // +0x38
    virtual void S15(); virtual void S16(); virtual void S17(); virtual void S18(); virtual void S19(); virtual void S20(); virtual void S21(); virtual void S22();
    virtual double ToNumber(int index);                // +0x5c
    virtual const char* ToString(int index);           // +0x60
    virtual void S25(); virtual void S26(); virtual void S27(); virtual void S28(); virtual void S29();
    virtual void PushNil();                            // +0x78
    virtual void PushNumber(double v);                 // +0x7c
    virtual void S32(); virtual void S33(); virtual void S34(); virtual void S35(); virtual void S36();
    virtual void GetField(const char* name);           // +0x94
};
struct sLuaRef {
    cISCLua* p;
    sLuaRef(lua_State* L) : p(0)
    {
        cIGZUnknown* w = ((cIGZUnknown**)L)[-1];
        if (w)
            w->QueryInterface(0xEA10C4A2, (void**)&p);
    }
    ~sLuaRef() { if (p) p->Release(); }
    cISCLua* operator->() const { return p; }
};
extern const char kIdField[];                                  // 0xaa6704
int ApplyLuaString(cISCLua* lua, int id, const char* text);    // 0x5fbf50
// @place 005FC020 ?LuaSetText@@YAHPAUlua_State@@@Z
int LuaSetText(lua_State* L)
{
    sLuaRef lua(L);
    if (lua->GetTop() > 0 && lua->Type(-1) == 4) {
        int id = 0;
        lua->GetField(kIdField);
        if (lua->IsNumber(-1))
            id = (int)lua->ToNumber(-1);
        lua->Pop(1);
        const char* s = lua->ToString(-1);
        if (s && ApplyLuaString(lua.p, id, s) == 0) {
            lua->PushNumber(0.0);
            return 1;
        }
    }
    lua->PushNil();
    return 1;
}
// submitted: noratheexplora
