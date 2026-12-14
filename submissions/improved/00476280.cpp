//@@block 00476280
class cIGZDate;
struct HNode_00476280 { HNode_00476280 *next; HNode_00476280 *prev; int value; int pad; int day; };
struct HList_00476280 {
    HNode_00476280 *node;
    bool empty() const { return node->next == node; }
};
struct MNode_00476280 { int pad[4]; unsigned key; HList_00476280 list; };
struct HMap_00476280 {
    MNode_00476280 *header;
    void find(MNode_00476280 **out, const unsigned *key);
};
struct HRange_00476280 {
    HNode_00476280 *cur;
    HNode_00476280 *end;
    int b;
    HNode_00476280 **endp;
    HRange_00476280(HList_00476280 *l, const cIGZDate &d1, const cIGZDate &d2, bool z);
};
struct RZDate_00476280 {
    int a;
    int day;
    RZDate_00476280(const cIGZDate &d);
};
class cSC4HistoryWarehouse_00476280 {
public:
    virtual int QueryInterface();
    virtual int AddRef();
    virtual int Release();
    virtual int Init();
    virtual int Shutdown();
    virtual int GetCount();
    virtual int GetTrend();
    virtual bool GetMinMaxAverage(unsigned key, const cIGZDate &d1, const cIGZDate &d2, float &mn, float &mx, float &avg);
    virtual bool GetPoint(unsigned key, const cIGZDate &d, float &v);
    int vp4, vp8;
    HMap_00476280 m;
};
#pragma code_seg(".text$00476280")
bool cSC4HistoryWarehouse_00476280::GetMinMaxAverage(unsigned key, const cIGZDate &d1, const cIGZDate &d2, float &mn, float &mx, float &avg)
{
    MNode_00476280 *it;
    m.find(&it, &key);
    if (it == m.header)
        return false;
    if (it->list.empty())
        return false;
    HRange_00476280 r(&it->list, d1, d2, false);
    mn = 3.4028235e+38f;
    mx = -3.4028235e+38f;
    bool f1 = false;
    bool f2 = false;
    float sum = 0.0f;
    float count = 0.0f;
    if (r.cur != *r.endp) {
        for (HNode_00476280 *n = r.cur; n != r.end; n = n->next) {
            RZDate_00476280 a(d1);
            if (n->day == a.day)
                f1 = true;
            RZDate_00476280 b(d2);
            if (n->day == b.day)
                f2 = true;
            float v = (float)n->value;
            sum += v;
            if (v < mn)
                mn = v;
            if ((float)n->value > mx)
                mx = (float)n->value;
            count += 1.0f;
        }
    }
    float val;
    if (!f1 && GetPoint(key, d1, val)) {
        sum = val + sum;
        if (val < mn)
            mn = val;
        if (val > mx)
            mx = val;
        count += 1.0f;
    }
    if (!f2 && GetPoint(key, d2, val)) {
        sum = val + sum;
        if (val < mn)
            mn = val;
        if (val > mx)
            mx = val;
        count += 1.0f;
    }
    avg = sum / count;
    return true;
}
#pragma code_seg()
// submitted: noratheexplora
// improves: 00476280
