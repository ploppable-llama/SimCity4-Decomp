#include <list>
class Holder_006E3D00;
class Occupant_006E3D00 {
public:
    virtual void v0(); virtual void v1(); virtual void v2(); virtual void v3(); virtual void v4(); virtual void v5();
    virtual Holder_006E3D00 *AsPropertyHolder();
    virtual void v7();
    virtual void GetBounds(float *rect);
};
struct ONode_006E3D00 { ONode_006E3D00 *next; ONode_006E3D00 *prev; Occupant_006E3D00 *occ; };
typedef std::list<Occupant_006E3D00 *> OList_006E3D00;
bool __cdecl GetIntProp_006E3D00(Holder_006E3D00 *h, int id, int *out);
char __cdecl GetFloatProp_006E3D00(Holder_006E3D00 *h, unsigned int id, float *out);
char __cdecl SetFloatProp_006E3D00(Holder_006E3D00 *h, unsigned int id, float v);
class Curve_006E3D00 { public: float F(float x); char pad[0x10]; };
class Clock_006E3D00 {
public:
    virtual void v0(); virtual void v1(); virtual void v2(); virtual void v3(); virtual void v4();
    virtual void v5(); virtual void v6(); virtual void v7(); virtual void v8(); virtual void v9();
    virtual float *GetAge();
};
class Lot_006E3D00 {
public:
    virtual void v00(); virtual void v01(); virtual void v02(); virtual void v03(); virtual void v04();
    virtual void v05(); virtual void v06(); virtual void v07(); virtual void v08(); virtual void v09();
    virtual void v10(); virtual void v11(); virtual void v12(); virtual void v13(); virtual void v14();
    virtual void v15(); virtual void v16(); virtual void v17(); virtual void v18(); virtual void v19();
    virtual void v20(); virtual void v21(); virtual void v22(); virtual void v23(); virtual void v24();
    virtual void v25(); virtual void v26(); virtual void v27(); virtual void v28(); virtual void v29();
    virtual void v30(); virtual void v31(); virtual void v32(); virtual void v33(); virtual void v34();
    virtual void v35();
    virtual void SetState(int s);
};
class LotMgr_006E3D00 {
public:
    virtual void v0(); virtual void v1(); virtual void v2(); virtual void v3(); virtual void v4(); virtual void v5();
    virtual Lot_006E3D00 *GetLot(int x, int z, int n);
};
class World_006E3D00 {
public:
    virtual void w0(); virtual void w1(); virtual void w2(); virtual void w3(); virtual void w4(); virtual void w5(); virtual void w6(); virtual void w7(); virtual void w8(); virtual void w9(); virtual void w10(); virtual void w11(); virtual void w12(); virtual void w13(); virtual void w14(); virtual void w15(); virtual void w16(); virtual void w17(); virtual void w18(); virtual void w19(); virtual void w20(); virtual void w21(); virtual void w22(); virtual void w23(); virtual void w24(); virtual void w25(); virtual void w26(); virtual void w27(); virtual void w28(); virtual void w29(); virtual void w30(); virtual void w31(); virtual void w32(); virtual void w33(); virtual void w34(); virtual void w35(); virtual void w36(); virtual void w37(); virtual void w38(); virtual void w39(); virtual void w40(); virtual void w41(); virtual void w42(); virtual void w43(); virtual void w44(); virtual void w45(); virtual void w46(); virtual void w47(); virtual void w48(); virtual void w49(); virtual void w50(); virtual void w51(); virtual void w52(); virtual void w53(); virtual void w54(); virtual void w55(); virtual void w56(); virtual void w57(); virtual void w58(); virtual void w59(); virtual void w60(); virtual void w61(); virtual void w62(); virtual void w63(); virtual void w64(); virtual void w65(); virtual void w66(); virtual void w67(); virtual void w68(); virtual void w69(); virtual void w70(); virtual void w71(); virtual void w72(); virtual void w73(); virtual void w74(); virtual void w75(); virtual void w76(); virtual void w77(); virtual void w78(); virtual void w79(); virtual void w80(); virtual void w81(); virtual void w82(); virtual void w83(); virtual void w84(); virtual void w85(); virtual void w86(); virtual void w87(); virtual void w88(); virtual void w89(); virtual void w90(); virtual void w91(); virtual void w92(); virtual void w93(); virtual void w94(); 
    virtual void PosToCell(float x, float z, int *cx, int *cz);
};
extern World_006E3D00 *g_world_006E3D00;
extern LotMgr_006E3D00 *g_lots_006E3D00;
extern float g_defRatio_006E3D00;
#pragma pack(push, 4)
class PollSim_006E3D00 {
public:
    virtual void v00(); virtual void v01(); virtual void v02(); virtual void v03(); virtual void v04();
    virtual void v05(); virtual void v06(); virtual void v07(); virtual void v08(); virtual void v09();
    virtual void v10(); virtual void v11(); virtual void v12(); virtual void v13(); virtual void v14();
    virtual void v15(); virtual void v16(); virtual void v17(); virtual void v18(); virtual void v19();
    virtual void v20(); virtual void v21(); virtual void v22(); virtual void v23(); virtual void v24();
    virtual void v25(); virtual void v26(); virtual void v27(); virtual void v28(); virtual void v29();
    virtual void v30(); virtual void v31(); virtual void v32(); virtual void v33(); virtual void v34();
    virtual void v35(); virtual void v36(); virtual void v37(); virtual void v38(); virtual void v39();
    virtual void v40(); virtual void v41(); virtual void v42(); virtual void v43(); virtual void v44();
    virtual void v45(); virtual void v46(); virtual void v47(); virtual void v48(); virtual void v49();
    virtual void v50(); virtual void v51(); virtual void v52();
    virtual void CountCells(unsigned int type, Occupant_006E3D00 *occ, unsigned int *out);
    void AgeOccupantList(OList_006E3D00 *list, int prop, unsigned int type);
    char pad04[0xd8 - 4];
    Clock_006E3D00 *clock;     // +0xd8
    Curve_006E3D00 curveAge;   // +0xdc
    Curve_006E3D00 curveRatio; // +0xec
    unsigned int total;        // +0xfc
    char pad100[0x158 - 0x100];
    double sum;                // +0x158
};
#pragma pack(pop)
//END
#pragma code_seg(".text$006E3D00")
#define INITS int count = 0; unsigned int cells = 0; float ratio = g_defRatio_006E3D00; float value = 0.0f; float rate = 0.0f; float loThresh = 99.0f; float hiThresh = 99.0f;
#define AGEARG *age
void PollSim_006E3D00::AgeOccupantList(OList_006E3D00 *list, int prop, unsigned int type)
{
    OList_006E3D00::iterator end = list->end();
    for (OList_006E3D00::iterator it = list->begin(); it != end; ++it)
    {
        Occupant_006E3D00 *occ = *it;
        Holder_006E3D00 *h = occ->AsPropertyHolder();
        INITS
        float *age = clock->GetAge();
        if (prop != 0)
        {
            GetIntProp_006E3D00(h, prop, &count);
            CountCells(type, occ, &cells);
            if (cells > 0 && count > 0)
                ratio = (float)count / (float)cells;
        }
        else if (total > 0)
        {
            ratio = (float)sum / (float)total;
        }
        GetFloatProp_006E3D00(h, 0xc910b4cf, &value);
        GetFloatProp_006E3D00(h, 0xea1cf220, &rate);
        GetFloatProp_006E3D00(h, 0xea1cf221, &loThresh);
        GetFloatProp_006E3D00(h, 0xea1cf222, &hiThresh);
        float a = *age;
        ratio = curveRatio.F(ratio);
        value += curveAge.F(a) * rate * ratio;
        SetFloatProp_006E3D00(h, 0xc910b4cf, value);
        if (value >= hiThresh || value >= loThresh)
        {
            float rect[4];
            occ->GetBounds(rect);
            int cx, cz;
            g_world_006E3D00->PosToCell(rect[0], rect[2], &cx, &cz);
            Lot_006E3D00 *lot = g_lots_006E3D00->GetLot(cx, cz, 0);
            if (lot)
            {
                if (value >= hiThresh)
                    lot->SetState(4);
                else if (value >= loThresh)
                    lot->SetState(2);
            }
        }
    }
}
#pragma code_seg()
// submitted: noratheexplora
// improves: 006E3D00
// submitted: ploppable-llama; model claude-opus-5-5
// improves: 006E3D00
// cleaner: real std::list<Occupant*> with end() hoisted instead of a hand-rolled node list
