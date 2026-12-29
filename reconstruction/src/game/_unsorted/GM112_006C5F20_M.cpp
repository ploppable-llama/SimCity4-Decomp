struct G112_Box_006C5F20 { int a, b, c, d; };
struct G112_Obj_006C5F20 {
    virtual void o0();
    virtual void o1();
    virtual void o2();
    virtual void o3();
    virtual void o4();
    virtual void o5();
    virtual void o6();
    virtual void o7();
    virtual void o8();
    virtual void o9();
    virtual void o10();
    virtual void o11();
    virtual void o12();
    virtual void o13();
    virtual void Get(G112_Box_006C5F20 *r);
};
struct G112_006C5F20 {
    virtual void t0();
    virtual void t1();
    virtual void t2();
    virtual void t3();
    virtual void t4();
    virtual void t5();
    virtual void t6();
    virtual void t7();
    virtual void t8();
    virtual void t9();
    virtual void t10();
    virtual void t11();
    virtual void t12();
    virtual void t13();
    virtual void t14();
    virtual void t15();
    virtual void t16();
    virtual void t17();
    virtual void t18();
    virtual void t19();
    virtual void t20();
    virtual void t21();
    virtual void t22();
    virtual void t23();
    virtual void t24();
    virtual void t25();
    virtual void t26();
    virtual void t27();
    virtual void t28();
    virtual int Do(G112_Box_006C5F20 *r, int k);
    int GetLotSlope(G112_Obj_006C5F20 *o, int k);
};
#pragma code_seg(".text$006C5F20")
int G112_006C5F20::GetLotSlope(G112_Obj_006C5F20 *o, int k)
{
    G112_Box_006C5F20 r;
    o->Get(&r);
    return Do(&r, k);
}
#pragma code_seg()
