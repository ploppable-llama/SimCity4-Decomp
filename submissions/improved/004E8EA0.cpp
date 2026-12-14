#define VP_(a,b) a##b
#define VP(a,b) VP_(a,b)
#define V1 virtual void VP(vslot,__COUNTER__)();
#define V4 V1 V1 V1 V1
struct Rc_004E8EA0 { virtual void QI(); virtual void AddRef(); virtual void Release(); };
struct Clock_004E8EA0 : Rc_004E8EA0 { V4 V1 V1 V1 virtual unsigned Hour(); V1 V1 virtual unsigned Minute(); };  // +0x28, +0x34
struct PH_004E8EA0;
struct V3_004E8EA0 { float x, y, z; };
struct Occ_004E8EA0 : Rc_004E8EA0 { V1 V1 V1 virtual PH_004E8EA0 *GetPropertyHolder(); V1 virtual void GetPosition(V3_004E8EA0 *p); };  // +0x18, +0x20
struct Msg_004E8EA0 : Rc_004E8EA0 {};
struct MsgSrv_004E8EA0 {
  V4 V4 V4 virtual void Post(Msg_004E8EA0 *m);   // +0x30
  virtual bool Create(unsigned clsid, unsigned iid, Msg_004E8EA0 **out, unsigned a, unsigned b, int c, int d);  // +0x34
};
struct Dir_004E8EA0;
struct TmpRef_004E8EA0 { Rc_004E8EA0 *p; TmpRef_004E8EA0() : p(0) {} ~TmpRef_004E8EA0() { if (p) p->Release(); } };
struct Alarm_004E8EA0 {
  Alarm_004E8EA0 *next, *prev;
  Occ_004E8EA0 *occ;      // 0x08
  unsigned sound;         // 0x0c
  float last;             // 0x10
  int count;              // 0x14
  float *times;           // 0x18
  int pad1c, pad20;
  bool playing;           // 0x24
  bool toggle;            // 0x25
};
extern Clock_004E8EA0 *g_b43dbc_004E8EA0;
bool __cdecl GetProperty_004E8EA0(PH_004E8EA0 *ph, unsigned id, unsigned *out);   // 0x5FD480
Dir_004E8EA0 *__cdecl GetCOMDirector_004E8EA0();   // 0x4ECD60
unsigned __cdecl GetSoundMgr_004E8EA0();           // 0x4F7BB0
struct Amb_004E8EA0 {
  char p0[0x20];
  MsgSrv_004E8EA0 *msgs;          // 0x20
  char p1[0x28];
  Alarm_004E8EA0 *alarms;         // 0x4c
  bool Start(Occ_004E8EA0 *o, unsigned v, bool b);   // 0x4E8AD0
  bool Stop(Occ_004E8EA0 *o, unsigned v);            // 0x4E8BF0
  void UpdateAlarms();
};
#pragma code_seg(".text$004E8EA0")
void Amb_004E8EA0::UpdateAlarms()
{
  Clock_004E8EA0 *clock = g_b43dbc_004E8EA0;
  if (!clock)
    return;
  clock->AddRef();
  unsigned hour = clock->Hour();
  unsigned minute = clock->Minute();
  float now = (float)hour + (float)(minute / 60);
  for (Alarm_004E8EA0 *a = alarms->next; a != alarms; a = a->next)
  {
    bool on = false;
    int n = a->count;
    for (int i = 0; i < n; i++)
    {
      float t = a->times[i];
      on = !on;
      float tNext = a->times[(i + 1 == n) ? 0 : i + 1];
      if (a->toggle)
      {
        if ((now >= t && now < tNext) ||
            (tNext < t && (now >= t || (now - 24.0f >= t && now - 24.0f < tNext))))
        {
          unsigned val = 0;
          PH_004E8EA0 *ph = a->occ->GetPropertyHolder();
          if (ph && GetProperty_004E8EA0(ph, 0x2a53be13, &val))
          {
            if (on)
            {
              if (!a->playing)
              {
                Start(a->occ, val, true);
                a->playing = true;
              }
            }
            else if (a->playing)
            {
              Stop(a->occ, val);
              a->playing = false;
            }
          }
        }
      }
      else if (now >= t && a->last < t)
      {
        GetCOMDirector_004E8EA0() ? 0 : (TmpRef_004E8EA0(), 0);
        unsigned snd = GetSoundMgr_004E8EA0();
        V3_004E8EA0 pos;
        a->occ->GetPosition(&pos);
        Msg_004E8EA0 *m = 0;
        msgs->Create(0xea451903, 0x5b523ba4, &m, a->sound, snd, 1, 0);
        msgs->Post(m);
        MsgSrv_004E8EA0 *ms = msgs;
        if (m)
        {
          Msg_004E8EA0 *t = m;
          m = 0;
          t->Release();
        }
        Msg_004E8EA0 *m2;
        ms->Create(0xca45190f, 0x5b523ba4, &m2, snd, (int)pos.x, (int)pos.y, (int)pos.z);
        msgs->Post(m2);
        if (m2)
          m2->Release();
      }
    }
    a->last = now;
  }
  clock->Release();
}
#pragma code_seg()
// submitted: noratheexplora
// fixes-bug: best draft calls GetPosition(+0x20) without its out pointer, passes 4 of the 7 args to the first message Create(+0x34), Posts(+0x30) the constant 1 instead of the created message, and builds the second message from uninitialised ftol results instead of the occupant position
// improves: 004E8EA0
