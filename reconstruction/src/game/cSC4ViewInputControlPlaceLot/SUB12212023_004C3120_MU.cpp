//@@block 004C3120
#define VP_(a,b) a##b
#define VP(a,b) VP_(a,b)
#define V1 virtual void VP(vslot,__COUNTER__)();
#define V4 V1 V1 V1 V1
#define V16 V4 V4 V4 V4
struct IView_004C3120 { V16 V16 V4 virtual bool Pick(int, int, float*, int); V4 V1 V1 V1 virtual void SetMode(int); };
struct IScale_004C3120 { V4 V1 V1 virtual float Scale(); };
struct IMsgSvc_004C3120 { V4 V4 V1 V1 V1 virtual void Post(unsigned, unsigned, int, int, int); };
struct IDlg_004C3120 { V1 V1 virtual void Release(); V1 virtual void Close(int); virtual bool IsOpen(); };
extern float g_b2183c_004C3120;
extern IScale_004C3120* g_b43cf4_004C3120;
extern IMsgSvc_004C3120* g_b43cb8_004C3120;
struct PlaceLotCtl_004C3120 {
  V16 V4 V4 V1 V1 V1 virtual void Refresh_004C3120();
  char _p4[0x18];
  IView_004C3120* m1c;
  char _p20[0x1c];
  int m3c;
  char _p40[0x38];
  int m78, m7c, m80, m84;
  char _p88[0xc];
  bool m94; char _p95[0x47];
  IDlg_004C3120* mdc; IDlg_004C3120* me0;
  char _pe4[0x70];
  int m154;
  bool IsActive_004C3120() const { return m94; }
  bool PlaceLot_004C3120(float* pos, int a, int b, int* rect);
  void SetVisualUserFeedback_004C3120(int a, int b, float* pos);
  bool OnMouseDownL(int x, int z, unsigned flags);
};
__forceinline void CloseDlg_004C3120(IDlg_004C3120*& d)
{
    if (d) {
        if (d->IsOpen())
            d->Close(0);
        if (d) {
            IDlg_004C3120* t = d;
            d = 0;
            t->Release();
        }
    }
}
#pragma code_seg(".text$004C3120")
bool PlaceLotCtl_004C3120::OnMouseDownL(int x, int z, unsigned flags)
{
    struct PickResult_004C3120 { float point[3]; int bounds[4]; } pick;
    bool placed = false;
    if (m1c) {

        pick.point[0] = g_b2183c_004C3120;
        pick.point[1] = g_b2183c_004C3120;
        pick.point[2] = g_b2183c_004C3120;

        if (m1c->Pick(x, z, pick.point, 0) && m94) {
            placed = PlaceLot_004C3120(pick.point, m3c, 1, pick.bounds);
            if (placed) {
                float s = g_b43cf4_004C3120->Scale();
                m78 = (int)(__int64)(pick.bounds[0] * s - 4294967296.0f);
                m7c = (int)(__int64)(pick.bounds[1] * s - 4294967296.0f);
                m80 = (int)(__int64)((pick.bounds[2] + 1) * s + 4294967296.0f);
                m84 = (int)(__int64)((pick.bounds[3] + 1) * s + 4294967296.0f);
                SetVisualUserFeedback_004C3120(1, 0, pick.point);
                CloseDlg_004C3120(mdc);
                CloseDlg_004C3120(me0);
                m1c->SetMode(1);
                m94 = false;
            }
        }
    }
    IMsgSvc_004C3120* g = g_b43cb8_004C3120;
    if (!placed) {
        if (g)
            g->Post(0xea451903, 0xaa62c9d5, 0, 0, 0);
    } else {
        m154--;
        if (m154 < 1)
            Refresh_004C3120();
    }
    return placed;
}
// submitted: noratheexplora; model GPT-6
