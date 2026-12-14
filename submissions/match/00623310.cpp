//@@block 00623310
struct cIGZPersistResourceManager;
struct cSC4BridgeKey { unsigned a, b, c; };

struct cSC4NetworkTypeInfo {
    int kind;                 // 00
    int pad4;
    unsigned id8;             // 08
    unsigned idC;             // 0c
    unsigned id10;            // 10
    unsigned id14;            // 14
    unsigned id18;            // 18
    int n1C;                  // 1c
    int n20;                  // 20
    char pad24[0x75 - 0x24];
    bool isStreet;            // 75
    char pad76[0x100 - 0x76];

    void Reset();                                                    // 0x6421D0
    void AddKey(const cSC4BridgeKey *k, int a, int b);               // 0x63D360
    void LoadExemplars(cIGZPersistResourceManager *rm, const char *name, unsigned id, int n);   // 0x6437A0
    void SetOverride(unsigned id);                                   // 0x63F780
    void SetDefaultModel(unsigned id);                               // 0x63D460
    void Finish();                                                   // 0x63BF90
};
extern cSC4NetworkTypeInfo gRoadBridge;   // 0xB452C8
extern cSC4NetworkTypeInfo gOneWayRoadBridge;   // 0xB45D90
extern cSC4NetworkTypeInfo gDirtRoadBridge;   // 0xB45EA4
extern cSC4NetworkTypeInfo gRailBridge;   // 0xB453DC
extern cSC4NetworkTypeInfo gLightRailBridge;   // 0xB45B68
extern cSC4NetworkTypeInfo gMonorailBridge;   // 0xB45C7C
extern cSC4NetworkTypeInfo gStreetBridge;   // 0xB45604
extern cSC4NetworkTypeInfo gHighwayBridge;   // 0xB454F0
extern cSC4NetworkTypeInfo gGroundHighwayBridge;   // 0xB45FB8
extern cSC4NetworkTypeInfo gAvenueBridge;   // 0xB45940
extern cSC4NetworkTypeInfo gPipeBridge;   // 0xB45718
extern cSC4NetworkTypeInfo gSubwayBridge;   // 0xB45A54
extern cSC4NetworkTypeInfo gTunnelInfo;   // 0xB4582C
extern const cSC4BridgeKey k_00b0b418;
extern const cSC4BridgeKey k_00b0b424;
extern const cSC4BridgeKey k_00b0b430;
extern const cSC4BridgeKey k_00b0b43c;
extern const cSC4BridgeKey k_00b0b448;
extern const cSC4BridgeKey k_00b0b454;
extern const cSC4BridgeKey k_00b0b460;
extern const cSC4BridgeKey k_00b0b46c;
extern const cSC4BridgeKey k_00b0b478;
extern const cSC4BridgeKey k_00b0b484;
extern const cSC4BridgeKey k_00b0b490;
extern const cSC4BridgeKey k_00b0b49c;
extern const cSC4BridgeKey k_00b0b4a8;
extern const cSC4BridgeKey k_00b0b4b4;
extern const cSC4BridgeKey k_00b0b4c0;
extern const cSC4BridgeKey k_00b0b4cc;
extern const cSC4BridgeKey k_00b0b4d8;
extern const cSC4BridgeKey k_00b0b4e4;
extern const cSC4BridgeKey k_00b0b4f0;
extern const cSC4BridgeKey k_00b0b4fc;
extern const cSC4BridgeKey k_00b0b508;
extern const cSC4BridgeKey k_00b0b514;
extern const cSC4BridgeKey k_00b0b520;
extern const cSC4BridgeKey k_00b0b52c;
void __cdecl LoadTileVerifiers(cIGZPersistResourceManager *rm, const char *name);   // 0x63FAF0

