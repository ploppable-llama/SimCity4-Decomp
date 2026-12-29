struct G92Z_005650E0;
struct G92Z_005650E0 { virtual void d0(); virtual void d1(); virtual void d2(); virtual void d3(); virtual void d4(); virtual void V14(int);  };
struct G92A_005650E0 { virtual void d0(); virtual void d1(); virtual void d2(); virtual void d3(); virtual void d4(); virtual void d5(); virtual void d6(); virtual void d7(); virtual void d8(); virtual void d9(); virtual void d10(); virtual void d11(); virtual void d12(); virtual void V34(int); virtual void d14(); virtual void d15(); virtual void d16(); virtual void d17(); virtual bool V48();  };
struct G92R_005650E0 { virtual void d0(); virtual void d1(); virtual void Release();  };
struct G92Rf_005650E0 { G92R_005650E0 *p; void Reset() { G92R_005650E0 *t = p; if (t) { p = 0; t->Release(); } } };
struct G92W_005650E0 { virtual void d0(); virtual void d1(); virtual void d2(); virtual void d3(); virtual void d4(); virtual void d5(); virtual void d6(); virtual void d7(); virtual void d8(); virtual void d9(); virtual void d10(); virtual void d11(); virtual void d12(); virtual void d13(); virtual void d14(); virtual void d15(); virtual void d16(); virtual void d17(); virtual void d18(); virtual void d19(); virtual void d20(); virtual void d21(); virtual void d22(); virtual void d23(); virtual void d24(); virtual void d25(); virtual void d26(); virtual void d27(); virtual void d28(); virtual void d29(); virtual void d30(); virtual void d31(); virtual void d32(); virtual void d33(); virtual void d34(); virtual void d35(); virtual void d36(); virtual void d37(); virtual void d38(); virtual void d39(); virtual void d40(); virtual void Va4(unsigned);  };
struct G92S_005650E0 { virtual void d0(); virtual void d1(); virtual void d2(); virtual void d3(); virtual void d4(); virtual void d5(); virtual void d6(); virtual void d7(); virtual void d8(); virtual void d9(); virtual void d10(); virtual void d11(); virtual void d12(); virtual void d13(); virtual void d14(); virtual void d15(); virtual void d16(); virtual void d17(); virtual void d18(); virtual void d19(); virtual void d20(); virtual void d21(); virtual void d22(); virtual void d23(); virtual void d24(); virtual void d25(); virtual void d26(); virtual void d27(); virtual void d28(); virtual void d29(); virtual void d30(); virtual void d31(); virtual void d32(); virtual void d33(); virtual void d34(); virtual void d35(); virtual void d36(); virtual void d37(); virtual void d38(); virtual void d39(); virtual void d40(); virtual void d41(); virtual void d42(); virtual void d43(); virtual void d44(); virtual void d45(); virtual void d46(); virtual void d47(); virtual void d48(); virtual void d49(); virtual void d50(); virtual void d51(); virtual void d52(); virtual void d53(); virtual void d54(); virtual void d55(); virtual void d56(); virtual void d57(); virtual void d58(); virtual void d59(); virtual void d60(); virtual void d61(); virtual void d62(); virtual void d63(); virtual void d64(); virtual void d65(); virtual void d66(); virtual void d67(); virtual void d68(); virtual void d69(); virtual void d70(); virtual void d71(); virtual G92Z_005650E0 *V120();  };
extern G92S_005650E0 *DAT_00b43cec;
struct cSC4ViewInputControlPlayerDrive_005650E0 { char pad_u1[0x1c]; G92W_005650E0 *w; char pad_0x20[0x30-0x20]; G92A_005650E0 *a; char pad_0x34[0x60-0x34]; G92Rf_005650E0 r; void B_005644E0(int, int); void C_00562FD0(); void Tail_005FB0C0(); void EndInput(); };
#pragma code_seg(".text$005650E0")
void cSC4ViewInputControlPlayerDrive_005650E0::EndInput()
{
    B_005644E0(1, 0);
    G92A_005650E0 *q = a; if (q) { if (q->V48()) a->V34(0); }
    C_00562FD0();
    if (r.p) {
        r.Reset();
        w->Va4(0xab73510c);
    }
    G92Z_005650E0 *s = DAT_00b43cec->V120();
    if (s) s->V14(1);
    Tail_005FB0C0();
}
#pragma code_seg()
