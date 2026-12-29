typedef unsigned int uint32_t;

struct G22Q_005FFE60 { virtual void s0_005FFE60(); virtual void AddRef_005FFE60(); bool QI_005FFE60(unsigned id_005FFE60, void **out_005FFE60); };
#pragma code_seg(".text$005FFE60")
bool G22Q_005FFE60::QI_005FFE60(unsigned id_005FFE60, void **out_005FFE60)
{
    switch (id_005FFE60) {
    case 1:
    case 0x8a2c3240:
        *out_005FFE60 = this;
        AddRef_005FFE60();
        return true;
    }
    return false;
}


struct G22Q_00734B60_005FFE60 { virtual void s0_00734B60(); virtual void AddRef_00734B60(); bool QI_00734B60(unsigned id_00734B60, void **out_00734B60); };
#pragma code_seg(".text$00734B60")
bool G22Q_00734B60_005FFE60::QI_00734B60(unsigned id_00734B60, void **out_00734B60)
{
    switch (id_00734B60) {
    case 1:
    case 0xc6ae7085:
        *out_00734B60 = this;
        AddRef_00734B60();
        return true;
    }
    return false;
}


struct G22Q_007FF040_005FFE60 { virtual void s0_007FF040(); virtual void AddRef_007FF040(); bool QI_007FF040(unsigned id_007FF040, void **out_007FF040); };
#pragma code_seg(".text$007FF040")
bool G22Q_007FF040_005FFE60::QI_007FF040(unsigned id_007FF040, void **out_007FF040)
{
    switch (id_007FF040) {
    case 1:
    case 0xe9c6262a:
        *out_007FF040 = this;
        AddRef_007FF040();
        return true;
    }
    return false;
}


struct G21Q007CB940_004DE2E0_005FFE60 { virtual void s0_004DE2E0(); virtual void AddRef_004DE2E0(); bool QI_004DE2E0(unsigned id_004DE2E0, void **out_004DE2E0); };
#pragma code_seg(".text$004DE2E0")
bool G21Q007CB940_004DE2E0_005FFE60::QI_004DE2E0(unsigned id_004DE2E0, void **out_004DE2E0)
{
    switch (id_004DE2E0) {
    case 1:
    case 0x6a43347d:
    case 0x8a433690:
        *out_004DE2E0 = this;
        AddRef_004DE2E0();
        return true;
    }
    return false;
}


struct G21Q007CB940_004F1330_005FFE60 { virtual void s0_004F1330(); virtual void AddRef_004F1330(); bool QI_004F1330(unsigned id_004F1330, void **out_004F1330); };
#pragma code_seg(".text$004F1330")
bool G21Q007CB940_004F1330_005FFE60::QI_004F1330(unsigned id_004F1330, void **out_004F1330)
{
    switch (id_004F1330) {
    case 1:
    case 0x452294aa:
    case 0xca4a66b9:
        *out_004F1330 = this;
        AddRef_004F1330();
        return true;
    }
    return false;
}


struct G21Q007CB940_00603650_005FFE60 { virtual void s0_00603650(); virtual void AddRef_00603650(); bool QI_00603650(unsigned id_00603650, void **out_00603650); };
#pragma code_seg(".text$00603650")
bool G21Q007CB940_00603650_005FFE60::QI_00603650(unsigned id_00603650, void **out_00603650)
{
    switch (id_00603650) {
    case 1:
    case 0xaa601692:
    case 0xaa6016b1:
        *out_00603650 = this;
        AddRef_00603650();
        return true;
    }
    return false;
}


#pragma code_seg(".text$004FA740")
struct Base_004FA740_005FFE60 { virtual bool BQI_004FA740(uint32_t iid, void **out); virtual uint32_t AddRef_004FA740(); };
struct Cls_004FA740_005FFE60 : Base_004FA740_005FFE60 { bool QueryInterface(uint32_t iid, void **out); };
bool Cls_004FA740_005FFE60::QueryInterface(uint32_t iid, void **out)
{
	switch (iid)
	{
	case 0xc98f9d4a:
		*out = this;
		AddRef_004FA740();
		return true;
	}
	return Base_004FA740_005FFE60::BQI_004FA740(iid, out);
}

