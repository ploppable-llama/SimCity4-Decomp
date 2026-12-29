// flags: o1
typedef unsigned int uint32_t;
struct Rect_0099A3A7 { int l, t, r, b; };
class cIGZCursor;
class cIGZCursorManager
{
public:
	virtual void c0_0099A3A7(); virtual void c1_0099A3A7(); virtual void c2_0099A3A7(); virtual void c3_0099A3A7(); virtual void c4_0099A3A7(); virtual void c5_0099A3A7(); virtual void c6_0099A3A7(); virtual void c7_0099A3A7(); virtual void c8_0099A3A7();
	virtual cIGZCursor *GetCursor(uint32_t id);   // +0x24
};
struct WinA_0099A3A7
{
	virtual void v0_0099A3A7(); virtual void v1_0099A3A7(); virtual void v2_0099A3A7(); virtual void v3(); virtual void v4(); virtual void v5_0099A3A7(); virtual void v6_0099A3A7(); virtual void v7_0099A3A7(); virtual void v8_0099A3A7(); virtual void v9_0099A3A7();
	virtual void v10_0099A3A7(); virtual void v11_0099A3A7(); virtual void v12_0099A3A7(); virtual void v13_0099A3A7(); virtual void v14_0099A3A7(); virtual void v15_0099A3A7(); virtual void v16_0099A3A7(); virtual void v17_0099A3A7(); virtual void v18_0099A3A7(); virtual void v19_0099A3A7();
	virtual void v20_0099A3A7(); virtual void v21_0099A3A7(); virtual void v22_0099A3A7(); virtual void v23_0099A3A7(); virtual void v24_0099A3A7(); virtual void v25_0099A3A7(); virtual void v26_0099A3A7(); virtual void v27_0099A3A7(); virtual void v28_0099A3A7(); virtual void v29_0099A3A7();
	virtual void v30_0099A3A7(); virtual void v31_0099A3A7(); virtual void v32_0099A3A7(); virtual void v33_0099A3A7(); virtual void v34_0099A3A7(); virtual void v35_0099A3A7(); virtual void v36_0099A3A7(); virtual void v37_0099A3A7(); virtual void v38_0099A3A7(); virtual void v39_0099A3A7();
	virtual void v40_0099A3A7(); virtual void v41_0099A3A7(); virtual void v42_0099A3A7(); virtual void v43_0099A3A7(); virtual void v44_0099A3A7(); virtual void v45_0099A3A7(); virtual void v46_0099A3A7(); virtual void v47_0099A3A7();
	virtual const Rect_0099A3A7 *GetArea();   // +0xc0
	virtual void v49_0099A3A7(); virtual void v50_0099A3A7(); virtual void v51_0099A3A7(); virtual void v52_0099A3A7(); virtual void v53_0099A3A7(); virtual void v54_0099A3A7(); virtual void v55_0099A3A7(); virtual void v56_0099A3A7(); virtual void v57_0099A3A7(); virtual void v58_0099A3A7(); virtual void v59_0099A3A7();
	virtual void v60_0099A3A7(); virtual void v61_0099A3A7(); virtual void v62_0099A3A7(); virtual void v63_0099A3A7(); virtual void v64_0099A3A7(); virtual void v65_0099A3A7(); virtual void v66_0099A3A7(); virtual void v67_0099A3A7(); virtual void v68_0099A3A7(); virtual void v69_0099A3A7();
	virtual void v70_0099A3A7(); virtual void v71_0099A3A7(); virtual void v72_0099A3A7(); virtual void v73_0099A3A7(); virtual void v74_0099A3A7(); virtual void v75_0099A3A7(); virtual void v76_0099A3A7(); virtual void v77_0099A3A7(); virtual void v78_0099A3A7(); virtual void v79_0099A3A7();
	virtual void v80_0099A3A7(); virtual void v81_0099A3A7(); virtual void v82_0099A3A7(); virtual void v83_0099A3A7(); virtual void v84_0099A3A7(); virtual void v85_0099A3A7(); virtual void v86_0099A3A7(); virtual void v87_0099A3A7(); virtual void v88_0099A3A7(); virtual void v89_0099A3A7();
	virtual void v90_0099A3A7(); virtual void v91_0099A3A7();
	virtual void InvalidateArea_0099A3A7();   // +0x170
	char pad_0x4[0xa0 - 4];
	int dragX;          // +0xa0
	int dragY;          // +0xa4
	char pad_0xa8[0xdc - 0xa8];
	uint32_t genFlags;  // +0xdc
	int dragMode;       // +0xe0
	int lastHit;        // +0xe4
	char pad_0xe8[0x118 - 0xe8];
	cIGZCursor *defaultCursor;   // +0x118
	bool GZOnMouseMove(int x, int y, uint32_t flags);
	int HitTest(int x, int y);   // 0x00999C15
	cIGZCursorManager *GetCursorManager();   // 0x0099BF14
	void SetCursor(cIGZCursor *cur, bool b);   // 0x0099B993
	void SetAreaRect(const Rect_0099A3A7 *rc);   // 0x009D7D97
	void InvalidateParentChain();   // 0x0099B7BD
};
#pragma code_seg(".text$0099A3A7")
bool WinA_0099A3A7::GZOnMouseMove(int x, int y, uint32_t flags)
{
	if (dragMode == 0)
	{
		int hit = HitTest(x, y);
		if ((genFlags & 2) && (genFlags & 1) && lastHit != hit)
		{
			cIGZCursorManager *cm = GetCursorManager();
			if (cm)
			{
				lastHit = hit;
				cIGZCursor *cur;
				switch (hit)
				{
				case 1:
					cur = cm->GetCursor(1);
					break;
				case 6:
				case 9:
					cur = cm->GetCursor(9);
					if (!cur)
						cur = cm->GetCursor(0x11);
					break;
				case 7:
				case 8:
					cur = cm->GetCursor(7);
					if (!cur)
						cur = cm->GetCursor(0x11);
					break;
				case 4:
				case 5:
					cur = cm->GetCursor(8);
					if (!cur)
						cur = cm->GetCursor(0x11);
					break;
				case 2:
				case 3:
					cur = cm->GetCursor(10);
					if (!cur)
						cur = cm->GetCursor(0x11);
					break;
				default:
					cur = defaultCursor;
					if (!cur)
						cur = cm->GetCursor(1);
					break;
				}
				if (cur)
					SetCursor(cur, true);
			}
		}
		return true;
	}
	int dx = x - dragX;
	int dy = y - dragY;
	Rect_0099A3A7 rc = *GetArea();
	switch (dragMode)
	{
	case 1:
		rc.l += dx;
		rc.r += dx;
		rc.t += dy;
		rc.b += dy;
		break;
	case 4:
		rc.t += dy;
		break;
	case 6:
		rc.l += dx;
		rc.t += dy;
		break;
	case 3:
		rc.r += dx;
		dragX += dx;
		break;
	case 7:
		rc.t += dy;
		rc.r += dx;
		dragX += dx;
		break;
	case 2:
		rc.l += dx;
		break;
	case 5:
		rc.b += dy;
		dragY += dy;
		break;
	case 8:
		rc.l += dx;
		rc.b += dy;
		dragY += dy;
		break;
	case 9:
		rc.r += dx;
		rc.b += dy;
		dragX += dx;
		dragY += dy;
		break;
	default:
		return true;
	}
	SetAreaRect(&rc);
	if (dragMode == 1)
		InvalidateParentChain();
	else
		InvalidateArea_0099A3A7();
	return true;
}
#pragma code_seg()
// submitted: ploppable-llama; model claude-opus-5-5
