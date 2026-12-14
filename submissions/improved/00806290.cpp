struct MeshA { char p0[0x2c]; unsigned short ref; };
struct MeshB { char p0[0xc]; unsigned short ref; };
struct MeshEntry {
    MeshA* a;
    MeshB* b;
    unsigned short* c;
    MeshEntry(const MeshEntry& o)
    {
        a = o.a; if (a) ++a->ref;
        b = o.b; if (b) ++b->ref;
        c = o.c; if (c) ++*c;
    }
    ~MeshEntry();
};
struct PodTag { PodTag() {} };
struct RandomTag { RandomTag() {} };
MeshEntry* UninitCopy(MeshEntry* first, MeshEntry* last, MeshEntry* result, const PodTag&);
MeshEntry* CopyBackward(MeshEntry* first, MeshEntry* last, MeshEntry* result, const RandomTag&, int*);
void Fill(MeshEntry* first, MeshEntry* last, const MeshEntry& x);
MeshEntry* UninitFillN(MeshEntry* first, unsigned n, const MeshEntry& x, const PodTag&);
struct MeshEntryVector {
    MeshEntry* start;
    MeshEntry* finish;
    MeshEntry* eos;
    void InsertOverflow(MeshEntry* pos, const MeshEntry& x, const PodTag&, unsigned n, bool atend);
    void FillInsert(MeshEntry* pos, unsigned n, const MeshEntry& x);
};
#pragma code_seg(".text$00806290")
void MeshEntryVector::FillInsert(MeshEntry* pos, unsigned n, const MeshEntry& x)
{
    if (n != 0)
    {
        if ((unsigned)(eos - finish) >= n)
        {
            MeshEntry xc(x);
            unsigned after = finish - pos;
            MeshEntry* oldFinish = finish;
            if (after > n)
            {
                UninitCopy(finish - n, finish, finish, PodTag());
                finish += n;
                CopyBackward(pos, oldFinish - n, oldFinish, RandomTag(), 0);
                Fill(pos, pos + n, xc);
            }
            else
            {
                UninitFillN(finish, n - after, xc, PodTag());
                finish += n - after;
                UninitCopy(pos, oldFinish, finish, PodTag());
                finish += after;
                Fill(pos, oldFinish, xc);
            }
        }
        else
            InsertOverflow(pos, x, PodTag(), n, false);
    }
}
#pragma code_seg()
// submitted: noratheexplora
// improves: 00806290