#pragma code_seg(".text$004FA7A0")
struct Base_004FA7A0_005FFE60 { virtual bool BQI_004FA7A0(uint32_t iid, void **out); virtual uint32_t AddRef_004FA7A0(); };
struct Cls_004FA7A0_005FFE60 : Base_004FA7A0_005FFE60 { bool QueryInterface(uint32_t iid, void **out); };
bool Cls_004FA7A0_005FFE60::QueryInterface(uint32_t iid, void **out)
{
	switch (iid)
	{
	case 0xc96e75dc:
		*out = this;
		AddRef_004FA7A0();
		return true;
	}
	return Base_004FA7A0_005FFE60::BQI_004FA7A0(iid, out);
}

#pragma code_seg(".text$005444C0")
struct Base_005444C0_005FFE60 { virtual bool BQI_005444C0(uint32_t iid, void **out); virtual uint32_t AddRef_005444C0(); };
struct Cls_005444C0_005FFE60 : Base_005444C0_005FFE60 { bool QueryInterface(uint32_t iid, void **out); };
bool Cls_005444C0_005FFE60::QueryInterface(uint32_t iid, void **out)
{
	switch (iid)
	{
	case 0xc98f9d17:
		*out = this;
		AddRef_005444C0();
		return true;
	}
	return Base_005444C0_005FFE60::BQI_005444C0(iid, out);
}

#pragma code_seg(".text$00544750")
struct Base_00544750_005FFE60 { virtual bool BQI_00544750(uint32_t iid, void **out); virtual uint32_t AddRef_00544750(); };
struct Cls_00544750_005FFE60 : Base_00544750_005FFE60 { bool QI_00544750(uint32_t iid, void **out); };
bool Cls_00544750_005FFE60::QI_00544750(uint32_t iid, void **out)
{
	switch (iid)
	{
	case 0x896e75af:
		*out = this;
		AddRef_00544750();
		return true;
	}
	return Base_00544750_005FFE60::BQI_00544750(iid, out);
}

#pragma code_seg(".text$00555A60")
struct Base_00555A60_005FFE60 { virtual bool BQI_00555A60(uint32_t iid, void **out); virtual uint32_t AddRef_00555A60(); };
struct Cls_00555A60_005FFE60 : Base_00555A60_005FFE60 { bool QueryInterface(uint32_t iid, void **out); };
bool Cls_00555A60_005FFE60::QueryInterface(uint32_t iid, void **out)
{
	switch (iid)
	{
	case 0x4a5b69ed:
		*out = this;
		AddRef_00555A60();
		return true;
	}
	return Base_00555A60_005FFE60::BQI_00555A60(iid, out);
}

#pragma code_seg(".text$00557040")
struct Base_00557040_005FFE60 { virtual bool BQI_00557040(uint32_t iid, void **out); virtual uint32_t AddRef_00557040(); };
struct Cls_00557040_005FFE60 : Base_00557040_005FFE60 { bool QI_00557040(uint32_t iid, void **out); };
bool Cls_00557040_005FFE60::QI_00557040(uint32_t iid, void **out)
{
	switch (iid)
	{
	case 0x4a416254:
		*out = this;
		AddRef_00557040();
		return true;
	}
	return Base_00557040_005FFE60::BQI_00557040(iid, out);
}

#pragma code_seg(".text$0055B630")
struct Base_0055B630_005FFE60 { virtual bool BQI_0055B630(uint32_t iid, void **out); virtual uint32_t AddRef_0055B630(); };
struct Cls_0055B630_005FFE60 : Base_0055B630_005FFE60 { bool QueryInterface(uint32_t iid, void **out); };
bool Cls_0055B630_005FFE60::QueryInterface(uint32_t iid, void **out)
{
	switch (iid)
	{
	case 0xa98f9d3b:
		*out = this;
		AddRef_0055B630();
		return true;
	}
	return Base_0055B630_005FFE60::BQI_0055B630(iid, out);
}

