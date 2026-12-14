struct ZoneRect {
    int x0, y0, x1, y1;
    void* vt10; unsigned n14; int m18, m1c; void** arr20;
};
struct ZoneNode { ZoneNode* next; ZoneNode* prev; };
struct ZoneList { ZoneNode* node; };
struct ZoneRef { virtual void v0(); virtual void v1(); virtual void Release(); };
extern void* PTR_FUN_00a86364;
extern "C" void* FUN_0090cf54(unsigned);
extern "C" void FUN_0090cf63(void*);
extern "C" void FUN_005e5620(void*);
struct ZoneDev {
    char pad0[0x9a]; char b9a; char pad9b[0xa4 - 0x9b];
    ZoneRect* ra4; char pada8[0xcc - 0xa8];
    int cc; int d0;
    unsigned char DrawStreet(int x0, int y0, int x1, int y1, int k);
    short CreateLot(int x, int y, int a, int b, ZoneList* list, ZoneRef** ref);
    void SimpleParcellize(int every);
};
#pragma code_seg(".text$0072E9B0")
void ZoneDev::SimpleParcellize(int every)
{
    ZoneRect* r = ra4;
    int x, y;
    char fx, fy;
    switch (cc)
    {
    case 0:
        if (d0 == 3)
        {
            x = r->x0;
            y = r->y0;
            fx = 1;
            fy = 1;
        }
        else
        {
            x = r->x1;
            y = r->y0;
            fx = 0;
            fy = 1;
        }
        break;
    case 1:
        x = r->x1;
        fx = 0;
    side:
        if (d0 == 0)
        {
            y = r->y0;
            fy = 1;
            break;
        }
        goto bottom;
    case 2:
        if (d0 == 3)
        {
            x = r->x0;
            y = r->y1;
            fx = 1;
            fy = 0;
            break;
        }
        x = r->x1;
        fx = 0;
    bottom:
        y = r->y1;
        fy = 0;
        break;
    case 3:
        x = r->x0;
        fx = 1;
        goto side;
    default:
        x = every;
        y = every;
        break;
    }
    if (b9a)
    {
        int cnt = 0;
        while (r->x0 <= x && x <= r->x1)
        {
            if (cnt >= every && x - r->x0 >= 2 && r->x1 - x >= 2)
            {
                cnt = 0;
                DrawStreet(x, r->y0, x, r->y1, 0);
            }
            else
                cnt++;
            if (fx)
                x++;
            else
                x--;
        }
        cnt = 0;
        int yy = y;
        while (r->y0 <= yy && yy <= r->y1)
        {
            if (cnt >= every && yy - r->y0 >= 2 && r->y1 - yy >= 2)
            {
                cnt = 0;
                DrawStreet(r->x0, yy, r->x1, yy, 0);
            }
            else
                cnt++;
            if (fy)
                yy++;
            else
                yy--;
        }
    }
    for (int ix = r->x0; ix <= r->x1; ix++)
    {
        for (int iy = r->y0; iy <= r->y1; iy++)
        {
            ZoneRef* ref = 0;
            ZoneNode* head = (ZoneNode*)FUN_0090cf54(0xc);
            head->next = head;
            head->prev = head;
            ZoneList list;
            list.node = head;
            CreateLot(ix, iy, 1, 1, &list, &ref);
            if (ref)
                ref->Release();
            ZoneNode* n = head->next;
            while (n != head)
            {
                ZoneNode* t = n;
                n = n->next;
                FUN_0090cf63(t);
            }
            head->next = head;
            head->prev = head;
            FUN_0090cf63(head);
        }
    }
    ZoneRect* q = ra4;
    if (q)
    {
        q->vt10 = &PTR_FUN_00a86364;
        if (q->arr20)
        {
            for (unsigned i = 0; i < q->n14; i++)
                FUN_005e5620(q->arr20[i]);
            FUN_005e5620(q->arr20);
        }
        FUN_005e5620(q);
        ra4 = 0;
        return;
    }
    ra4 = 0;
}
#pragma code_seg()
// submitted: noratheexplora
// improves: 0072E9B0
// cleaner: clean rewrite of the bug-fixed draft: real types, plain switch with two shared labels, explicit list head, no W_prmw/c_ copies/nested scope scaffolding