#pragma code_seg(".text$00623310")
void __cdecl ReloadNetworkTypeInfo(cIGZPersistResourceManager *rm)
{
    gRoadBridge.Reset();
    gRoadBridge.id8 = 0xa766c101;
    gRoadBridge.idC = 0x2821ed93;
    gRoadBridge.id10 = 0;
    gRoadBridge.id14 = 0xe17bb266;
    gRoadBridge.id18 = 0x49e13260;
    gRoadBridge.n1C = 1;
    gRoadBridge.n20 = 1;
    gRoadBridge.kind = 1;
    gRoadBridge.AddKey(&k_00b0b424, 0, 0);
    gRoadBridge.AddKey(&k_00b0b418, 0, 0);
    gRoadBridge.LoadExemplars(rm, "RoadBridgeExemplars", 0x1000, 1);
    gRoadBridge.SetOverride(0x8974f80f);
    gRoadBridge.SetDefaultModel(0x781214f);
    gRoadBridge.Finish();
    gOneWayRoadBridge.Reset();
    gOneWayRoadBridge.id8 = 0x2be08438;
    gOneWayRoadBridge.idC = 0xcbe084cb;
    gOneWayRoadBridge.id10 = 0;
    gOneWayRoadBridge.id14 = 0xabe091a8;
    gOneWayRoadBridge.id18 = 0;
    gOneWayRoadBridge.n1C = 1;
    gOneWayRoadBridge.n20 = 1;
    gOneWayRoadBridge.kind = 1;
    gOneWayRoadBridge.AddKey(&k_00b0b4e4, 0, 0);
    gOneWayRoadBridge.AddKey(&k_00b0b4d8, 0, 0);
    gOneWayRoadBridge.LoadExemplars(rm, "OneWayRoadBridgeExemplars", 0x100a, 1);
    gOneWayRoadBridge.SetOverride(0x8974f80f);
    gOneWayRoadBridge.SetDefaultModel(0x8bda0c2b);
    gOneWayRoadBridge.Finish();
    gDirtRoadBridge.Reset();
    gDirtRoadBridge.id8 = 0x4be08afb;
    gDirtRoadBridge.idC = 0x6be08658;
    gDirtRoadBridge.id10 = 0;
    gDirtRoadBridge.id14 = 0x4be091b2;
    gDirtRoadBridge.id18 = 0;
    gDirtRoadBridge.n1C = 1;
    gDirtRoadBridge.n20 = 1;
    gDirtRoadBridge.kind = 1;
    gDirtRoadBridge.AddKey(&k_00b0b4fc, 0, 0);
    gDirtRoadBridge.AddKey(&k_00b0b4f0, 0, 0);
    gDirtRoadBridge.LoadExemplars(rm, "DirtRoadBridgeExemplars", 0x100b, 1);
    gDirtRoadBridge.SetOverride(0x8974f80f);
    gDirtRoadBridge.SetDefaultModel(0xebe08cda);
    gDirtRoadBridge.Finish();
    gRailBridge.Reset();
    gRailBridge.id8 = 0xc8433ecb;
    gRailBridge.idC = 0xe8347989;
    gRailBridge.id10 = 0;
    gRailBridge.id14 = 0x217bb308;
    gRailBridge.id18 = 0;
    gRailBridge.n1C = 1;
    gRailBridge.n20 = 1;
    gRailBridge.kind = 2;
    gRailBridge.AddKey(&k_00b0b454, 0, 0);
    gRailBridge.AddKey(&k_00b0b448, 0, 0);
    gRailBridge.LoadExemplars(rm, "RailBridgeExemplars", 0x1001, 1);
    gRailBridge.SetOverride(0x8974f80f);
    gRailBridge.SetDefaultModel(0x814e612);
    gRailBridge.Finish();
    gLightRailBridge.Reset();
    gLightRailBridge.id8 = 0xb79e2e1;
    gLightRailBridge.idC = 0x2b79dffb;
    gLightRailBridge.id10 = 0;
    gLightRailBridge.id14 = 0xab79e761;
    gLightRailBridge.id18 = 0;
    gLightRailBridge.n1C = 1;
    gLightRailBridge.n20 = 1;
    gLightRailBridge.kind = 2;
    gLightRailBridge.AddKey(&k_00b0b4cc, 0, 0);
    gLightRailBridge.AddKey(&k_00b0b4c0, 0, 0);
    gLightRailBridge.LoadExemplars(rm, "LightRailBridgeExemplars", 0x1008, 1);
    gLightRailBridge.SetOverride(0x8974f80f);
    gLightRailBridge.SetDefaultModel(0xcb79e089);
    gLightRailBridge.Finish();
    gMonorailBridge.Reset();
    gMonorailBridge.id8 = 0xabe08433;
    gMonorailBridge.idC = 0xebe084c2;
    gMonorailBridge.id10 = 0;
    gMonorailBridge.id14 = 0xebe091b6;
    gMonorailBridge.id18 = 0;
    gMonorailBridge.n1C = 1;
    gMonorailBridge.n20 = 1;
    gMonorailBridge.kind = 2;
    gMonorailBridge.AddKey(&k_00b0b514, 0, 0);
    gMonorailBridge.AddKey(&k_00b0b508, 0, 0);
    gMonorailBridge.LoadExemplars(rm, "MonorailBridgeExemplars", 0x1009, 1);
    gMonorailBridge.SetOverride(0x8974f80f);
    gMonorailBridge.SetDefaultModel(0xebe08882);
    gMonorailBridge.Finish();
    gStreetBridge.Reset();
    gStreetBridge.id8 = 0x92a047d;
    gStreetBridge.idC = 0xa92a02ea;
    gStreetBridge.id10 = 0;
    gStreetBridge.id14 = 0x2a920bf9;
    gStreetBridge.id18 = 0;
    gStreetBridge.n1C = 1;
    gStreetBridge.n20 = 1;
    gStreetBridge.kind = 1;
    gStreetBridge.AddKey(&k_00b0b484, 0, 0);
    gStreetBridge.AddKey(&k_00b0b478, 0, 0);
    gStreetBridge.LoadExemplars(rm, "StreetBridgeExemplars", 0x1003, 1);
    gStreetBridge.SetOverride(0x8974f80f);
    gStreetBridge.SetDefaultModel(0x492a03a3);
    gStreetBridge.isStreet = 1;
    gStreetBridge.Finish();
    gHighwayBridge.Reset();
    gHighwayBridge.id8 = 0x8433f47;
    gHighwayBridge.idC = 0xa8434037;
    gHighwayBridge.id10 = 0;
    gHighwayBridge.id14 = 0x8bf30a8b;
    gHighwayBridge.id18 = 0;
    gHighwayBridge.n1C = 2;
    gHighwayBridge.n20 = 2;
    gHighwayBridge.kind = 0;
    gHighwayBridge.AddKey(&k_00b0b46c, 0, 0);
    gHighwayBridge.AddKey(&k_00b0b460, 0, 0);
    gHighwayBridge.LoadExemplars(rm, "HighwayBridgeExemplars", 0x1002, 2);
    gHighwayBridge.SetDefaultModel(0xa8433f6b);
    gHighwayBridge.Finish();
    gGroundHighwayBridge.Reset();
    gGroundHighwayBridge.id8 = 0x6be0843b;
    gGroundHighwayBridge.idC = 0xebe084d1;
    gGroundHighwayBridge.id10 = 0;
    gGroundHighwayBridge.id14 = 0x6be091b4;
    gGroundHighwayBridge.id18 = 0;
    gGroundHighwayBridge.n1C = 2;
    gGroundHighwayBridge.n20 = 2;
    gGroundHighwayBridge.kind = 0;
    gGroundHighwayBridge.AddKey(&k_00b0b52c, 0, 0);
    gGroundHighwayBridge.AddKey(&k_00b0b520, 0, 0);
    gGroundHighwayBridge.LoadExemplars(rm, "GroundHighwayBridgeExemplars", 0x100c, 2);
    gGroundHighwayBridge.SetDefaultModel(0xbe08c87);
    gGroundHighwayBridge.Finish();
    gAvenueBridge.Reset();
    gAvenueBridge.id8 = 0xb730a26;
    gAvenueBridge.idC = 0xcb730fac;
    gAvenueBridge.id10 = 0;
    gAvenueBridge.id14 = 0x6b730b83;
    gAvenueBridge.id18 = 0;
    gAvenueBridge.n1C = 2;
    gAvenueBridge.n20 = 2;
    gAvenueBridge.kind = 0;
    gAvenueBridge.AddKey(&k_00b0b4b4, 0, 0);
    gAvenueBridge.AddKey(&k_00b0b4a8, 0, 0);
    gAvenueBridge.LoadExemplars(rm, "AvenueBridgeExemplars", 0x1006, 2);
    gAvenueBridge.SetDefaultModel(0x2b730a17);
    gAvenueBridge.Finish();
    gPipeBridge.Reset();
    gPipeBridge.id8 = 0x9511847;
    gPipeBridge.idC = 0xa951171c;
    gPipeBridge.id10 = 0xf0;
    gPipeBridge.id14 = 0x82c2ff49;
    gPipeBridge.id18 = 0;
    gPipeBridge.n1C = 1;
    gPipeBridge.n20 = 1;
    gPipeBridge.kind = 1;
    gPipeBridge.AddKey(&k_00b0b43c, 0, 0);
    gPipeBridge.AddKey(&k_00b0b430, 0, 0);
    gPipeBridge.LoadExemplars(rm, "PipeBridgeExemplars", 0x1004, 1);
    gPipeBridge.SetDefaultModel(0x95117db);
    gPipeBridge.Finish();
    gSubwayBridge.Reset();
    gSubwayBridge.id8 = 0x8a15ee13;
    gSubwayBridge.idC = 0x8a15f3f2;
    gSubwayBridge.id10 = 0xf1;
    gSubwayBridge.id14 = 0xc17bb329;
    gSubwayBridge.id18 = 0;
    gSubwayBridge.n1C = 1;
    gSubwayBridge.n20 = 1;
    gSubwayBridge.kind = 1;
    gSubwayBridge.AddKey(&k_00b0b49c, 0, 0);
    gSubwayBridge.AddKey(&k_00b0b490, 0, 0);
    gSubwayBridge.LoadExemplars(rm, "SubwayBridgeExemplars", 0x1007, 1);
    gSubwayBridge.SetDefaultModel(0xa367ca7);
    gSubwayBridge.Finish();
    gTunnelInfo.Reset();
    gTunnelInfo.id8 = 0xa88e1592;
    gTunnelInfo.idC = 0x88e1962;
    gTunnelInfo.id10 = 0;
    gTunnelInfo.id14 = 0xa16f1463;
    gTunnelInfo.id18 = 0x69e13770;
    gTunnelInfo.n1C = 1;
    gTunnelInfo.n20 = 2;
    gTunnelInfo.kind = 0;
    gTunnelInfo.Finish();
    LoadTileVerifiers(rm, "TileVerifiers");
}
#pragma code_seg()
// submitted: noratheexplora
