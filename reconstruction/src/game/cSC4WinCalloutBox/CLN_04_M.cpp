typedef unsigned int uint32_t;

struct E_0058B2D0_007616E0 { int a_007616E0[14]; void F0058a8c0_007616E0(const E_0058B2D0_007616E0 *s_007616E0); };
#pragma code_seg(".text$007616E0")
E_0058B2D0_007616E0 *F_0058B2D0_007616E0(const E_0058B2D0_007616E0 *f_007616E0, const E_0058B2D0_007616E0 *l_007616E0, E_0058B2D0_007616E0 *d_007616E0)
{
    E_0058B2D0_007616E0 *r_007616E0 = d_007616E0;
    for (; f_007616E0 != l_007616E0; ++f_007616E0, ++r_007616E0)
        if (r_007616E0) r_007616E0->F0058a8c0_007616E0(f_007616E0);
    return r_007616E0;
}


#pragma code_seg(".text$00762490")
struct Adv_00762490_007616E0 { virtual void a0_00762490(); virtual uint32_t AddRef_00762490(); };
struct Base_00762490_007616E0 { bool BQI_00762490(uint32_t iid, void **out); };
struct Cls_00762490_007616E0 : Adv_00762490_007616E0, Base_00762490_007616E0 { bool QI_00762490(uint32_t iid, void **out); };
bool Cls_00762490_007616E0::QI_00762490(uint32_t iid, void **out)
{
	if (iid == 0xbcbf1df)
	{
		*out = static_cast<Adv_00762490_007616E0 *>(this);
		AddRef_00762490();
		return true;
	}
	return Base_00762490_007616E0::BQI_00762490(iid, out);
}

#pragma code_seg(".text$00797F50")
struct Adv_00797F50_007616E0 { virtual void a0_00797F50(); virtual uint32_t AddRef_00797F50(); };
struct Base_00797F50_007616E0 { bool BQI_00797F50(uint32_t iid, void **out); };
struct Cls_00797F50_007616E0 : Adv_00797F50_007616E0, Base_00797F50_007616E0 { bool QueryInterface(uint32_t iid, void **out); };
bool Cls_00797F50_007616E0::QueryInterface(uint32_t iid, void **out)
{
	if (iid == 0xc9b432cf)
	{
		*out = static_cast<Adv_00797F50_007616E0 *>(this);
		AddRef_00797F50();
		return true;
	}
	return Base_00797F50_007616E0::BQI_00797F50(iid, out);
}

#pragma code_seg(".text$0079A080")
struct Adv_0079A080_007616E0 { virtual void a0_0079A080(); virtual uint32_t AddRef_0079A080(); };
struct Base_0079A080_007616E0 { bool BQI_0079A080(uint32_t iid, void **out); };
struct Cls_0079A080_007616E0 : Adv_0079A080_007616E0, Base_0079A080_007616E0 { bool QI_0079A080(uint32_t iid, void **out); };
bool Cls_0079A080_007616E0::QI_0079A080(uint32_t iid, void **out)
{
	if (iid == 0x49d98264)
	{
		*out = static_cast<Adv_0079A080_007616E0 *>(this);
		AddRef_0079A080();
		return true;
	}
	return Base_0079A080_007616E0::BQI_0079A080(iid, out);
}

#pragma code_seg(".text$0079A110")
struct Adv_0079A110_007616E0 { virtual void a0_0079A110(); virtual uint32_t AddRef_0079A110(); };
struct Base_0079A110_007616E0 { bool BQI_0079A110(uint32_t iid, void **out); };
struct Cls_0079A110_007616E0 : Adv_0079A110_007616E0, Base_0079A110_007616E0 { bool QI_0079A110(uint32_t iid, void **out); };
bool Cls_0079A110_007616E0::QI_0079A110(uint32_t iid, void **out)
{
	if (iid == 0x8a25ce2c)
	{
		*out = static_cast<Adv_0079A110_007616E0 *>(this);
		AddRef_0079A110();
		return true;
	}
	return Base_0079A110_007616E0::BQI_0079A110(iid, out);
}

#pragma code_seg(".text$007B23E0")
struct Adv_007B23E0_007616E0 { virtual void a0_007B23E0(); virtual uint32_t AddRef_007B23E0(); };
struct Base_007B23E0_007616E0 { bool BQI_007B23E0(uint32_t iid, void **out); };
struct Cls_007B23E0_007616E0 : Adv_007B23E0_007616E0, Base_007B23E0_007616E0 { bool QI_007B23E0(uint32_t iid, void **out); };
bool Cls_007B23E0_007616E0::QI_007B23E0(uint32_t iid, void **out)
{
	if (iid == 0xc989f960)
	{
		*out = static_cast<Adv_007B23E0_007616E0 *>(this);
		AddRef_007B23E0();
		return true;
	}
	return Base_007B23E0_007616E0::BQI_007B23E0(iid, out);
}

