//@@block 0063EA50
extern "C" int __cdecl memcmp(const void*, const void*, unsigned int);
#pragma intrinsic(memcmp)
struct Str598 {
    char* b;
    char* e;
    void ctor(const Str598& o);
    void dtor();
};
bool __cdecl StrEq598(const Str598& s, const char* lit);
struct Piece598 {
    float z;
    unsigned int a;
    unsigned char flag;
    int c;
    int kind;
};
struct VecF598 {
    float* b;
    float* e;
    float* cap;
    void grow(float* pos, const float* x, char* tag, unsigned int n, unsigned int atend);
    void push_back(const float& x);
};
struct VecP598 {
    Piece598* b;
    Piece598* e;
    Piece598* cap;
    void push_back(const Piece598& x);
};
struct Res598 {
    VecP598 pieces;
    VecF598 heights;
};
struct Seq598 {
    Piece598* b;
    Piece598* e;
    Piece598* cap;
    float* hb;
    float* he;
};
struct MapNode598 {
    char pad[0x14];
    Seq598 data;
};
struct Map598 {
    MapNode598* hdr;
    MapNode598** find(MapNode598** out, const int* key);
};
struct Owner598 {
    char pad[0x16c];
    Map598 lengths;
};
struct HashNode598 {
    char pad[0x18];
    Seq598 data;
};
struct Hash598 {
    HashNode598** find(HashNode598** out, const Str598& key);
};
struct ListNode598 {
    ListNode598* next;
    ListNode598* prev;
    Hash598 map;
};
struct Parser598 {
    char pad0[8];
    char* cur;
    char* end;
    int pushback;
    Str598 str;
    char pad1c[4];
    unsigned unsigned ival;
    float fval;
    char pad28[4];
    ListNode598* list;
    int mod;
    int Next();
    char ParseUInt(unsigned int* out);
    bool ParseFloat(float* out);
    bool Parse(Owner598* owner, Res598* r);
};
#pragma code_seg(".text$0063EA50")
bool Parser598::Parse(Owner598* owner, Res598* r)
{
    Parser598* p = this;
    float height = 0.0f;
    float zero = 0.0f;
    char rev;
    VecF598* hv = &r->heights;
    float* he = r->heights.e;
    int tok;
    if (he != r->heights.cap)
    {
        if (he != 0)
        {
            *he = 0.0f;
        }
        hv->e++;
    }
    else
    {
        char* a_6 = &rev;
        hv->grow(he, &zero, a_6, 1, 1);
    }
    if (cur < end)
    {
        do
        {
            tok = p->Next();
            if (tok == 0)
            {
                continue;
            }
            if (tok != 0x102)
            {
                goto fail;
            }
            {
                Str598* s = &p->str;
                if (s->e - s->b == 6 && memcmp(s->b, "height", 6) == 0)
                {
                    Parser598* q = p;
                    tok = q->Next();
                    if (tok == 0x101)
                    {
                        height = q->fval;
                    }
                    else
                    {
                        if (tok != 0x100)
                        {
                            goto fail;
                        }
                        height = (float)q->ival;
                    }
                    if (q->Next() != 0)
                    {
                        goto fail;
                    }
                    continue;
                }
            }
            {
                Str598* s = &p->str;
                if ((s->e - s->b) != 5 || memcmp(s->b, "piece", (s->e - s->b)) != 0)
                {
                    goto end_check;
                }
            }
            if (p->cur < p->end)
            {
                Parser598* q = p;
                do
                {
                    unsigned int count;
                    tok = q->Next();
                    if (tok == 0)
                    {
                        break;
                    }
                    count = 1;
                    if (tok == 0x100)
                    {
                        count = q->ival;
                        if (q->Next() != '*')
                        {
                            goto fail;
                        }
                        tok = q->Next();
                    }
                    if (tok == 0x102)
                    {
                        Seq598* seq;
                        Str598* name = &q->str;
                        rev = 0;
                        if (StrEq598(*name, "rev"))
                        {
                            if (q->Next() != '(')
                            {
                                goto fail;
                            }
                            if (q->Next() != 0x102)
                            {
                                goto fail;
                            }
                            if (q->Next() != ')')
                            {
                                goto fail;
                            }
                            rev = 1;
                        }
                        if (StrEq598(*name, "length"))
                        {
                            unsigned int lenv;
                            int key;
                            MapNode598* it;
                            Map598* m;
                            Owner598* c_507 = *(Owner598* *)&owner;
                            if (c_507 == 0)
                            {
                                goto fail;
                            }
                            if (q->Next() != '(')
                            {
                                goto fail;
                            }
                            if (!q->ParseUInt(&lenv))
                            {
                                goto fail;
                            }
                            if (q->Next() != ')')
                            {
                                goto fail;
                            }
                            key = lenv;
                            m = &owner->lengths;
                            m->find(&it, &key);
                            if (it == m->hdr)
                            {
                                goto fail;
                            }
                            seq = &it->data;
                        }
                        else
                        {
                            ListNode598* head = q->list;
                            ListNode598* node = head->next;
                            HashNode598* res;
                            if (node == head)
                            {
                                goto fail;
                            }

                            do
                            {
                                Str598 tmp;
                                tmp.ctor(q->str);
                                node->map.find(&res, tmp);
                                tmp.dtor();
                                if (res != 0)
                                {
                                    break;
                                }
                                node = node->next;
                            }
                            while (node != head);
                            if (res == 0)
                            {
                                return false;
                            }
                            seq = &res->data;
                            if (seq == 0)
                            {
                                goto fail;
                            }
                        }
                        {
                            int n = seq->e - seq->b;
                            unsigned int k;
                            for (k = 0; k < count; k++)
                            {
                                float base = r->heights.e[-1];
                                if (rev)
                                {
                                    int i;
                                    for (i = n - 1; i >= 0; i--)
                                    {
                                        Piece598* last;
                                        r->pieces.push_back(seq->b[i]);
                                        last = r->pieces.e - 1;
                                        last->flag ^= 2;
                                        last->z += base - seq->he[-1];
                                        {
                                            int mod = p->mod;
                                            if ((unsigned int)(r->pieces.e - r->pieces.b) % mod == 0)
                                            {
                                                float t = base + seq->hb[i / mod] - seq->he[-1];
                                                hv->push_back(t);
                                            }
                                        }
                                        last = r->pieces.e - 1;
                                    }
                                }
                                else
                                {
                                    int i;
                                    for (i = 0; i < n; i++)
                                    {
                                        r->pieces.push_back(seq->b[i]);
                                        (r->pieces.e - 1)->z += base - seq->hb[0];
                                        {
                                            int mod = p->mod;
                                            if ((unsigned int)(r->pieces.e - r->pieces.b) % mod == 0)
                                            {
                                                float t = base + seq->hb[i / mod + 1] - seq->hb[0];
                                                hv->push_back(t);
                                            }
                                        }
                                    }
                                }
                            }
                            q = p;
                        }
                    }
                    else
                    {
                        unsigned int a, b;
                        float f1, f2, f3;
                        int kind;
                        if (tok != '<')
                        {
                            goto fail;
                        }
                        f1 = 0.0f;
                        f2 = 0.0f;
                        f3 = -1.0f;
                        kind = 0;
                        if (!q->ParseUInt(&a))
                        {
                            goto fail;
                        }
                        if (q->Next() != ',')
                        {
                            goto fail;
                        }
                        if (!q->ParseUInt(&b))
                        {
                            goto fail;
                        }
                        tok = q->Next();
                        if (tok == ',')
                        {
                            if (!q->ParseFloat(&f1))
                            {
                                goto fail;
                            }
                            tok = q->Next();
                            if (tok == ',')
                            {
                                if (!q->ParseFloat(&f2))
                                {
                                    goto fail;
                                }
                                tok = q->Next();
                            }
                        }
                        if (tok != '>')
                        {
                            goto fail;
                        }
                        tok = q->Next();
                        if (tok == ':')
                        {
                            do
                            {
                                tok = q->Next();
                                if (tok == 0x100 || tok == 0x101)
                                {
                                    q->pushback = tok;
                                    if (!q->ParseFloat(&f3))
                                    {
                                        goto fail;
                                    }
                                }
                                else
                                {
                                    Str598* name;
                                    if (tok != 0x102)
                                    {
                                        goto fail;
                                    }
                                    name = &q->str;
                                    if (StrEq598(*name, "pylon"))
                                    {
                                        kind = 1;
                                    }
                                    else
                                    {
                                        if (!StrEq598(*name, "end"))
                                        {
                                            goto fail;
                                        }
                                        kind = 2;
                                    }
                                }
                                tok = q->Next();
                            }
                            while (tok == ',');
                        }
                        q->pushback = tok;
                        if (count > 0)
                        {
                            Piece598 pc;
                            unsigned int k;
                            (pc.a) = a;
                            pc.flag = (unsigned char)b;
                            pc.c = f3;
                            pc.kind = kind;
                            for (k = count; k != 0; k--)
                            {
                                r->pieces.push_back(pc);
                                if ((unsigned int)(r->pieces.e - r->pieces.b) % q->mod == 0)
                                {
                                    float t = f1 + r->heights.e[-1];
                                    hv->push_back(t);
                                }
                                pc.z = f2 + r->heights.e[-1];
                            }
                        }
                    }
                }
                while (q->cur < q->end);
            }
        }
        while (p->cur < p->end);
    }
    finish:
    {
        unsigned int n = r->pieces.e - r->pieces.b;
        unsigned int m = hv->e - hv->b;
        unsigned int i;
        for (i = 0; i < n; i++)
        {
            r->pieces.b[i].z += height;
        }
        for (i = 0; i < m; i++)
        {
            hv->b[i] += height;
        }
    }
    return true;
    end_check:
    {
        unsigned int len = p->str.e - p->str.b;
        if (len == 3 && memcmp((p->str).b, "end", len) == 0)
        {
            if (p->Next() == 0)
            {
                goto finish;
            }
        }
    }
    fail:
    return false;
}
#pragma code_seg()
// submitted: noratheexplora
// fixes-bug: the piece-name hash lookup loop in the best draft destroys the temp string before constructing it and tests the uninitialised result before the first find (rotated loop); rewritten as construct tmp, node->map.find(&res, tmp), destroy tmp, stop when res != 0, else next node until the cached list head (return false); dead map copy removed
// improves: 0063EA50
