//@@block 005BAF30
#include <hash_map>
#include <list>
#include <vector>
#include <algorithm>
extern "C" double fabs(double);
extern "C" double sqrt(double);
#pragma intrinsic(fabs, sqrt)
struct Vec2
{
    float x, y;
    Vec2() {}
    Vec2(float px, float py) : x(px), y(py) {}
    Vec2(const Vec2 &o) : x(o.x), y(o.y) {}
    Vec2 &operator=(const Vec2 &o) { x = o.x; y = o.y; return *this; }
    Vec2 operator-(const Vec2 &o) const { return Vec2(x - o.x, y - o.y); }
    Vec2 operator+(const Vec2 &o) const { return Vec2(x + o.x, y + o.y); }
    Vec2 operator*(float f) const { return Vec2(x * f, y * f); }
    float Length() const { return (float)sqrt(x * x + y * y); }
};
struct Vec3
{
    float x, y, z;
    Vec3(float px, float py, float pz) : x(px), y(py), z(pz) {}
    Vec3 &operator=(const Vec3 &o) { x = o.x; y = o.y; z = o.z; return *this; }
};
struct Body
{
    Vec2 position;            // +0x0
    Vec2 velocity;            // +0x8
    float height;             // +0x10
    char pad_0x14[0x14];
    float halfHeight;         // +0x28
    char pad_0x2c[0x1c];
    Vec3 contactPoint;        // +0x48
    Vec2 contactNormal;       // +0x54
    int contacts;             // +0x5c
    Vec2 extent;              // +0x60
    int field_0x68;
    float cosine, sine;       // +0x6c
    int field_0x74;
    unsigned int cellRange;   // +0x78, column in the high half, row in the low half
    Vec2 ToWorld(const Vec2 &v) const { return position + Vec2(cosine * v.x - v.y * sine, v.x * sine + cosine * v.y); }
};
bool FindContact(Body *a, Body *b, Vec2 *normal, Vec2 *point);                       // 0x5ba2f0
void ApplyImpulse(Body *a, Body *b, Vec2 *normal, Vec2 *point, Vec2 *impulse);       // 0x5ba890
void RelativeVelocity(Vec2 *out, Body *a, Body *b, Vec2 *point);                     // 0x5ba180
void RelativeMomentum(Vec2 *out, Body *a, Body *b, Vec2 *point);                     // 0x5ba210
struct Cell
{
    std::vector<Body *> bodies;
    std::vector<Body *> field_0xc;
    std::vector<Body *> field_0x18;
};
struct Joint
{
    Body *a, *b;
    Vec2 anchorA, anchorB;
    float slack;           // +0x18
    float breakLimit;      // +0x1c
};
typedef std::hash_map<unsigned int, Cell> CellMap;
class cSC4RigidBodySimulator2D
{
public:
    void Collide();   // name guessed: collision and joint pass
    void CollideWithObstacles(unsigned int cell, Body *body, std::vector<Body *> *obstacles);   // 0x5bab40
    char pad_0x0[0xc];
    std::list<Joint> joints;   // +0xc
    CellMap cells;             // +0x10
};
#pragma code_seg(".text$005BAF30")
void cSC4RigidBodySimulator2D::Collide()
{
    for (CellMap::iterator it = cells.begin(); it != cells.end(); ++it)
    {
        unsigned int key = (*it).first;
        std::vector<Body *>::iterator last = (*it).second.bodies.end();
        for (std::vector<Body *>::iterator first = (*it).second.bodies.begin(); first != last; ++first)
        {
            Body *a = *first;
            for (std::vector<Body *>::iterator second = first + 1; second != last; ++second)
            {
                Body *b = *second;
                Vec2 delta = b->position - a->position;
                if (fabs(delta.x) <= b->extent.x + a->extent.x
                    && fabs(delta.y) <= b->extent.y + a->extent.y
                    && fabs(a->height - b->height) <= b->halfHeight + a->halfHeight
                    && key == std::max(a->cellRange & 0xffff0000, b->cellRange & 0xffff0000) + std::max(a->cellRange & 0xffff, b->cellRange & 0xffff))
                {
                    Vec2 normal(0.0f, 0.0f);
                    Vec2 point(0.0f, 0.0f);
                    if (FindContact(a, b, &normal, &point))
                    {
                        Vec2 impulse(0.0f, 0.0f);
                        ApplyImpulse(a, b, &normal, &point, &impulse);
                        float middle = (std::max(a->height - a->halfHeight, b->height - b->halfHeight) + std::min(a->height + a->halfHeight, b->halfHeight + b->height)) * 0.5f;
                        a->contacts++;
                        b->contacts++;
                        a->contactPoint = b->contactPoint = Vec3(point.x, middle, point.y);
                        a->contactNormal = b->contactNormal = normal;
                    }
                }
            }
            CollideWithObstacles(key, a, &(*it).second.field_0xc);
            CollideWithObstacles(key, a, &(*it).second.field_0x18);
        }
    }
    std::list<Joint>::iterator last = joints.end();
    for (std::list<Joint>::iterator joint = joints.begin(); joint != last;)
    {
        Body *a = (*joint).a;
        Body *b = (*joint).b;
        Vec2 pointA = a->ToWorld((*joint).anchorA);
        Vec2 pointB = b->ToWorld((*joint).anchorB);
        Vec2 delta = pointB - pointA;
        if ((float)fabs(delta.Length()) > (*joint).slack)
        {
            Vec2 middle = (pointB + pointA) * 0.5f;
            Vec2 velocity;
            RelativeVelocity(&velocity, a, b, &middle);
            if (velocity.x * delta.x + delta.y * velocity.y >= 0.0f)
            {
                if (velocity.Length() > 1e-5f)
                {
                    Vec2 impulse(0.0f, 0.0f);
                    ApplyImpulse(a, b, &delta, &middle, &impulse);
                }
                Vec2 strain;
                RelativeMomentum(&strain, a, b, &middle);
                if (strain.Length() > (*joint).breakLimit)
                {
                    joint = joints.erase(joint);
                    continue;
                }
            }
        }
        ++joint;
    }
}
#pragma code_seg()
// submitted: noratheexplora; model Claude Opus 5.6
// improves: 005BAF30
