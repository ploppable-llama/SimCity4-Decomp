#include <deque>
#include <algorithm>
// cSC4LotDeveloper::DoMessage (cIGZMessageTarget2 slot 3; `this` is the
// message-target subobject at +4 of the developer).
struct cIGZUnknown {
  virtual bool QueryInterface(unsigned int iid, void** out);
  virtual unsigned int AddRef();
  virtual unsigned int Release();
};
struct cIGZMessage2 {
  virtual void vfn_0x00(); virtual void vfn_0x04(); virtual void vfn_0x08(); virtual void vfn_0x0c();
  virtual unsigned int GetType();
  virtual void vfn_0x14(); virtual void vfn_0x18(); virtual void vfn_0x1c(); virtual void vfn_0x20();
  virtual int GetData1();
  virtual void* GetVoid1();
  virtual void vfn_0x2c(); virtual void vfn_0x30(); virtual void vfn_0x34();
  virtual int GetData2();
  virtual void vfn_0x3c(); virtual void vfn_0x40(); virtual void vfn_0x44(); virtual void vfn_0x48();
  virtual unsigned int GetData3();
  virtual void vfn_0x50(); virtual void vfn_0x54(); virtual void vfn_0x58(); virtual void vfn_0x5c();
  virtual int GetData4();
  virtual void vfn_0x64(); virtual void vfn_0x68(); virtual void vfn_0x6c(); virtual void vfn_0x70();
  virtual void vfn_0x74(); virtual void vfn_0x78(); virtual void vfn_0x7c();
  virtual cIGZUnknown* GetIGZUnknown();
};
class cRZMessage2Standard {
public:
  static void* operator new(unsigned int size);
  cRZMessage2Standard();
  virtual void vfn_0x00();
  virtual unsigned int AddRef();
  virtual unsigned int Release();
  virtual void vfn_0x0c(); virtual void vfn_0x10();
  virtual void SetType(unsigned int type);
  char pad_0x04[0x2c - 0x04];
};
struct cIGZMessageServer2 {
  virtual void vfn_0x00(); virtual void vfn_0x04(); virtual void vfn_0x08(); virtual void vfn_0x0c();
  virtual bool MessagePost(cRZMessage2Standard* msg, bool flag);
};
struct cISC4Lot;
struct cISC4Occupant : cIGZUnknown {
  virtual void vfn_0x0c();
  virtual void vfn_0x10(); virtual void vfn_0x14(); virtual void vfn_0x18(); virtual void vfn_0x1c();
  virtual void vfn_0x20();
  virtual cISC4Lot* GetLot();
  virtual void vfn_0x28(); virtual void vfn_0x2c(); virtual void vfn_0x30(); virtual void vfn_0x34();
  virtual void vfn_0x38(); virtual void vfn_0x3c(); virtual void vfn_0x40(); virtual void vfn_0x44();
  virtual void vfn_0x48(); virtual void vfn_0x4c(); virtual void vfn_0x50();
  virtual void GetCell(int* x, int* z);
  virtual void GetSize(unsigned char* sx, unsigned char* sz);
  virtual void vfn_0x5c(); virtual void vfn_0x60(); virtual void vfn_0x64(); virtual void vfn_0x68();
  virtual void vfn_0x6c(); virtual void vfn_0x70(); virtual void vfn_0x74(); virtual void vfn_0x78();
  virtual void vfn_0x7c(); virtual void vfn_0x80();
  virtual int GetKind();
};
struct cISC4LotManager {
  virtual void vfn_0x00(); virtual void vfn_0x04(); virtual void vfn_0x08(); virtual void vfn_0x0c();
  virtual void vfn_0x10(); virtual void vfn_0x14();
  virtual cISC4Occupant* GetLotOccupant(int x, int z, bool flag);
};
struct cISC4Simulator {
  virtual void vfn_0x00(); virtual void vfn_0x04(); virtual void vfn_0x08(); virtual void vfn_0x0c();
  virtual void vfn_0x10(); virtual void vfn_0x14();
  virtual int GetSimSpeed();
};
struct cISC4DateService {
  virtual void vfn_0x00(); virtual void vfn_0x04(); virtual void vfn_0x08(); virtual void vfn_0x0c();
  virtual void vfn_0x10(); virtual void vfn_0x14(); virtual void vfn_0x18(); virtual void vfn_0x1c();
  virtual int GetDayOfYear();
};
struct cISC4Setting {
  virtual void vfn_0x00(); virtual void vfn_0x04(); virtual void vfn_0x08(); virtual void vfn_0x0c();
  virtual void vfn_0x10(); virtual void vfn_0x14(); virtual void vfn_0x18(); virtual void vfn_0x1c();
  virtual void vfn_0x20();
  virtual float GetFloat();
};
struct cISC4SettingService {
  virtual void vfn_0x00(); virtual void vfn_0x04(); virtual void vfn_0x08(); virtual void vfn_0x0c();
  virtual void vfn_0x10(); virtual void vfn_0x14();
  virtual cISC4Setting* GetSetting(unsigned int group, unsigned int id);
};
extern cISC4Simulator* DAT_00b43dbc;
extern cISC4DateService* DAT_00b43d5c;
extern cISC4SettingService* DAT_00b43d74;
extern const float DAT_00a81054;
struct Occ68;
struct PowerChange {
  int a, b, c, d;
  PowerChange(int a_, int b_, int c_, int d_) : a(a_), b(b_), c(c_), d(d_) {}
};
struct cIGZMessageTarget2 : cIGZUnknown {
  virtual bool DoMessage(cIGZMessage2* msg);
};
struct cISC4LotDeveloper {
  virtual void vfn_0x00(); virtual void vfn_0x04(); virtual void vfn_0x08(); virtual void vfn_0x0c();
  virtual void vfn_0x10(); virtual void vfn_0x14(); virtual void vfn_0x18(); virtual void vfn_0x1c();
  virtual void vfn_0x20(); virtual void vfn_0x24(); virtual void vfn_0x28(); virtual void vfn_0x2c();
  virtual void vfn_0x30(); virtual void vfn_0x34(); virtual void vfn_0x38(); virtual void vfn_0x3c();
  virtual void vfn_0x40(); virtual void vfn_0x44(); virtual void vfn_0x48(); virtual void vfn_0x4c();
  virtual void vfn_0x50(); virtual void vfn_0x54(); virtual void vfn_0x58(); virtual void vfn_0x5c();
  virtual void vfn_0x60(); virtual void vfn_0x64(); virtual void vfn_0x68(); virtual void vfn_0x6c();
  virtual void vfn_0x70(); virtual void vfn_0x74(); virtual void vfn_0x78(); virtual void vfn_0x7c();
  virtual void vfn_0x80(); virtual void vfn_0x84(); virtual void vfn_0x88(); virtual void vfn_0x8c();
  virtual void vfn_0x90(); virtual void vfn_0x94(); virtual void vfn_0x98(); virtual void vfn_0x9c();
  virtual void vfn_0xa0(); virtual void vfn_0xa4(); virtual void vfn_0xa8(); virtual void vfn_0xac();
  virtual bool UpdateLot(cISC4Occupant* occupant, cISC4Lot* lot, bool flag);
};
class cSC4LotDeveloper : public cISC4LotDeveloper, public cIGZMessageTarget2 {
public:
  bool DoMessage(cIGZMessage2* msg);
  void SwitchNightChangeBuildings(int mode);
  bool DoDailySimulation();
  void DoPowerChanged(PowerChange* change);
  void DoOccupantInserted(void* occupant);
  void DoOccupantRemoved(void* occupant);
  void DoAnimationTick(unsigned int seconds);
  void RemoveLotFlora(cISC4Occupant* occupant, cISC4Lot* lot, bool flag);
  void AddLotFlora(cISC4Occupant* occupant, cISC4Lot* lot, bool flag);
  void UpdateLotFlora(cISC4Occupant* occupant, cISC4Lot* lot, bool flag);

