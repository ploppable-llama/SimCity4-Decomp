//@@block 00749AF0
#include <list>
#define VP_(a,b) a##b
#define VP(a,b) VP_(a,b)
#define V1 virtual void VP(vslot,__COUNTER__)();
#define V4 V1 V1 V1 V1
#define V16 V4 V4 V4 V4
#define V64 V16 V16 V16 V16
struct Rc990 { int x0, y0, x1, y1; };
struct AshRegion990 { Rc990 rect; unsigned age; unsigned timer; };
extern unsigned g_ashLife990;
extern unsigned g_ashTick990;
struct Terrain990 {
  V64 V4 virtual void f68(int, int, Rc990*, int);
  char pad[0x1b0 - 4]; std::list<AshRegion990> ashRegions;
  void Remove7409b0(const Rc990&, int);
  void AssignSurfaceTexturesAndColors(Rc990*);
  void TickVolcanicAshRegions(int dt);
};
__forceinline void Grow990(Rc990& b, const Rc990& r) {
  if (r.x0 < b.x0) b.x0 = r.x0;
  if (r.y0 < b.y0) b.y0 = r.y0;
  if (r.x1 > b.x1) b.x1 = r.x1;
  if (r.y1 > b.y1) b.y1 = r.y1;
}
#pragma code_seg(".text$00749AF0")
void Terrain990::TickVolcanicAshRegions(int dt)
{
    if (ashRegions.empty())
        return;
    Rc990 b;
    b.x0 = b.y0 = 0x7fffffff;
    b.x1 = b.y1 = 0x80000000;
    for (std::list<AshRegion990>::iterator it = ashRegions.begin(); it != ashRegions.end();)
    {
        AshRegion990 &r = *it;
        r.age += dt;
        if (r.age >= g_ashLife990)
        {
            Grow990(b, r.rect);
            Remove7409b0(r.rect, 0x400);
            ashRegions.erase(it++);
        }
        else
        {
            r.timer += dt;
            if (r.timer >= g_ashTick990)
            {
                r.timer = 0;
                Grow990(b, r.rect);
            }
            ++it;
        }
    }
    if (b.x0 <= b.x1 && b.y0 <= b.y1)
    {
        AssignSurfaceTexturesAndColors(&b);
        f68(0, 0, &b, 0);
    }
}
#pragma code_seg()
// submitted: noratheexplora; model Claude Opus 5.5
