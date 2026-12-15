#define SC4_MODEL_RZSTRING_NV
#define SC4_MODEL_RZSTRING_INLINE_CTOR
#include "models/RZString.h"
#define VP_(a,b) a##b
#define VP(a,b) VP_(a,b)
#define V1 virtual void VP(vslot,__COUNTER__)();
#define V4 V1 V1 V1 V1
#define V16 V4 V4 V4 V4
struct AdvLua {
    V4 V4 V4 virtual int Type(int);
    V16 V4 V4 virtual void Exec(const char *);
    V4 V4 V4 V1 virtual void Pop(int, int);
};
struct cSC4TutorialRegistry { bool SetLua(AdvLua *l); };
struct AdvApp {
    V16 V16 V16 V1 virtual cSC4TutorialRegistry *GetTutorialRegistry();
    V1 V1 V1 virtual void GetDataDir(cRZString *s, char n);
    V1 virtual void GetUserDir(cRZString *s);
};
extern AdvApp *g_advApp;
void SCLua_UpdateResourcesFromDirectory(unsigned id, const char *dir);
void SCLua_LoadPackageScripts(AdvLua *l, unsigned id, int flags);
struct cSC4AdvisorSystem {
    char pad[0x58]; AdvLua *lua; char pad5c[4]; char loaded;
    bool reload_data();
    bool register_api(int);
};
// @place 0041A4F0 ?reload_data@cSC4AdvisorSystem@@QAE_NXZ
bool cSC4AdvisorSystem::reload_data()
{
    loaded = 0;
    lua->Exec("_on_reload");
    if (lua->Type(-1) == 6)
        lua->Pop(0, 0);
    cRZString dataDir;
    g_advApp->GetDataDir(&dataDir, -1);
    dataDir.append(cRZString("advisors\\"));
    cRZString userDir;
    g_advApp->GetUserDir(&userDir);
    userDir.append(cRZString("advisors\\"));
    SCLua_UpdateResourcesFromDirectory(0x4a5e8ef6, dataDir.ToChar());
    SCLua_UpdateResourcesFromDirectory(0x4a5e8ef6, userDir.ToChar());
    SCLua_LoadPackageScripts(lua, 0x4a5e8ef6, 0);
    if (!register_api(0))
        return false;
    AdvApp *app = g_advApp;
    AdvLua *l = lua;
    app->GetTutorialRegistry()->SetLua(l);
    return true;
}
// submitted: noratheexplora
