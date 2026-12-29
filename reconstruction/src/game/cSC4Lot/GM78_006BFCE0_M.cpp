struct G78S_006BFCE0 { virtual void v0(); virtual void v1(); virtual void v2(); virtual void v3(); virtual void v4(); virtual void v5(); virtual void v6(); virtual void v7(); virtual void v8(); virtual void v9(); virtual void v10(); virtual void v11(); virtual void v12(); virtual void v13(); virtual void v14(); virtual void v15(); virtual void v16(); virtual void v17(); virtual void v18(); virtual void v19(); virtual void v20(); virtual void v21(); virtual void v22(); virtual void v23(); virtual void v24(); virtual void v25(); virtual void v26(); virtual void v27(); virtual void v28(); virtual void v29(); virtual void v30(); virtual void v31(); virtual void v32(); virtual void v33(); virtual void v34(); virtual void v35(); virtual void v36(); virtual void v37(); virtual unsigned V38(void *, int); };
extern G78S_006BFCE0 *DAT_00b43da8;
struct G78_006BFCE0 {
	bool HasJobAccess();
};
#pragma code_seg(".text$006BFCE0")
bool G78_006BFCE0::HasJobAccess()
{
	G78S_006BFCE0 *s = DAT_00b43da8;
	void *me = this;
	int i = 0;
	do {
		if (s->V38(me, i) > 0) return true;
		i++;
	} while (i < 2);
	return false;
}
#pragma code_seg()
