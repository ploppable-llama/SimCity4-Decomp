//@@block 004CBC70
extern "C" double fabs(double);
#pragma intrinsic(fabs)
struct Vec3 { float x, y, z; };
struct Occ;
struct OccHolder;
struct Occ {
    virtual void v00(); virtual void AddRef(); virtual void Release(); virtual void v0c();
    virtual void v10(); virtual void v14(); virtual void* GetPropHolder(); virtual void v1c();
    virtual void v20(); virtual void v24(); virtual void v28(); virtual void v2c();
    virtual void v30(); virtual void v34(); virtual void v38(); virtual void v3c();
    virtual int GetHighlight(); virtual void SetHighlight(int, int); virtual void v48(); virtual void v4c();
    virtual void v50(); virtual void v54(); virtual bool IsType(unsigned int);
};
struct Sub { virtual void v00(); virtual void AddRef(); virtual void Release(); virtual Occ* GetOccupant(); };
struct Lot {
    virtual void v00(); virtual void AddRef(); virtual void Release(); virtual void v0c();
    virtual void v10(); virtual void v14(); virtual void v18(); virtual void v1c();
    virtual void v20(); virtual void v24(); virtual void v28(); virtual void v2c();
    virtual void v30(); virtual void v34(); virtual void v38(); virtual void v3c();
    virtual void v40(); virtual void v44(); virtual void v48(); virtual void v4c();
    virtual void v50(); virtual void v54(); virtual void v58(); virtual void v5c();
    virtual void v60(); virtual void v64(); virtual void v68(); virtual void v6c();
    virtual void v70(); virtual void v74(); virtual void v78(); virtual void v7c();
    virtual void v80(); virtual void v84(); virtual void v88(); virtual void v8c();
    virtual void v90(); virtual void v94(); virtual void v98(); virtual void v9c();
    virtual void va0(); virtual void va4(); virtual void va8(); virtual void vac();
    virtual void vb0(); virtual void vb4(); virtual void vb8(); virtual void vbc();
    virtual Sub* GetSub();
};
struct Filter {
    virtual void v00(); virtual void AddRef(); virtual void Release(); virtual bool Test(Occ*);
};
struct Filter2 { virtual void w00(); };
struct FilterBase : Filter, Filter2 { int rc; FilterBase(); };
struct FilterA : FilterBase { FilterA() {} void AddRef(); void Release(); bool Test(Occ*); static void* operator new(unsigned int); };
struct FilterB : FilterBase { FilterB() {} void AddRef(); void Release(); bool Test(Occ*); static void* operator new(unsigned int); };
struct Win {
    virtual void v00(); virtual void v01(); virtual void v02(); virtual void v03(); virtual void v04(); virtual void v05(); virtual void v06(); virtual void v07();
    virtual void v08(); virtual void v09(); virtual void v0a(); virtual void v0b(); virtual void v0c(); virtual void v0d(); virtual void v0e(); virtual void v0f();
    virtual void v10(); virtual void v11(); virtual void v12(); virtual void v13(); virtual void v14(); virtual void v15(); virtual void v16(); virtual void v17();
    virtual void v18(); virtual void v19(); virtual void v1a(); virtual void v1b(); virtual void v1c(); virtual void v1d(); virtual void v1e(); virtual void v1f();
    virtual void v20(); virtual void v21(); virtual void v22(); virtual void v23();
    virtual bool PickTerrain(int, int, Vec3*, bool);   // +0x90
    virtual void v25(); virtual void v26(); virtual void v27(); virtual void v28();
    virtual void SetCursor(unsigned int);   // +0xa4
};
struct Renderer {
    virtual void v00(); virtual void v01(); virtual void v02(); virtual void v03(); virtual void v04(); virtual void v05(); virtual void v06(); virtual void v07();
    virtual void v08(); virtual void v09(); virtual void v0a(); virtual void v0b(); virtual void v0c(); virtual void v0d(); virtual void v0e(); virtual void v0f();
    virtual void v10(); virtual void v11(); virtual void v12(); virtual void v13(); virtual void v14(); virtual void v15(); virtual void v16(); virtual void v17();
    virtual void v18(); virtual void v19(); virtual void v1a(); virtual void v1b(); virtual void v1c(); virtual void v1d(); virtual void v1e(); virtual void v1f();
    virtual void v20(); virtual void v21(); virtual void v22(); virtual void v23(); virtual void v24(); virtual void v25(); virtual void v26(); virtual void v27();
    virtual void v28(); virtual void v29(); virtual void v2a(); virtual void v2b(); virtual void v2c(); virtual void v2d(); virtual void v2e(); virtual void v2f();
    virtual void v30(); virtual void v31(); virtual void v32(); virtual void v33(); virtual void v34(); virtual void v35(); virtual void v36(); virtual void v37();
    virtual void v38(); virtual void v39(); virtual void v3a(); virtual void v3b(); virtual void v3c(); virtual void v3d(); virtual void v3e(); virtual void v3f();
    virtual void v40(); virtual void v41(); virtual void v42(); virtual void v43(); virtual void v44(); virtual void v45();
    virtual void Invalidate();   // +0x118
    virtual bool IsCapturing();  // +0x11c
};
struct ViewPt { int x, y; };
struct View {
    virtual void v00(); virtual void v01(); virtual void v02(); virtual Renderer* GetRenderer();
    virtual void v04(); virtual void v05(); virtual void v06(); virtual void v07();
    virtual void v08(); virtual void v09(); virtual void v0a(); virtual void v0b(); virtual void v0c(); virtual void v0d(); virtual void v0e();
    virtual void SetPoint(ViewPt*);   // +0x3c
};
struct Timer {
    virtual void v00(); virtual void v01(); virtual void v02(); virtual void v03(); virtual void v04(); virtual void v05();
    virtual void Start(int, void*);   // +0x18
    virtual void Stop();              // +0x1c
};
struct City {
    virtual void v00(); virtual void v01(); virtual void v02(); virtual void v03(); virtual void v04(); virtual void v05(); virtual void v06(); virtual void v07();
    virtual void v08(); virtual void v09(); virtual void v0a(); virtual void v0b(); virtual void v0c(); virtual void v0d(); virtual void v0e(); virtual void v0f();
    virtual void v10(); virtual void v11(); virtual void v12(); virtual void v13(); virtual void v14(); virtual void v15(); virtual void v16(); virtual void v17();
    virtual void v18(); virtual void v19(); virtual void v1a(); virtual void v1b(); virtual void v1c(); virtual void v1d(); virtual void v1e(); virtual void v1f();
    virtual void v20(); virtual void v21(); virtual void v22(); virtual void v23(); virtual void v24(); virtual void v25(); virtual void v26(); virtual void v27();
    virtual void v28(); virtual void v29(); virtual void v2a(); virtual void v2b(); virtual void v2c(); virtual void v2d(); virtual void v2e(); virtual void v2f();
    virtual void v30(); virtual void v31(); virtual void v32(); virtual void v33(); virtual void v34(); virtual void v35(); virtual void v36(); virtual void v37();
    virtual void v38(); virtual void v39(); virtual void v3a(); virtual void v3b(); virtual void v3c(); virtual void v3d(); virtual void v3e(); virtual void v3f();
    virtual void v40(); virtual void v41(); virtual void v42(); virtual void v43(); virtual void v44(); virtual void v45(); virtual void v46(); virtual void v47();
    virtual void v48(); virtual void v49(); virtual void v4a(); virtual void v4b(); virtual void v4c(); virtual void v4d(); virtual void v4e(); virtual void v4f();
    virtual void v50(); virtual void v51(); virtual void v52(); virtual void v53(); virtual void v54(); virtual void v55(); virtual void v56(); virtual void v57();
    virtual void v58(); virtual void v59(); virtual void v5a(); virtual void v5b(); virtual void v5c(); virtual void v5d(); virtual void v5e();
    virtual void PositionToCell(float, float, int*, int*);   // +0x17c (slot 95; the earlier draft declared it at slot 79)
};
struct LotMgr {
    virtual void v00(); virtual void v01(); virtual void v02(); virtual void v03(); virtual void v04(); virtual void v05();
    virtual Lot* GetLot(int, int, bool);   // +0x18
    virtual void v07(); virtual void v08(); virtual void v09(); virtual void v0a(); virtual void v0b(); virtual void v0c(); virtual void v0d();
    virtual Lot* GetOccupantLot(Occ*);   // +0x38
};
extern City* g_city;
extern LotMgr* g_lotMgr;
extern float g_noHeight;
bool PickOccupant(int, int, Occ**, Filter*);
void GetPropertyBool(void*, unsigned int, char*);
struct Q {
    char p0[0x1c]; Win* win; char p20[0xc]; Occ* hl; char p30[0x10]; int hlState; View* view; char p48[8];
    Timer timer; char p54[0x24]; char timerOn; char p79[3]; Vec3 pos; char overOcc; char noTimer; char p8a[2]; int mode; int delay; char trackPos;
    void Highlight(int);
    bool OnMouseMove(int x, int y, int flags);
};
#pragma code_seg(".text$004CBC70")
bool Q::OnMouseMove(int x, int y, int flags)
{
    overOcc = false;
    if (win)
    {
        bool changed = false;
        Filter* filter = 0;
        if (mode == 1)
        {
            FilterA* f = new FilterA;
            if (f)
            {
                f->AddRef();
                filter = f;
            }
        }
        else
        {
            FilterB* f = new FilterB;
            if (f)
            {
                f->AddRef();
                filter = f;
            }
        }
        Occ* occ;
        bool found;
        {
            Occ* picked = 0;
            found = PickOccupant(x, y, &picked, filter);
            occ = picked;
        }
        if (found)
        {
            overOcc = true;
            char isPart = 0;
            GetPropertyBool(occ->GetPropHolder(), 0x6a95e503, &isPart);
            if (isPart)
            {
                Lot* lot = g_lotMgr->GetOccupantLot(occ);
                if (lot)
                {
                    lot->AddRef();
                    Sub* sub = lot->GetSub();
                    if (sub)
                    {
                        sub->AddRef();
                        occ->Release();
                        occ = sub->GetOccupant();
                        occ->AddRef();
                        sub->Release();
                    }
                    lot->Release();
                }
            }
        }
        if (overOcc)
        {
            if (trackPos)
                win->PickTerrain(x, y, &pos, false);
        }
        else
        {
            Vec3 v;
            v.z = g_noHeight;
            v.x = g_noHeight;
            v.y = g_noHeight;
            if (win->PickTerrain(x, y, &v, false))
            {
                int cx, cz;
                g_city->PositionToCell(v.x, v.z, &cx, &cz);
                Lot* lot = g_lotMgr->GetLot(cx, cz, false);
                if (lot)
                {
                    lot->AddRef();
                    Sub* sub = lot->GetSub();
                    if (sub)
                        sub->AddRef();
                    if (sub)
                    {
                        if (mode == 1)
                        {
                            if (filter->Test(sub->GetOccupant()))
                            {
                                occ = sub->GetOccupant();
                                occ->AddRef();
                                overOcc = true;
                            }
                        }
                        else if (sub->GetOccupant()->IsType(0x1006))
                        {
                            occ = sub->GetOccupant();
                            occ->AddRef();
                        }
                        sub->Release();
                    }
                }
                if (mode != 1)
                    overOcc = true;
                if (lot)
                    lot->Release();
            }
            if (!(fabs(pos.x - v.x) < 0.0001f && fabs(pos.y - v.y) < 0.0001f && fabs(pos.z - v.z) < 0.0001f))
            {
                pos = v;
                if (!occ)
                    changed = true;
            }
        }
        if (occ != hl)
        {
            changed = true;
            if (hl)
            {
                hl->SetHighlight(hlState, 0);
                Highlight(0);
                hl->Release();
            }
            hl = occ;
            if (occ)
            {
                hlState = occ->GetHighlight();
                hl->SetHighlight(7, 0);
                Highlight(7);
                hl->AddRef();
            }
            else
                hlState = 0;
        }
        if (occ)
            occ->Release();
        if (changed)
        {
            win->SetCursor(0x2a456cb1);
            view->GetRenderer()->Invalidate();
        }
        if (!noTimer)
        {
            timer.Stop();
            timerOn = true;
            timer.Start(delay, this);
        }
        if (view && view->GetRenderer()->IsCapturing())
        {
            ViewPt pt;
            pt.x = x;
            pt.y = y;
            view->SetPoint(&pt);
        }
        if (filter)
            filter->Release();
    }
    return true;
}
// cleaner: clean rewrite in real types (no volatile, real FilterA/FilterB classes with inline ctors, correct occ read after PickOccupant)
// submitted: noratheexplora
// fixes-bug: City::PositionToCell was declared at vtable slot 79 (+0x13c); the original calls slot 95 (+0x17c)
// improves: 004CBC70
