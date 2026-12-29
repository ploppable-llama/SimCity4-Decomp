struct G74L_Net_00619320 {
virtual void v00();
virtual void v01();
virtual void v02();
virtual void v03();
virtual void v04();
virtual void v05();
virtual void v06();
virtual void v07();
virtual void v08();
virtual void v09();
virtual void v10();
virtual void v11();
virtual void v12();
virtual void v13();
virtual void v14();
virtual void v15();
virtual void v16();
virtual void v17();
virtual void v18();
virtual void v19();
virtual void v20();
virtual void v21();
virtual bool Pred(int a);
virtual void v23();
virtual void v24();
virtual void v25();
virtual void v26();
virtual void v27();
virtual void v28();
virtual void v29();
virtual void v30();
virtual void v31();
virtual void v32();
virtual void v33();
virtual void v34();
virtual void v35();
virtual void v36();
virtual void v37();
virtual int Get(int a);
bool ConnectsToNeighbor(int a, int b);
};
bool __cdecl G74L_Helper_00620EE0(int x, int y);
#pragma code_seg(".text$00619320")
bool G74L_Net_00619320::ConnectsToNeighbor(int a, int b)
{
	if (Pred(b)) return G74L_Helper_00620EE0(Get(b), a);
	return false;
}
#pragma code_seg()
