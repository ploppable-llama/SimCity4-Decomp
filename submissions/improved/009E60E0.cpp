// flags: eh
// @place 009E60E0 ?do_get_date@TG_009E60E0@@QBE?AUIt_009E60E0@@U2@0AAUIos_009E60E0@@AAHPAUtm@@@Z
struct tm;
struct Ios_009E60E0;
struct It_009E60E0 { void *b; int c; bool equal(const It_009E60E0 &) const; };
struct TI_009E60E0 { char pad[0x1ec]; const char *df_b, *df_e; };
const char *GetFmt_009E60E0(It_009E60E0, It_009E60E0, const char *, const char *, const TI_009E60E0 &, int &, tm *);
struct TG_009E60E0 {
    void *vt; int r1, r2;
    TI_009E60E0 ti;
    It_009E60E0 do_get_date(It_009E60E0 s, It_009E60E0 e, Ios_009E60E0 &, int &err, tm *t) const;
};
It_009E60E0 TG_009E60E0::do_get_date(It_009E60E0 s, It_009E60E0 e, Ios_009E60E0 &, int &err, tm *t) const
{
    const char *f = ti.df_b;
    const char *fe = ti.df_e;
    const char *r = GetFmt_009E60E0(s, e, f, fe, ti, err, t);
    err = 0;
    if (r != fe) {
        err = 4;
        if (s.equal(e))
            err |= 2;
    }
    return s;
}
// submitted: noratheexplora; model GPT-6
// improves: 009E60E0
