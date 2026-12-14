inline void* __cdecl operator new(unsigned, void* p) { return p; }
struct IObj870 {
    virtual void QI();
    virtual unsigned AddRef();
    virtual unsigned Release();
};
struct Ref870 {
    IObj870* p;
    Ref870() : p(0) {}
    Ref870(const Ref870& o) : p(o.p) { if (p) p->AddRef(); }
    ~Ref870() { if (p) p->Release(); }
    Ref870& operator=(IObj870* q)
    {
        IObj870* old = p;
        if (q != old)
        {
            if (q)
                q->AddRef();
            p = q;
            if (old)
                old->Release();
        }
        return *this;
    }
    Ref870& operator=(const Ref870& o)
    {
        if (&o != this)
            *this = o.p;
        return *this;
    }
};
struct Tile870 {
    Ref870 obj;
    int dir;
    bool done;
};
struct It870 {
    Tile870* cur; Tile870* first; Tile870* last; Tile870** node;
    void set_node(Tile870** n) { node = n; first = *n; last = first + 10; }
    It870& operator--() { if (cur == first) { set_node(node - 1); cur = last; } --cur; return *this; }
    Tile870& operator*() const { return *cur; }
};
struct Deque870 {
    Tile870* s_cur; Tile870* s_first; Tile870* s_last; Tile870** s_node;
    Tile870* f_cur; Tile870* f_first; Tile870* f_last; Tile870** f_node;
    Tile870** map; unsigned map_size;
    void push_back_out(const Tile870& t);   // 0x00554230
    void push_back_aux(const Tile870& t);   // 0x00553780
    bool empty() const { return f_cur == s_cur; }
    unsigned size() const { return (f_cur - f_first) + ((f_node - s_node) - 1) * 10 + (s_last - s_cur); }
    Tile870& back()
    {
        It870 tmp = *(It870*)&f_cur;
        --tmp;
        return *tmp;
    }
    void push_back(const Tile870& t)
    {
        if (f_cur != f_last - 1)
        {
            if (f_cur)
                new (f_cur) Tile870(t);
            ++f_cur;
        }
        else
            push_back_aux(t);
    }
};
struct Auto870 {
    virtual void v0();
    virtual void v1();
    virtual void v2();
    virtual void v3();
    virtual void v4();
    virtual void v5();
    virtual void v6();
    virtual void v7();
    virtual void v8();
    virtual void v9();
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
    virtual void v22();
    virtual void v23();
    virtual void v24();
    virtual void v25();
    virtual void v26();
    virtual void v27();
    virtual void v28();
    virtual void v29();
    virtual void v30();
    virtual bool HasFlag(int f);
    virtual void v32();
    virtual void v33();
    virtual void v34();
    virtual void v35();
    virtual void v36();
    virtual void v37();
    virtual void v38();
    virtual void v39();
    virtual void v40();
    virtual void v41();
    virtual void v42();
    virtual void v43();
    virtual void v44();
    virtual void v45();
    virtual void v46();
    virtual void v47();
    virtual void v48();
    virtual void v49();
    virtual void v50();
    virtual void v51();
    virtual void v52();
    virtual void v53();
    virtual void v54();
    virtual void v55();
    virtual void v56();
    virtual void v57();
    virtual void v58();
    virtual void v59();
    virtual void v60();
    virtual void v61();
    virtual void v62();
    virtual void v63();
    virtual void v64();
    virtual void v65();
    virtual void v66();
    virtual void v67();
    virtual void v68();
    virtual void v69();
    virtual void v70();
    virtual void v71();
    virtual void v72();
    virtual void v73();
    virtual void v74();
    virtual void v75();
    virtual void v76();
    virtual void v77();
    virtual void v78();
    virtual void v79();
    virtual void v80();
    virtual void v81();
    virtual void v82();
    virtual void v83();
    virtual void v84();
    virtual void v85();
    virtual void v86();
    virtual void v87();
    virtual void v88();
    virtual void v89();
    virtual void v90();
    virtual void v91();
    virtual void v92();
    virtual void v93();
    virtual void v94();
    virtual void v95();
    virtual void v96();
    virtual void v97();
    virtual void v98();
    virtual void v99();
    virtual void v100();
    virtual void v101();
    virtual void v102();
    virtual void v103();
    virtual void v104();
    virtual void v105();
    virtual void v106();
    virtual void v107();
    virtual void v108();
    virtual void v109();
    virtual void v110();
    virtual void v111();
    virtual void v112();
    virtual void v113();
    virtual void v114();
    virtual void v115();
    virtual void v116();
    virtual void v117();
    virtual void v118();
    virtual void v119();
    virtual void v120();
    virtual void v121();
    virtual void v122();
    virtual void v123();
    virtual void v124();
    virtual void v125();
    virtual void v126();
    virtual void v127();
    virtual void v128();
    virtual void v129();
    virtual void v130();
    virtual void v131();
    virtual void v132();
    virtual void v133();
    virtual void v134();
    virtual void v135();
    virtual void v136();
    virtual void v137();
    virtual void v138();
    virtual void v139();
    virtual void v140();
    virtual void v141();
    virtual void v142();
    virtual void v143();
    virtual void v144();
    virtual void v145();
    virtual void v146();
    virtual void v147();
    virtual void v148();
    virtual void v149();
    virtual void v150();
    virtual void v151();
    virtual void v152();
    virtual void v153();
    virtual void v154();
    virtual void v155();
    virtual void v156();
    virtual void v157();
    virtual void v158();
    virtual void v159();
    virtual void v160();
    virtual void v161();
    virtual void v162();
    virtual void v163();
    virtual void v164();
    virtual void v165();
    virtual void v166();
    virtual bool ChooseNext(Tile870* from, Tile870* to);
    virtual bool ChooseNextAlt(Tile870* from, Tile870* to);
    virtual void v169();
    virtual void v170();
    virtual void v171();
    virtual void v172();
    virtual void v173();
    virtual void v174();
    virtual int GetLookahead();
    char pad4[0x1ec - 4];
    Ref870 curObj;          // +0x1ec
    int pad1f0;
    int curDir;             // +0x1f4
    char pad1f8[0x204 - 0x1f8];
    Deque870 tiles;         // +0x204
    bool ChooseLookaheadTiles();
};
#pragma code_seg(".text$00554870")
bool Auto870::ChooseLookaheadTiles()
{
    bool ok = true;
    if (tiles.empty())
    {
        Tile870 t;
        t.dir = curDir;
        t.obj = curObj;
        t.done = false;
        tiles.push_back_out(t);
    }
    unsigned n = GetLookahead() + 1;
    while (tiles.size() < n)
    {
        if (!ok)
            return ok;
        Tile870& last = tiles.back();
        Tile870 t;
        t.done = false;
        if (last.done)
            return ok;
        ok = false;
        if (last.obj.p)
        {
            if (!HasFlag(0x40))
                ok = ChooseNext(&last, &t);
            else
                ok = ChooseNextAlt(&last, &t);
            if (!ok)
            {
                t.obj = 0;
                last.done = true;
                return ok;
            }
            tiles.push_back(t);
        }
    }
    return ok;
}
#pragma code_seg()
// submitted: noratheexplora
// fixes-bug: ChooseLookaheadTiles rewritten with a Tile deque (12-byte tiles, 10 per block) and an AddRef/Release autoref; best draft reads the GetLookahead (+0x2bc) result into a dead local and compares size() against an uninitialised stack value and calls the +0x29c chooser with no arguments (original passes &back(), &newTile); also volatile
// improves: 00554870