  char pad_0x08[0x14 - 0x08];
  cIGZMessageServer2* mMessageServer;
  char pad_0x18[0x24 - 0x18];
  cISC4LotManager* mLotManager;
  char pad_0x28[0x5d - 0x28];
  bool mNightChange;
  bool mNightChange2;
  bool mHasSetting;
  int mDay;
  std::deque<Occ68*> mOccupants;
  std::deque<Occ68*>::iterator mNext;
  int mNightMode;
};







#pragma code_seg(".text$006CD940")
bool cSC4LotDeveloper::DoMessage(cIGZMessage2* msg)
{
  switch (msg->GetType()) {
  case 0x8a07ae00: {
    PowerChange change(msg->GetData1(), msg->GetData2(), msg->GetData3(), msg->GetData4());
    DoPowerChanged(&change);
    return true;
  }
  // Two more simulator-clock messages (0x66956810 family) reach this switch
  // with handlers that end up empty; they still shape the compare tree.
  case 0x66956810:
    return true;
  case 0x66956815:
    mDay = mDay;
    break;
  case 0x44778234:
    switch (msg->GetData2()) {
    case 1:
      if (DAT_00b43dbc->GetSimSpeed() == 1) {
        SwitchNightChangeBuildings(1);
        cRZMessage2Standard* note = new cRZMessage2Standard();
        note->AddRef();
        note->SetType(0xa6b79621);
        mMessageServer->MessagePost(note, false);
        note->Release();
        return true;
      }
      mNightMode = 1;
      std::random_shuffle(mOccupants.begin(), mOccupants.end());
      mNext = mOccupants.begin();
      return true;
    case 0:
      if (DAT_00b43dbc->GetSimSpeed() == 2) {
        SwitchNightChangeBuildings(2);
        cRZMessage2Standard* note = new cRZMessage2Standard();
        note->AddRef();
        note->SetType(0xa6b79621);
        mMessageServer->MessagePost(note, false);
        note->Release();
        return true;
      }
      mNightMode = 2;
      std::random_shuffle(mOccupants.begin(), mOccupants.end());
      mNext = mOccupants.begin();
      return true;
    }
    break;
  case 0x278e6003:
    msg->GetData1();
    msg->GetData2();
    msg->GetData4();
    return true;
  case 0x26d31ec4:
    mDay = DAT_00b43d5c->GetDayOfYear() + 0x1f;
    return true;
  case 0x66956814:
    return DoDailySimulation();
  case 0x69247dc7:
    mHasSetting = DAT_00b43d74->GetSetting(0x2000, 0x20000)->GetFloat() > DAT_00a81054;
    return true;
  case 0x99ef1142: {
    unsigned int kind = msg->GetData3();
    if (kind == 0x278128a0) {
      DoOccupantInserted(msg->GetVoid1());
    } else if (kind == 0xc772bf98) {
      mNightChange = true;
      mNightChange2 = true;
    }
    break;
  }
  case 0x86ad10ee:
    if (mNightMode == 0) return false;
    DoAnimationTick(msg->GetData2() / 1000u);
    return true;
  case 0x99ef1143: {
    unsigned int kind = msg->GetData3();
    if (kind != 0x278128a0) {
      if (kind == 0xc772bf98) {
        mNightChange = true;
        mNightChange2 = true;
      }
      break;
    }
    DoOccupantRemoved(msg->GetVoid1());
    break;
  }
  case 0xe99b3d4d: {
    cISC4Occupant* source;
    if (msg->GetIGZUnknown()->QueryInterface(0xe818fced, (void**)&source)) {
      int x, z;
      source->GetCell(&x, &z);
      cISC4Occupant* occupant = mLotManager->GetLotOccupant(x, z, true);
      if (occupant) {
        int kind = occupant->GetKind();
        if (kind == 3 || kind == 4)
          UpdateLot(occupant, occupant->GetLot(), true);
      }
      source->Release();
    }
    return true;
  }
  case 0xe8bda2e7: {
    int what = msg->GetData1();
    int state = msg->GetData2();
    bool update = state == 3 || state == 4;
    bool flora = what == 2 && state == 3;
    if (!update && !flora) break;
    cISC4Occupant* source = 0;
    if (msg->GetIGZUnknown()->QueryInterface(0xe818fced, (void**)&source)) {
      int x, z;
      unsigned char sx, sz, osx, osz;
      source->GetCell(&x, &z);
      source->GetSize(&sx, &sz);
      cISC4Occupant* occupant = mLotManager->GetLotOccupant(x, z, true);
      if (occupant) {
        cISC4Lot* lot = occupant->GetLot();
        if (lot) {
          occupant->GetSize(&osx, &osz);
          if (sx == osx && sz == osz) {
            if (update) UpdateLot(occupant, lot, true);
            if (flora) {
              RemoveLotFlora(occupant, lot, true);
              AddLotFlora(occupant, lot, true);
              UpdateLotFlora(occupant, lot, true);
            }
          }
        }
      }
      source->Release();
    }
    break;
  }
  }
  return true;
}
#pragma code_seg()





// submitted: ploppable-llama; model claude-opus-5-5
// improves: 006CD940
