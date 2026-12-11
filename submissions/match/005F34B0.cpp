#include <vector>

struct Obj6 { char p[6]; unsigned short flags; };
struct Cell6 { std::vector<Obj6*> objs; int pad; };
struct GridX {
    char p[0x10];
    int n;
    std::vector<Cell6>* rows;
    void Collect(Obj6** out, int* count);
};

#pragma code_seg(".text$005F34B0")
void GridX::Collect(Obj6** out, int* count)
{
    std::vector<Obj6*> found;
    int got = 0;
    for (int i = 0; i < n; i++) {
        for (int j = 0; j < n; j++) {
            std::vector<Obj6*>& v = rows[i][j].objs;
            for (std::vector<Obj6*>::iterator it = v.begin(), end = v.end(); it != end; ++it) {
                Obj6* o = *it;
                if (!(o->flags & 0x4000)) {
                    o->flags |= 0x4000;
                    found.push_back(o);
                    if (++got >= *count)
                        goto done;
                }
            }
        }
    }
done:
    *count = found.size();
    for (int k = 0; k < *count; k++) {
        out[k] = found[k];
        out[k]->flags &= ~0x4000;
    }
}
#pragma code_seg()

// submitted: noratheexplora; model claude-opus-5-5