#pragma code_seg(".text$0055B660")
struct Base_0055B660_005FFE60 { virtual bool BQI_0055B660(uint32_t iid, void **out); virtual uint32_t AddRef_0055B660(); };
struct Cls_0055B660_005FFE60 : Base_0055B660_005FFE60 { bool QueryInterface(uint32_t iid, void **out); };
bool Cls_0055B660_005FFE60::QueryInterface(uint32_t iid, void **out)
{
	switch (iid)
	{
	case 0x896e714a:
		*out = this;
		AddRef_0055B660();
		return true;
	}
	return Base_0055B660_005FFE60::BQI_0055B660(iid, out);
}

#pragma code_seg(".text$00566E30")
struct Base_00566E30_005FFE60 { virtual bool BQI_00566E30(uint32_t iid, void **out); virtual uint32_t AddRef_00566E30(); };
struct Cls_00566E30_005FFE60 : Base_00566E30_005FFE60 { bool QueryInterface(uint32_t iid, void **out); };
bool Cls_00566E30_005FFE60::QueryInterface(uint32_t iid, void **out)
{
	switch (iid)
	{
	case 0xa98f9d28:
		*out = this;
		AddRef_00566E30();
		return true;
	}
	return Base_00566E30_005FFE60::BQI_00566E30(iid, out);
}

#pragma code_seg(".text$00566F30")
struct Base_00566F30_005FFE60 { virtual bool BQI_00566F30(uint32_t iid, void **out); virtual uint32_t AddRef_00566F30(); };
struct Cls_00566F30_005FFE60 : Base_00566F30_005FFE60 { bool QueryInterface(uint32_t iid, void **out); };
bool Cls_00566F30_005FFE60::QueryInterface(uint32_t iid, void **out)
{
	switch (iid)
	{
	case 0x96e75f5:
		*out = this;
		AddRef_00566F30();
		return true;
	}
	return Base_00566F30_005FFE60::BQI_00566F30(iid, out);
}

struct G19S_00524160_005FFE60 { virtual void vfn_0x0(); virtual void vfn_0x4(); virtual void vfn_0x8(); virtual void vfn_0xc(); virtual void vfn_0x10(); virtual void vfn_0x14(); virtual void vfn_0x18();
  virtual void vfn_0x1c(unsigned n_00524160); };
struct G19W_00524160_005FFE60 { int C1_00524160(G19S_00524160_005FFE60*); int C2_00524160(G19S_00524160_005FFE60*); int C3_00524160(G19S_00524160_005FFE60*); int C4_00524160(G19S_00524160_005FFE60*);
  int W1_00524160(G19S_00524160_005FFE60* s_00524160); int W2_00524160(G19S_00524160_005FFE60* s_00524160); int W3_00524160(G19S_00524160_005FFE60* s_00524160); int W4_00524160(G19S_00524160_005FFE60* s_00524160); int W5_00524160(G19S_00524160_005FFE60* s_00524160); };
#pragma code_seg(".text$00524160")
int G19W_00524160_005FFE60::W5_00524160(G19S_00524160_005FFE60* s_00524160) { s_00524160->vfn_0x1c(2); return C1_00524160(s_00524160); }


struct G19S_0068B3E0_005FFE60 { virtual void vfn_0x0(); virtual void vfn_0x4(); virtual void vfn_0x8(); virtual void vfn_0xc(); virtual void vfn_0x10(); virtual void vfn_0x14(); virtual void vfn_0x18();
  virtual void vfn_0x1c(unsigned n_0068B3E0); };
struct G19W_0068B3E0_005FFE60 { int C1_0068B3E0(G19S_0068B3E0_005FFE60*); int C2_0068B3E0(G19S_0068B3E0_005FFE60*); int C3_0068B3E0(G19S_0068B3E0_005FFE60*); int C4_0068B3E0(G19S_0068B3E0_005FFE60*);
  int W1_0068B3E0(G19S_0068B3E0_005FFE60* s_0068B3E0); int W2_0068B3E0(G19S_0068B3E0_005FFE60* s_0068B3E0); int W3_0068B3E0(G19S_0068B3E0_005FFE60* s_0068B3E0); int W4_0068B3E0(G19S_0068B3E0_005FFE60* s_0068B3E0); int W5_0068B3E0(G19S_0068B3E0_005FFE60* s_0068B3E0); };