#pragma code_seg(".text$008085C0")
struct Adv_008085C0_007616E0 { virtual void a0_008085C0(); virtual uint32_t AddRef_008085C0(); };
struct Base_008085C0_007616E0 { bool BQI_008085C0(uint32_t iid, void **out); };
struct Cls_008085C0_007616E0 : Adv_008085C0_007616E0, Base_008085C0_007616E0 { bool QI_008085C0(uint32_t iid, void **out); };
bool Cls_008085C0_007616E0::QI_008085C0(uint32_t iid, void **out)
{
	if (iid == 0x29a5d1ec)
	{
		*out = static_cast<Adv_008085C0_007616E0 *>(this);
		AddRef_008085C0();
		return true;
	}
	return Base_008085C0_007616E0::BQI_008085C0(iid, out);
}

#pragma code_seg(".text$00808630")
struct Adv_00808630_007616E0 { virtual void a0_00808630(); virtual uint32_t AddRef_00808630(); };
struct Base_00808630_007616E0 { bool BQI_00808630(uint32_t iid, void **out); };
struct Cls_00808630_007616E0 : Adv_00808630_007616E0, Base_00808630_007616E0 { bool QI_00808630(uint32_t iid, void **out); };
bool Cls_00808630_007616E0::QI_00808630(uint32_t iid, void **out)
{
	if (iid == 0x69b6f01c)
	{
		*out = static_cast<Adv_00808630_007616E0 *>(this);
		AddRef_00808630();
		return true;
	}
	return Base_00808630_007616E0::BQI_00808630(iid, out);
}

#pragma code_seg(".text$0082B890")
struct Adv_0082B890_007616E0 { virtual void a0_0082B890(); virtual uint32_t AddRef_0082B890(); };
struct Base_0082B890_007616E0 { bool BQI_0082B890(uint32_t iid, void **out); };
struct Cls_0082B890_007616E0 : Adv_0082B890_007616E0, Base_0082B890_007616E0 { bool QueryInterface(uint32_t iid, void **out); };
bool Cls_0082B890_007616E0::QueryInterface(uint32_t iid, void **out)
{
	if (iid == 0x4b2ea3b3)
	{
		*out = static_cast<Adv_0082B890_007616E0 *>(this);
		AddRef_0082B890();
		return true;
	}
	return Base_0082B890_007616E0::BQI_0082B890(iid, out);
}

struct G46H_00520940_007D06F0_007616E0 {
  char data_007D06F0[124];
  void Copy_007D06F0(const G46H_00520940_007D06F0_007616E0 *s_007D06F0);
};
#pragma code_seg(".text$007D06F0")
G46H_00520940_007D06F0_007616E0 *__cdecl G46H_00520940_fn_007D06F0(const G46H_00520940_007D06F0_007616E0 *first_007D06F0, const G46H_00520940_007D06F0_007616E0 *last_007D06F0, G46H_00520940_007D06F0_007616E0 *dest_007D06F0) {
  G46H_00520940_007D06F0_007616E0 *d_007D06F0 = dest_007D06F0;
  for (; first_007D06F0 != last_007D06F0; ++first_007D06F0, ++d_007D06F0) { if (d_007D06F0) d_007D06F0->Copy_007D06F0(first_007D06F0); }
  return d_007D06F0;
}


struct G20Lock_00800E80_007616E0 { virtual void v0_00800E80()=0; virtual void Enter_00800E80()=0; virtual void Leave_00800E80()=0; };
struct G20Heap_00800E80_007616E0 { void *F005b9fc0_00800E80(unsigned n_00800E80); };
extern char DAT_00b230e0_00800E80[];
extern G20Heap_00800E80_007616E0 DAT_00b230e8_00800E80;
#pragma code_seg(".text$00800E80")
void *G20NewArray_00800E80(unsigned n_00800E80)
{
	((G20Lock_00800E80_007616E0 *)DAT_00b230e0_00800E80)->Enter_00800E80();
	void *p_00800E80 = DAT_00b230e8_00800E80.F005b9fc0_00800E80(n_00800E80);
	((G20Lock_00800E80_007616E0 *)DAT_00b230e0_00800E80)->Leave_00800E80();
	return p_00800E80;
}


struct E_004789C0_008022B0_007616E0 { int a_008022B0[13]; void F004788d0_008022B0(const E_004789C0_008022B0_007616E0 *s_008022B0); };
#pragma code_seg(".text$008022B0")
E_004789C0_008022B0_007616E0 *F_004789C0_008022B0(const E_004789C0_008022B0_007616E0 *f_008022B0, const E_004789C0_008022B0_007616E0 *l_008022B0, E_004789C0_008022B0_007616E0 *d_008022B0)
{
    E_004789C0_008022B0_007616E0 *r_008022B0 = d_008022B0;
    for (; f_008022B0 != l_008022B0; ++f_008022B0, ++r_008022B0)
        if (r_008022B0) r_008022B0->F004788d0_008022B0(f_008022B0);
    return r_008022B0;
}


