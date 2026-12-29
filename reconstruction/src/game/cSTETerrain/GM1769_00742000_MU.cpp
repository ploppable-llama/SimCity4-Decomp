struct G231C_00742000_00742000 { char pad_0xad[0x22]; unsigned short fl; };
struct G231O_00742000_00742000 { void F00752AF0(unsigned y, unsigned x); };
struct G231_00742000_00742000 {
  virtual void v0_00742000(); virtual void v1_00742000(); virtual void v2_00742000(); virtual void v3(); virtual void v4(); virtual void v5_00742000(); virtual void v6_00742000(); virtual void v7_00742000(); virtual void v8_00742000(); virtual void v9_00742000(); virtual void v10_00742000(); virtual void v11_00742000(); virtual void v12_00742000(); virtual void v13_00742000(); virtual void v14_00742000(); virtual void v15_00742000(); virtual void v16_00742000(); virtual void v17_00742000(); virtual void v18_00742000(); virtual void v19_00742000(); virtual void v20_00742000(); virtual void v21_00742000(); virtual void v22_00742000(); virtual void v23_00742000(); virtual void v24_00742000(); virtual void v25_00742000(); virtual void v26_00742000(); virtual void v27_00742000(); virtual void v28_00742000(); virtual void v29_00742000(); virtual void v30_00742000(); virtual void v31_00742000(); virtual void v32_00742000(); virtual void v33_00742000(); virtual void v34_00742000(); virtual void v35_00742000(); virtual void v36_00742000(); virtual void v37_00742000(); virtual void v38_00742000(); virtual void v39_00742000(); virtual void v40_00742000(); virtual void v41_00742000(); virtual void v42_00742000(); virtual void v43_00742000(); virtual void v44_00742000(); virtual void v45_00742000(); virtual void v46_00742000(); virtual void v47_00742000(); virtual void v48_00742000(); virtual void v49_00742000(); virtual void v50_00742000(); virtual void v51_00742000(); virtual void v52_00742000(); virtual void v53_00742000(); virtual void v54_00742000(); virtual void v55_00742000(); virtual void v56_00742000(); virtual void v57_00742000(); virtual void v58_00742000(); virtual void v59_00742000(); virtual void v60_00742000(); virtual void v61_00742000(); virtual void v62_00742000(); virtual void v63_00742000(); virtual void v64_00742000(); virtual void v65_00742000(); virtual void v66_00742000(); virtual void v67_00742000(); virtual void v68_00742000(); virtual void v69_00742000(); virtual void v70_00742000(); virtual void v71_00742000(); virtual void v72_00742000(); virtual void v73_00742000(); virtual void v74_00742000(); virtual void v75_00742000(); virtual void v76_00742000(); virtual void v77_00742000(); virtual void v78_00742000(); virtual void v79_00742000(); virtual void v80_00742000(); virtual void v81_00742000(); virtual void v82_00742000(); virtual void v83_00742000(); virtual void v84_00742000(); virtual void v85_00742000(); virtual void v86_00742000(); virtual void v87_00742000(); virtual void v88_00742000(); virtual void v89_00742000(); virtual void v90_00742000(); virtual void v91_00742000(); virtual void v92_00742000(); virtual void v93_00742000();  virtual void vset_00742000(unsigned x, unsigned y, unsigned char f);
  char pad_0x4[0x28 - 4]; unsigned w; unsigned h; char pad_0x30[0x38 - 0x30]; unsigned stride;
  char pad_0x3c[0x6c - 0x3c]; G231C_00742000_00742000 *cells; char pad_0x70[0xe8 - 0x70]; G231O_00742000_00742000 *obj; bool on;
  bool In(unsigned x, unsigned y) { return x < w && y < h; }
  bool SetTerrainCellFlags(unsigned x, unsigned y, unsigned fl);
};
#pragma code_seg(".text$00742000")
bool G231_00742000_00742000::SetTerrainCellFlags(unsigned x, unsigned y, unsigned fl)
{
  if (!In(x, y)) return false;
  unsigned idx = y * stride + x; unsigned short *p = &cells[idx].fl;
  unsigned short o = *p;
  unsigned n = o & 0xfd9f;
  if (fl & 1) n |= 0x20;
  if (fl & 2) n |= 0x40;
  if (fl & 4) n |= 0x200;
  *p = (unsigned short)n;
  vset_00742000(x, y, (fl >> 3) & 1);
  if (on) obj->F00752AF0(y, x);
  return cells[idx].fl != o;
}
#pragma code_seg()
