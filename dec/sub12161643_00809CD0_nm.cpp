//@@block 00809CD0
#include <list>
struct TexKey { int a; int b; };
struct TexHash { int erase(const TexKey &); };
struct TexEntry {
    char pad[0xc]; int c; int d; int id; unsigned int w, h, depth; int size;
    unsigned char r, g, b, a; char pad2[4]; int params;
};
struct TexReq { int id; unsigned int w, h, depth; int pad10; int fmt; int fmt2; };
bool __cdecl FindBitCounts(int, int, unsigned int *, unsigned int *, unsigned int *, unsigned int *);
class cS3DTextureBindingFactory {
public:
    TexEntry *FindFree(TexReq *req);
    int FindBindingParams(int, unsigned int);
    void FindBindingDimensions(unsigned int, unsigned int, unsigned int, unsigned int *, unsigned int *, unsigned int *);
    char pad[0x3c]; TexHash hash; char pad40[0x50 - 0x40];
    std::list<TexEntry *> freeList; int used; int freeBytes; int count5c; int count60;
};
#pragma code_seg(".text$00809CD0")
TexEntry *cS3DTextureBindingFactory::FindFree(TexReq *req)
{
    unsigned int r, g, b, a;
    unsigned int d, h, w;
    FindBitCounts(req->fmt, req->fmt2, &r, &g, &b, &a);
    int params = FindBindingParams(req->fmt, a);
    FindBindingDimensions(req->w, req->h, req->depth, &w, &h, &d);
    std::list<TexEntry *>::iterator it = freeList.end();
    std::list<TexEntry *>::iterator first = freeList.begin();
    while (it != first)
    {
        --it;
        TexEntry *e = *it;
        if (e->id == req->id && e->w == w && e->h == h && e->depth == d && params == e->params)
        {
            freeList.erase(it);
            used -= e->size;
            freeBytes += e->size;
            count60--;
            count5c++;
            e->r = (unsigned char)g;  // (sic: the original stores the green count twice; r is unused)
            e->g = (unsigned char)g;
            e->b = (unsigned char)b;
            e->a = (unsigned char)a;
            if (0 != e->c)
            {
                TexKey k;
                k.a = e->d;
                k.b = e->c;
                hash.erase(k);
                e->d = 0;
                e->c = 0;
            }
            return e;
        }
    }
    return 0;
}
#pragma code_seg()
// submitted: ploppable-llama; model claude-opus-5-5
// fixes-bug: TexEntry::params is at +0x30 (draft compared +0x38), and e->r is stored from the green count like e->g (draft stored the unused red count)
// improves: 00809CD0