#pragma code_seg(".text$0068B3E0")
int G19W_0068B3E0_005FFE60::W5_0068B3E0(G19S_0068B3E0_005FFE60* s_0068B3E0) { s_0068B3E0->vfn_0x1c(2); return C1_0068B3E0(s_0068B3E0); }


extern char g_b21bf4_00544440[];
struct GM23T_00544440_005FFE60 { char *Base_00544440(int); char *F_00544440(int id_00544440); };
#pragma code_seg(".text$00544440")
char *GM23T_00544440_005FFE60::F_00544440(int id_00544440)
{
    switch (id_00544440) {
    case 1: case 7: return g_b21bf4_00544440;
    }
    return Base_00544440(id_00544440);
}


struct G24Base_00544780_005FFE60 { virtual void v0_00544780(); virtual int v1_00544780(); virtual void v2_00544780(); bool QueryInterface_00544780(unsigned id_00544780, void **out_00544780); };
struct G24Tr_00544780_005FFE60 : G24Base_00544780_005FFE60 { bool QueryInterface_00544780(unsigned id_00544780, void **out_00544780); };
#pragma code_seg(".text$00544780")
bool G24Tr_00544780_005FFE60::QueryInterface_00544780(unsigned id_00544780, void **out_00544780) {
  if (id_00544780 == 0xaa09dc28 || id_00544780 == 0x896e75af) { *out_00544780 = this; v1_00544780(); return true; }
  return G24Base_00544780_005FFE60::QueryInterface_00544780(id_00544780, out_00544780);
}


#pragma code_seg(".text$0055BF60")
struct Tg_0055BF60_005FFE60 { virtual void v00_0055BF60(); virtual void v01_0055BF60(); virtual void v02_0055BF60(); virtual void v03_0055BF60(); virtual void v04_0055BF60(); virtual void v05_0055BF60(); virtual void v06_0055BF60(); virtual void v07_0055BF60(); virtual void v08_0055BF60(); virtual void v09_0055BF60(); virtual void v10_0055BF60(); virtual void v11_0055BF60(); virtual void v12_0055BF60(); virtual void v13_0055BF60(); virtual void v14_0055BF60(); virtual void v15_0055BF60(); virtual void v16_0055BF60(); virtual void v17_0055BF60(); virtual void v18_0055BF60(); virtual void v19_0055BF60(); virtual void v20_0055BF60(); virtual void v21_0055BF60(); virtual void v22_0055BF60(); virtual void v23_0055BF60(); virtual void v24_0055BF60(); virtual void v25_0055BF60(); virtual void v26_0055BF60(); virtual void v27_0055BF60(); virtual void v28_0055BF60(); virtual void v29_0055BF60(); virtual void v30_0055BF60(); virtual void v31_0055BF60(); virtual void v32_0055BF60(); virtual void v33_0055BF60(); virtual void v34_0055BF60(); virtual void v35_0055BF60(); virtual void v36_0055BF60(); virtual void v37_0055BF60(); virtual void v38_0055BF60(); virtual void v39_0055BF60(); virtual void v40_0055BF60(); virtual void v41_0055BF60(); virtual void v42_0055BF60(); virtual void Draw_0055BF60(); };
struct Owner_0055BF60_005FFE60 { void GetTrafficAutomataManager(); };
void Owner_0055BF60_005FFE60::GetTrafficAutomataManager() { Tg_0055BF60_005FFE60 *obj = *reinterpret_cast<Tg_0055BF60_005FFE60 **>(0xb43cec); obj->Draw_0055BF60(); }

