// ---- generated vtable types (work/gx/vtypes.py): use these, do not redefine; adjust param/return types only ----
struct cSC4LotConfigurationManager_00a8ec30_VT_00489F50 {        // vtable 00a8ec30, 6 slots (OpenSC4 ABI tables)
    virtual int slot0_00489F50(int, int);   // +0x0
    virtual int slot1_00489F50();   // +0x4
    virtual int slot2_00489F50();   // +0x8
    virtual int Write(int);   // +0xc
    virtual int Read(int);   // +0x10
    virtual int GetGZCLSID();   // +0x14
};
struct cSC4LotConfigurationManager_00a8ec58_VT_00489F50 {        // vtable 00a8ec58, 29 slots (OpenSC4 ABI tables)
    virtual int QueryInterface(int, int);   // +0x0
    virtual int AddRef();   // +0x4
    virtual int Release();   // +0x8
    virtual int Init();   // +0xc
    virtual int Shutdown();   // +0x10
    virtual int AddLotConfiguration_00489F50(int);   // +0x14
    virtual int AddLotConfiguration_6_00489F50(int, int);   // +0x18
    virtual int RemoveLotConfiguration_00489F50(int);   // +0x1c
    virtual int GetLotConfiguration_00489F50(int);   // +0x20
    virtual int GetLotConfigurationsByFilter_00489F50(int, int);   // +0x24
    virtual int GetLotConfigurationsByFamily_00489F50(int, int);   // +0x28
    virtual int GetLotConfigurationsBySize_00489F50(int, int, int);   // +0x2c
    virtual int ClearLotConfigurationSet_00489F50(int);   // +0x30
    virtual int GetLotConfigurationIDsByFilter_00489F50(int, int);   // +0x34
    virtual int GetLotConfigurationIDsByFamily_00489F50(int, int);   // +0x38
    virtual int GetLotConfigurationIDsBySize_00489F50(int, int, int);   // +0x3c
    virtual int LotConfigurationHasBuildingFamily_00489F50(int, int, int);   // +0x40
    virtual int LotConfigurationHasBuildingType_00489F50(int, int, int);   // +0x44
    virtual int RegisterLotConfigurationFilter_00489F50(int);   // +0x48
    virtual int UnregisterLotConfigurationFilter_00489F50(int);   // +0x4c
    virtual int GetLotConfigurationMap_00489F50();   // +0x50
    virtual int GetLotConfigurationFamilyIDSet_00489F50();   // +0x54
    virtual int CreateGenericLotConfiguration_00489F50(int, int);   // +0x58
    virtual int FixLotConfiguration_00489F50(int);   // +0x5c
    virtual int GetMaxFootprintForBuildingFamilies_00489F50(int, int);   // +0x60
    virtual int GetMaxFootprintForFloraFamilies_00489F50(int, int);   // +0x64
    virtual int GetMaxFootprintForPropFamilies_00489F50(int, int);   // +0x68
    virtual int GetObjectIDArray_00489F50(int, int);   // +0x6c
    virtual int slot28_00489F50(int);   // +0x70
};
struct cISC4LotConfigurationManager_VT_00489F50 {        // interface of cSC4LotConfigurationManager, 29 slots (OpenSC4 ABI tables)
    virtual int QueryInterface_iid__void____00489F50(int, int);   // +0x0
    virtual int AddRef();   // +0x4
    virtual int Release();   // +0x8
    virtual int Init();   // +0xc
    virtual int Shutdown();   // +0x10
    virtual int AddLotConfiguration_key_const___00489F50(int);   // +0x14
    virtual int AddLotConfiguration_cfg__bool_add__00489F50(int, int);   // +0x18
    virtual int RemoveLotConfiguration_id__00489F50(int);   // +0x1c
    virtual int GetLotConfiguration_id__00489F50(int);   // +0x20
    virtual int GetLotConfigurationsByFilter_set___filter__00489F50(int, int);   // +0x24
    virtual int GetLotConfigurationsByFamily_set___family__00489F50(int, int);   // +0x28
    virtual int GetLotConfigurationsBySize_set___x__z__00489F50(int, int, int);   // +0x2c
    virtual int ClearLotConfigurationSet_set___00489F50(int);   // +0x30
    virtual int GetLotConfigurationIDsByFilter_set___filter__00489F50(int, int);   // +0x34
    virtual int GetLotConfigurationIDsByFamily_set___family__00489F50(int, int);   // +0x38
    virtual int GetLotConfigurationIDsBySize_set___x__z__00489F50(int, int, int);   // +0x3c
    virtual int LotConfigurationHasBuildingFamily_cfg__family__obj____00489F50(int, int, int);   // +0x40
    virtual int LotConfigurationHasBuildingType_cfg__type__obj____00489F50(int, int, int);   // +0x44
    virtual int RegisterLotConfigurationFilter_filter__00489F50(int);   // +0x48
    virtual int UnregisterLotConfigurationFilter_filter__00489F50(int);   // +0x4c
    virtual int GetLotConfigurationMap___00489F50();   // +0x50
    virtual int GetLotConfigurationFamilyIDSet___00489F50();   // +0x54
    virtual int CreateGenericLotConfiguration_cfg____buildingType__00489F50(int, int);   // +0x58
    virtual int FixLotConfiguration_cfg__00489F50(int);   // +0x5c
    virtual int GetMaxFootprintForBuildingFamilies_vec_const___rect___00489F50(int, int);   // +0x60
    virtual int GetMaxFootprintForFloraFamilies_vec_const___rect___00489F50(int, int);   // +0x64
    virtual int GetMaxFootprintForPropFamilies_vec_const___rect___00489F50(int, int);   // +0x68
    virtual int GetObjectIDArray_obj__vec___00489F50(int, int);   // +0x6c
    virtual int slot28_00489F50(int);   // +0x70
};
// ---- end generated types ----
//@@block 00489F50
// mac: cSC4WinLotConfigurationEditor::DoSetLotSizeUI helper (00489F50)
#include <vector>
struct Bounds_489F50_00489F50 { int pad; float w; int pad2; float h; };
struct Mgr_489F50_00489F50 {
    virtual void v0_00489F50(); virtual void v1_00489F50(); virtual void v2_00489F50(); virtual void v3();
    virtual void v4(); virtual void v5_00489F50(); virtual void v6_00489F50(); virtual void v7_00489F50(); virtual void v8_00489F50();
    virtual int GetIDs(std::vector<unsigned long> &, unsigned long);
    virtual void v10_00489F50(); virtual void v11_00489F50(); virtual void v12_00489F50(); virtual void v13_00489F50();
    virtual Bounds_489F50_00489F50 *GetBounds(unsigned long);
};
struct Size_489F50_00489F50 { float w, h, a, b; };
extern Mgr_489F50_00489F50 *DAT_00b43d10_00489F50;
#pragma code_seg(".text$00489F50")
void __stdcall GetMaxFootprintForPropFamilies_00489F50(const std::vector<unsigned long> &ids, Size_489F50_00489F50 &out)
{
    Mgr_489F50_00489F50 *m = DAT_00b43d10_00489F50;
    out.a = 0;
    out.b = 0;
    out.w = 2.0f;
    out.h = 2.0f;
    int i = 0;
    int n = ids.size();
    for (; i < n; i++)
    {
        unsigned long id = ids[i];
        Bounds_489F50_00489F50 *b = m->GetBounds(id);
        if (b)
        {
            if (out.w < b->w)
            {
                out.w = b->w;
            }
            if (out.h < b->h)
            {
                out.h = b->h;
            }
        }
        else
        {
            std::vector<unsigned long> v;
            if (m->GetIDs(v, id))
            {
                std::vector<unsigned long>::iterator e = v.end();
                for (std::vector<unsigned long>::iterator it = v.begin(); it != e; ++it)
                {
                    unsigned a_1 = *it;
                    Bounds_489F50_00489F50 *c = m->GetBounds(a_1);
                    if (c)
                    {
                        if (out.w < c->w)
                        {
                            out.w = c->w;
                        }
                        if (out.h < c->h)
                        {
                            out.h = c->h;
                        }
                    }
                }
            }
        }
    }
}
#pragma code_seg()


