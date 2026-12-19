// ---- generated vtable types (work/gx/vtypes.py): use these, do not redefine; adjust param/return types only ----
struct cSC4MySimDispatch_VT {        // vtable 00a857a4, 6 slots (OpenSC4 ABI tables)
    virtual int slot0(int, int);   // +0x0
    virtual int slot1();   // +0x4
    virtual int slot2();   // +0x8
    virtual int Write(int);   // +0xc
    virtual int Read(int);   // +0x10
    virtual int GetGZCLSID();   // +0x14
};
// ---- end generated types ----
//@@block 00437130
inline void* operator new(unsigned int, void* p) { return p; }
struct IUnk { virtual bool QI(unsigned, void**); virtual int AddRef(); virtual int Release(); };
struct QUnk : IUnk {
  virtual void vfn_0x0c(); virtual void vfn_0x10(); virtual void vfn_0x14(); virtual void vfn_0x18();
  virtual void vfn_0x1c(); virtual void vfn_0x20(); virtual void vfn_0x24(); virtual void vfn_0x28();
  virtual void vfn_0x2c(); virtual void vfn_0x30(); virtual void vfn_0x34(); virtual void vfn_0x38();
  virtual void vfn_0x3c(); virtual void vfn_0x40(); virtual void vfn_0x44(); virtual void vfn_0x48();
  virtual void vfn_0x4c(); virtual void vfn_0x50(); virtual void vfn_0x54(); virtual void vfn_0x58();
  virtual void vfn_0x5c(); virtual void vfn_0x60(); virtual void vfn_0x64(); virtual void vfn_0x68();
  virtual void vfn_0x6c(); virtual void vfn_0x70(); virtual void vfn_0x74(); virtual void vfn_0x78();
  virtual bool Check(int);
};
struct cLocation {
  IUnk* obj; int pad_0x04[7]; int prio; int pad_0x24;
  cLocation(const cLocation&);
  cLocation& operator=(const cLocation&);
  ~cLocation() { if (obj) obj->Release(); }
};
struct LocDeque {
  int pad_0x00[4]; cLocation* cur; int pad_0x14; cLocation* last;
  void clear();
  void push_back_aux(const cLocation&);
  __forceinline void push_back(const cLocation& l) {
    if (cur != last - 1) { new (cur) cLocation(l); ++cur; }
    else push_back_aux(l);
  }
};
struct Dispatch {
  char pad_0x00[0x20]; int minPrio;
  char pad_0x24[0x2c - 0x24]; int f2c; int f30; int changes;
  char pad_0x38[0x40 - 0x38]; int state;
  char pad_0x44[0x48 - 0x44]; unsigned flags; int f4c;
  char pad_0x50[0x80 - 0x50]; int f80;
  char pad_0x84[0xac - 0x84]; cLocation cur;
  char pad_0xd4[0x118 - 0xd4]; IUnk* f118;
  char pad_0x11c[0x128 - 0x11c]; int f128;
  char pad_0x12c[0x138 - 0x12c]; int f138;
  char pad_0x13c[0x160 - 0x13c]; LocDeque q;
  void notifyMySim(unsigned, unsigned, unsigned, int);
  void updateState();
  void setStuck();
  __forceinline void SetFlags(unsigned nf) {
    unsigned old = flags;
    flags = nf;
    if (old != nf) { notifyMySim(0x4bb2d020, old, nf, 0); ++changes; }
  }
  bool Go(const cLocation& in);
};
#pragma code_seg(".text$00437130")
bool Dispatch::Go(const cLocation& in)
{
    cLocation l(in);
    if (l.obj && l.prio < minPrio)
        l.prio = minPrio;
    if (state == 2)
    {
        q.clear();
        cur = l;
        QUnk* qq = 0;
        bool placed = f118 && f118->QI(0xa9b40f05, (void**)&qq) && qq->Check(1);
        if (!placed)
        {
            SetFlags(flags & ~0x5800);
            SetFlags(flags | 0x4000);
            updateState();
            if (f138 != f128 && f30 != f2c)
            {
                if (qq) qq->Release();
                return true;
            }
            setStuck();
            if (qq) qq->Release();
            return false;
        }
            SetFlags(flags & ~0x5800);
            SetFlags(flags & ~0x4000);
            if (qq) qq->Release();
            return true;
    }
    f80 = f4c - 1;
    q.clear();
    q.push_back(l);
    return true;
}
#pragma code_seg()
// submitted: ploppable-llama; model claude-opus-5-5
// fixes-bug: best draft returns true right after Check(1) without the two flag updates (dead code after return), returns false before setStuck() in the f138==f128 case, and passes 4 args to setStuck (takes none); LocDeque cur/last offsets were +8/+0x10 instead of +0x10/+0x18
// improves: 00437130