#pragma code_seg(".text$0080AE60")
struct Thing_0080AE60_007616E0 { uint32_t SetField_0080AE60(); };
uint32_t Thing_0080AE60_007616E0::SetField_0080AE60() { *(uint32_t *)this = 0xabd92c; return (uint32_t)this; }

#pragma code_seg(".text$0082B740")
struct Tg_0082B740_007616E0 { virtual void v00_0082B740(); virtual void v01_0082B740(); virtual void v02_0082B740(); virtual void v03_0082B740(); virtual void v04_0082B740(); virtual void v05_0082B740(); virtual void v06_0082B740(); virtual void v07_0082B740(); virtual void v08_0082B740(); virtual void v09_0082B740(); virtual void v10_0082B740(); virtual void v11_0082B740(); virtual void v12_0082B740(); virtual void v13_0082B740(); virtual void v14_0082B740(); virtual void v15_0082B740(); virtual void v16_0082B740(); virtual void v17_0082B740(); virtual void v18_0082B740(); virtual void v19_0082B740(); virtual void v20_0082B740(); virtual void v21_0082B740(); virtual void v22_0082B740(); virtual void v23_0082B740(); virtual void v24_0082B740(); virtual void v25_0082B740(); virtual void v26_0082B740(); virtual void v27_0082B740(); virtual void v28_0082B740(); virtual void v29_0082B740(); virtual void v30_0082B740(); virtual void v31_0082B740(); virtual void v32_0082B740(); virtual void v33_0082B740(); virtual void v34_0082B740(); virtual void v35_0082B740(); virtual void Virtual_0082B740(); };
struct Owner_0082B740_007616E0 { char pad_0xad[0x14]; Tg_0082B740_007616E0 *target; void Forward_0082B740(); };
void Owner_0082B740_007616E0::Forward_0082B740() { target->Virtual_0082B740(); }

#pragma code_seg(".text$0082B750")
struct Tg_0082B750_007616E0 { virtual void v00_0082B750(); virtual void v01_0082B750(); virtual void v02_0082B750(); virtual void v03_0082B750(); virtual void v04_0082B750(); virtual void v05_0082B750(); virtual void v06_0082B750(); virtual void v07_0082B750(); virtual void v08_0082B750(); virtual void v09_0082B750(); virtual void v10_0082B750(); virtual void v11_0082B750(); virtual void v12_0082B750(); virtual void v13_0082B750(); virtual void v14_0082B750(); virtual void v15_0082B750(); virtual void v16_0082B750(); virtual void v17_0082B750(); virtual void v18_0082B750(); virtual void v19_0082B750(); virtual void v20_0082B750(); virtual void v21_0082B750(); virtual void v22_0082B750(); virtual void v23_0082B750(); virtual void v24_0082B750(); virtual void v25_0082B750(); virtual void v26_0082B750(); virtual void v27_0082B750(); virtual void v28_0082B750(); virtual void v29_0082B750(); virtual void v30_0082B750(); virtual void v31_0082B750(); virtual void v32_0082B750(); virtual void v33_0082B750(); virtual void v34_0082B750(); virtual void v35_0082B750(); virtual void v36_0082B750(); virtual void Virtual_0082B750(); };
struct Owner_0082B750_007616E0 { char pad_0xad[0x14]; Tg_0082B750_007616E0 *target; void Forward_0082B750(); };
void Owner_0082B750_007616E0::Forward_0082B750() { target->Virtual_0082B750(); }

#pragma code_seg(".text$0082B760")
struct Tg_0082B760_007616E0 { virtual void v00_0082B760(); virtual void v01_0082B760(); virtual void v02_0082B760(); virtual void v03_0082B760(); virtual void v04_0082B760(); virtual void v05_0082B760(); virtual void v06_0082B760(); virtual void v07_0082B760(); virtual void v08_0082B760(); virtual void v09_0082B760(); virtual void v10_0082B760(); virtual void v11_0082B760(); virtual void v12_0082B760(); virtual void v13_0082B760(); virtual void v14_0082B760(); virtual void v15_0082B760(); virtual void v16_0082B760(); virtual void v17_0082B760(); virtual void v18_0082B760(); virtual void v19_0082B760(); virtual void v20_0082B760(); virtual void v21_0082B760(); virtual void v22_0082B760(); virtual void v23_0082B760(); virtual void v24_0082B760(); virtual void v25_0082B760(); virtual void v26_0082B760(); virtual void v27_0082B760(); virtual void v28_0082B760(); virtual void v29_0082B760(); virtual void v30_0082B760(); virtual void v31_0082B760(); virtual void v32_0082B760(); virtual void v33_0082B760(); virtual void v34_0082B760(); virtual void v35_0082B760(); virtual void v36_0082B760(); virtual void v37_0082B760(); virtual void Virtual_0082B760(); };
struct Owner_0082B760_007616E0 { char pad_0xad[0x14]; Tg_0082B760_007616E0 *target; void Forward_0082B760(); };
void Owner_0082B760_007616E0::Forward_0082B760() { target->Virtual_0082B760(); }