struct Base_005D6160_005FFE60 { bool F005e89c0_005D6160(unsigned int id_005D6160, void **ppv_005D6160); };
struct cSC4ToxicOccupant_005D6160_005FFE60 {
	virtual void v0_005D6160();
	virtual void AddRef_005D6160();
	Base_005D6160_005FFE60 b_005D6160;
	bool QueryInterface_005D6160(unsigned int id_005D6160, void **ppv_005D6160);
};
#pragma code_seg(".text$005D6160")
bool cSC4ToxicOccupant_005D6160_005FFE60::QueryInterface_005D6160(unsigned int id_005D6160, void **ppv_005D6160)
{
	if (id_005D6160 != 0xc8fce101)
		return b_005D6160.F005e89c0_005D6160(id_005D6160, ppv_005D6160);
	*ppv_005D6160 = this;
	AddRef_005D6160();
	return true;
}


struct Base_005DEA80_005FFE60 { bool F005e89c0_005DEA80(unsigned int id_005DEA80, void **ppv_005DEA80); };
struct cSC4ToxicOccupant_005DEA80_005FFE60 {
	virtual void v0_005DEA80();
	virtual void AddRef_005DEA80();
	Base_005DEA80_005FFE60 b_005DEA80;
	bool QueryInterface_005DEA80(unsigned int id_005DEA80, void **ppv_005DEA80);
};
#pragma code_seg(".text$005DEA80")
bool cSC4ToxicOccupant_005DEA80_005FFE60::QueryInterface_005DEA80(unsigned int id_005DEA80, void **ppv_005DEA80)
{
	if (id_005DEA80 != 0x97f6d98)
		return b_005DEA80.F005e89c0_005DEA80(id_005DEA80, ppv_005DEA80);
	*ppv_005DEA80 = this;
	AddRef_005DEA80();
	return true;
}


struct Base_005E28C0_005FFE60 { bool F005e89c0_005E28C0(unsigned int id_005E28C0, void **ppv_005E28C0); };
struct cSC4ToxicOccupant_005E28C0_005FFE60 {
	virtual void v0_005E28C0();
	virtual void AddRef_005E28C0();
	Base_005E28C0_005FFE60 b_005E28C0;
	bool QueryInterface_005E28C0(unsigned int id_005E28C0, void **ppv_005E28C0);
};
#pragma code_seg(".text$005E28C0")
bool cSC4ToxicOccupant_005E28C0_005FFE60::QueryInterface_005E28C0(unsigned int id_005E28C0, void **ppv_005E28C0)
{
	if (id_005E28C0 != 0x295d1162)
		return b_005E28C0.F005e89c0_005E28C0(id_005E28C0, ppv_005E28C0);
	*ppv_005E28C0 = this;
	AddRef_005E28C0();
	return true;
}


struct Base_006855E0_005FFE60 { bool F005e89c0_006855E0(unsigned int id_006855E0, void **ppv_006855E0); };
struct cSC4ToxicOccupant_006855E0_005FFE60 {
	virtual void v0_006855E0();
	virtual void AddRef_006855E0();
	Base_006855E0_005FFE60 b_006855E0;
	bool QueryInterface_006855E0(unsigned int id_006855E0, void **ppv_006855E0);
};
#pragma code_seg(".text$006855E0")
bool cSC4ToxicOccupant_006855E0_005FFE60::QueryInterface_006855E0(unsigned int id_006855E0, void **ppv_006855E0)
{
	if (id_006855E0 != 0x7a368ee3)
		return b_006855E0.F005e89c0_006855E0(id_006855E0, ppv_006855E0);
	*ppv_006855E0 = this;
	AddRef_006855E0();
	return true;
}


struct Base_0068B1A0_005FFE60 { bool F005e89c0_0068B1A0(unsigned int id_0068B1A0, void **ppv_0068B1A0); };
struct cSC4ToxicOccupant_0068B1A0_005FFE60 {
	virtual void v0_0068B1A0();
	virtual void AddRef_0068B1A0();
	Base_0068B1A0_005FFE60 b_0068B1A0;
	bool QueryInterface_0068B1A0(unsigned int id_0068B1A0, void **ppv_0068B1A0);
};
#pragma code_seg(".text$0068B1A0")
bool cSC4ToxicOccupant_0068B1A0_005FFE60::QueryInterface_0068B1A0(unsigned int id_0068B1A0, void **ppv_0068B1A0)
{
	if (id_0068B1A0 != 0xea20548d)
		return b_0068B1A0.F005e89c0_0068B1A0(id_0068B1A0, ppv_0068B1A0);
	*ppv_0068B1A0 = this;
	AddRef_0068B1A0();
	return true;
}


