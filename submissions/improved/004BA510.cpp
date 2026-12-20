//@@block 004BA510
#define VP_(a,b) a##b
#define VP(a,b) VP_(a,b)
#define V1 virtual void VP(vslot,__COUNTER__)();
#define V4 V1 V1 V1 V1
#define V16 V4 V4 V4 V4
#define V64 V16 V16 V16 V16
typedef unsigned int uint;
struct Vec3 { float x, y, z; };
struct Inner { V4 V4 virtual void f20(void*); virtual void f24(Vec3*); };
struct Occ { V1 V1 virtual void Release(); virtual Inner* fc(); V4 V4 virtual int f30(); };
struct Mgr { V4 V1 virtual char f14(int, float, float); V4 V4 V4 virtual Occ* f48(); virtual void f4c(Occ*); virtual int f50(Occ*); };
struct Ui { V16 V16 V1 V1 virtual void f88(int); };
struct Terrain { V4 V4 V4 V1 virtual float f34(float, float); };
struct App { V16 V16 V4 V4 V1 V1 V1 virtual Ui* fac(); V16 V16 V4 V4 virtual Terrain* f150(); };
struct View { V16 V16 V4 virtual char f90(int, int, Vec3*, int); };
struct Timer { char pad[0x3c]; bool FUN_0088fefb(); void FUN_0089058f(); uint FUN_00890198(); void FUN_0088ff0a(); };
extern Mgr* DAT_00b43d04;
extern App* DAT_00b43cec;
struct Dispatch {
  V16 V4 V4 V4 virtual void f70(int);
  char pad4[0x18]; View* m1c; char pad20[0xc]; int m2c; char pad30[4]; int m34; unsigned m38; char pad3c[4];
  Timer timer; char m7c[0xc]; int m88;
  bool FUN_004b9ff0(int, int, Occ**);
  char FUN_004ba1b0();
  void FUN_004ba120(uint, Occ*, int, int, int, int);
  void FUN_004ba070(Occ*, int, int);
  bool FUN_004ba0d0(int, Vec3*, int);
  bool OnMouseDownL(int x, int y, uint flags);
};
#pragma code_seg(".text$004BA510")
bool Dispatch::OnMouseDownL(int x, int y, uint flags)
{
	bool result = false;
	if (m1c)
	{
		Mgr *mgr = DAT_00b43d04;
		Occ *occ = 0;
		bool dbl = timer.FUN_0088fefb() && timer.FUN_00890198() < 500;
		if (!dbl)
		{
			timer.FUN_0089058f();
			if (FUN_004b9ff0(x, y, &occ))
			{
				Occ *sel = mgr->f48();
				Occ *picked = occ;
				if (picked != sel)
				{
					if (flags & 1)
					{
						FUN_004ba1b0();
						int r = mgr->f50(picked);
						if (r)
						{
							DAT_00b43cec->fac()->f88(r);
							FUN_004ba120(0x49f10111, picked, 0, 0, 0, 0);
						}
					}
					else
					{
						FUN_004ba1b0();
						mgr->f4c(picked);
						picked->fc()->f20(m7c);
						m88 = picked->f30();
						FUN_004ba070(picked, x, y);
						DAT_00b43cec->fac()->f88(0);
						FUN_004ba120(0xc9f1011a, picked, 0, 0, 0, 0);
					}
					result = true;
				}
				picked->Release();
				if (result)
				{
					f70(0);
					return result;
				}
			}
			Occ *active = mgr->f48();
			if (active)
			{
				x += m34;
				y += m38;
			}
			Vec3 pt;
			if (m1c->f90(x, y, &pt, 0))
			{
				pt.y = DAT_00b43cec->f150()->f34(pt.x, pt.z);
				if (active)
				{
					active->fc()->f24(&pt);
					FUN_004ba1b0();
				}
				else if (DAT_00b43d04 && DAT_00b43d04->f14(m2c, pt.x, pt.z))
				{
					result = FUN_004ba0d0(m2c, &pt, 1);
					if (result)
					{
						f70(0);
						return result;
					}
				}
			}
		}
		else
		{
			timer.FUN_0088ff0a();
			Occ *cur = mgr->f48();
			FUN_004ba1b0();
			int r = mgr->f50(cur);
			if (r)
			{
				DAT_00b43cec->fac()->f88(r);
				FUN_004ba120(0x49f10111, cur, 0, 0, 0, 0);
			}
			result = true;
			f70(0);
			return result;
		}
	}
	f70(0);
	return result;
}
#pragma code_seg()
// submitted: noratheexplora; model Claude Opus 5.5
// improves: 004BA510
