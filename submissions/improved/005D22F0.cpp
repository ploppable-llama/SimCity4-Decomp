// ---- generated vtable types (work/gx/vtypes.py): use these, do not redefine; adjust param/return types only ----
struct cSC4DBSegmentIStream_00aa2280_VT {        // vtable 00aa2280, 29 slots (OpenSC4 ABI tables)
    virtual int slot0(int, int);   // +0x0
    virtual int slot1();   // +0x4
    virtual int slot2();   // +0x8
    virtual int Skip(int);   // +0xc
    virtual int GetSint8(int);   // +0x10
    virtual int GetUint8(int);   // +0x14
    virtual int GetSint16(int);   // +0x18
    virtual int GetUint16(int);   // +0x1c
    virtual int GetSint32(int);   // +0x20
    virtual int GetUint32(int);   // +0x24
    virtual int GetSint64(int);   // +0x28
    virtual int GetUint64(int);   // +0x2c
    virtual int GetFloat32(int);   // +0x30
    virtual int GetFloat64(int);   // +0x34
    virtual int GetRZCharStr(int, int);   // +0x38
    virtual int GetGZStr(int);   // +0x3c
    virtual int GetGZSerializable(int);   // +0x40
    virtual int GetVoid(int, int);   // +0x44
    virtual int GetError();   // +0x48
    virtual int SetUserData(int);   // +0x4c
    virtual int GetUserContext();   // +0x50
    virtual int Open(int, int);   // +0x54
    virtual int Close();   // +0x58
    virtual int IsOpen();   // +0x5c
    virtual int GetContext();   // +0x60
    virtual int GetLua();   // +0x64
    virtual int ReadGZSerializable(int, int);   // +0x68
    virtual int ReadResKey(int);   // +0x6c
    virtual int ReadVariant(int);   // +0x70
};
struct cSC4DBSegmentIStream_00aa22f4_VT {        // vtable 00aa22f4, 6 slots (OpenSC4 ABI tables)
    virtual int QueryInterface(int, int);   // +0x0
    virtual int AddRef();   // +0x4
    virtual int Release();   // +0x8
    virtual int slot3(int);   // +0xc
    virtual int RemoveRef();   // +0x10
    virtual int ToChar();   // +0x14
};
struct cIGZIStream_SC4DBSegment__VT {        // interface of cSC4DBSegmentIStream, 19 slots (OpenSC4 ABI tables)
    virtual int slot0();   // +0x0
    virtual int slot1();   // +0x4
    virtual int slot2();   // +0x8
    virtual int slot3();   // +0xc
    virtual int slot4();   // +0x10
    virtual int slot5();   // +0x14
    virtual int slot6();   // +0x18
    virtual int GetUint16(int);   // +0x1c
    virtual int slot8();   // +0x20
    virtual int GetUint32(int);   // +0x24
    virtual int slot10();   // +0x28
    virtual int slot11();   // +0x2c
    virtual int slot12();   // +0x30
    virtual int slot13();   // +0x34
    virtual int slot14();   // +0x38
    virtual int slot15();   // +0x3c
    virtual int slot16();   // +0x40
    virtual int slot17();   // +0x44
    virtual int GetError();   // +0x48
};
// ---- end generated types ----
struct U236_005D22F0 { virtual bool QI(unsigned id, void *out); virtual void AddRef(); virtual void Release(); };
struct F236_005D22F0 { virtual void v0(); virtual void v1(); virtual void v2(); virtual void v3(); virtual void v4(); virtual void v5(); virtual void v6(); virtual void v7(); virtual void v8(); virtual void v9(); virtual void v10(); virtual void v11(); virtual void v12(); virtual void v13(); virtual void v14(); virtual void v15(); virtual void v16(); virtual void v17(); virtual void v18(); virtual void v19(); virtual void v20();
  virtual bool Get(unsigned name, U236_005D22F0 **out, int n); virtual void v22(); virtual void v23(); virtual void Put(U236_005D22F0 *o); };
struct S236_005D22F0 { virtual void v0(); virtual void AddRef(); virtual void Release(); virtual F236_005D22F0 *Fac(); };
struct O236_005D22F0 {
  virtual void v0(); virtual void v1(); virtual void v2(); virtual void v3(); virtual void v4(); virtual void v5(); virtual void v6(); virtual void v7(); virtual void v8(); virtual void v9(); virtual void v10(); virtual void v11(); virtual void v12(); virtual void v13(); virtual void v14(); virtual void v15(); virtual void v16(); virtual void v17(); virtual void v18(); virtual void v19(); virtual void v20(); virtual void v21();
  virtual bool Ok();
  bool open; U236_005D22F0 *obj; S236_005D22F0 *strm;
  void Open(S236_005D22F0 *s, unsigned name);
};

#pragma code_seg(".text$005D22F0")
void O236_005D22F0::Open(S236_005D22F0 *s, unsigned name)
{
  if (!Ok()) return;
  if (s) {
    if (s != strm) {
      s->AddRef();
      S236_005D22F0 *old = strm;
      strm = s;
      if (old) old->Release();
    }
    F236_005D22F0 *f = strm->Fac();
    U236_005D22F0 *tmp = 0;
    if (f->Get(name, &tmp, 1)) {
      U236_005D22F0 *t = tmp;
      if (obj) { U236_005D22F0 *o = obj; obj = 0; o->Release(); }
      if (!t->QI(0xc56b8f08, &obj))
        f->Put(tmp);
    }
    if (tmp) tmp->Release();
  }
  open = obj != 0;
}
#pragma code_seg()

// submitted: noratheexplora
// fixes-bug: best draft sets open = (obj != 0) even when Ok() fails; the original returns at once without touching open (if (!Ok()) return; at the top)
// improves: 005D22F0