struct Base_00700EE0_005FFE60 { bool F005e89c0_00700EE0(unsigned int id_00700EE0, void **ppv_00700EE0); };
struct cSC4ToxicOccupant_00700EE0_005FFE60 {
	virtual void v0_00700EE0();
	virtual void AddRef_00700EE0();
	Base_00700EE0_005FFE60 b_00700EE0;
	bool QueryInterface_00700EE0(unsigned int id_00700EE0, void **ppv_00700EE0);
};
#pragma code_seg(".text$00700EE0")
bool cSC4ToxicOccupant_00700EE0_005FFE60::QueryInterface_00700EE0(unsigned int id_00700EE0, void **ppv_00700EE0)
{
	if (id_00700EE0 != 0xca22fe3e)
		return b_00700EE0.F005e89c0_00700EE0(id_00700EE0, ppv_00700EE0);
	*ppv_00700EE0 = this;
	AddRef_00700EE0();
	return true;
}


struct Base_007CE140_005FFE60 { bool F005e89c0_007CE140(unsigned int id_007CE140, void **ppv_007CE140); };
struct cSC4ToxicOccupant_007CE140_005FFE60 {
	virtual void v0_007CE140();
	virtual void AddRef_007CE140();
	Base_007CE140_005FFE60 b_007CE140;
	bool QueryInterface_007CE140(unsigned int id_007CE140, void **ppv_007CE140);
};
#pragma code_seg(".text$007CE140")
bool cSC4ToxicOccupant_007CE140_005FFE60::QueryInterface_007CE140(unsigned int id_007CE140, void **ppv_007CE140)
{
	if (id_007CE140 != 0xa1d8284)
		return b_007CE140.F005e89c0_007CE140(id_007CE140, ppv_007CE140);
	*ppv_007CE140 = this;
	AddRef_007CE140();
	return true;
}


struct Base_00800C00_005FFE60 { bool F005e89c0_00800C00(unsigned int id_00800C00, void **ppv_00800C00); };
struct cSC4ToxicOccupant_00800C00_005FFE60 {
	virtual void v0_00800C00();
	virtual void AddRef_00800C00();
	Base_00800C00_005FFE60 b_00800C00;
	bool QueryInterface_00800C00(unsigned int id_00800C00, void **ppv_00800C00);
};
#pragma code_seg(".text$00800C00")
bool cSC4ToxicOccupant_00800C00_005FFE60::QueryInterface_00800C00(unsigned int id_00800C00, void **ppv_00800C00)
{
	if (id_00800C00 != 0xfac0e21a)
		return b_00800C00.F005e89c0_00800C00(id_00800C00, ppv_00800C00);
	*ppv_00800C00 = this;
	AddRef_00800C00();
	return true;
}


struct gm12PD_005FD200_005FFE60 { char p_005FD200[0x204]; unsigned rc_005FD200; unsigned AddRef_005FD200(); };




struct gm12OG_005FD200_005FFE60 { int p0_005FD200, p1_005FD200, p2_005FD200; gm12OG_005FD200_005FFE60 *parent_005FD200; int p4_005FD200; int id_005FD200; int GetClassID_005FD200(); };




struct gm12S4_005FD200_005FFE60 { void Ex_005FD200(int); };
struct gm12SD_005FD200_005FFE60 { int p0_005FD200; gm12S4_005FD200_005FFE60 sub_005FD200; int Fn_005FD200(int a_005FD200); };


struct gm12AP_005FD200_005FFE60 { virtual bool QueryInterface_005FD200(unsigned, void **); virtual unsigned AddRef_005FD200(); };
#pragma code_seg(".text$005FD200")
bool gm12AP_005FD200_005FFE60::QueryInterface_005FD200(unsigned riid_005FD200, void **ppv_005FD200) { switch (riid_005FD200) { case 1: case 0x25216283: *ppv_005FD200 = this; AddRef_005FD200(); return true; } return false; }

