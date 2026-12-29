struct G139R_004B0930 { int *b; int *e; int p8; unsigned short idx; };
struct G139N_004B0930 { G139N_004B0930 *next; unsigned key; G139R_004B0930 r[1]; };
struct G139Vc_004B0930 { G139N_004B0930 **b; G139N_004B0930 **e; unsigned size() { return e - b; } G139N_004B0930 *&at(unsigned i) { return b[i]; } };
struct cSC4TrafficNetworkMap_004B0930 { char pad_0xad[0x44]; G139Vc_004B0930 tv;
    G139N_004B0930 *Find(unsigned key) {
        G139N_004B0930 *n = tv.at(key % tv.size());
        while (n) {
            if (n->key == key) break;
            n = n->next;
        }
        return n;
    }
    unsigned GetTrainJunctionPath(unsigned key, unsigned char k); };
#pragma code_seg(".text$004B0930")
unsigned cSC4TrafficNetworkMap_004B0930::GetTrainJunctionPath(unsigned key, unsigned char k)
{
    unsigned res = 0;
    G139N_004B0930 *n = Find(key);
    if (n) {
        G139R_004B0930 *r = &n->r[k];
        if (r->b != r->e) res = *(unsigned *)((char *)r->b + r->idx * 4);
    }
    return res;
}
#pragma code_seg()
