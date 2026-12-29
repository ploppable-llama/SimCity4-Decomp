// cSC4RigidBodySimulator2D: tests one body against the immovable objects of a cell (called twice by 0x005BAF30). Classes as there.
#include <vector>
#include <algorithm>
#include <math.h>
#pragma intrinsic(fabs)
struct Vec2
{
    float x, y;
    Vec2() {}
    Vec2(float px, float py) : x(px), y(py) {}
    Vec2(const Vec2 &o) : x(o.x), y(o.y) {}
    Vec2 &operator=(const Vec2 &o) { x = o.x; y = o.y; return *this; }
    Vec2 operator-(const Vec2 &o) const { return Vec2(x - o.x, y - o.y); }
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
    float Bottom() const { return height - halfHeight; }
    float Top() const { return height + halfHeight; }
};
bool FindContact(Body *a, Body *b, Vec2 *normal, Vec2 *point);                       // 0x5ba2f0
void ApplyImpulse(Body *a, Body *b, Vec2 *normal, Vec2 *point, Vec2 *impulse);       // 0x5ba890
class cSC4RigidBodySimulator2D
{
public:
    void CollideWithObstacles(unsigned int cell, Body *body, std::vector<Body *> *obstacles);
};
bool IsCollisionCell(unsigned int key, unsigned int rangeA, unsigned int rangeB);   // 0x5ba010
// Bounding box test; the caller 0x005BAF30 makes the same one, in the same order, for two moving bodies.
inline bool Overlaps(const Body *body, const Body *obstacle)
{
    Vec2 delta = obstacle->position - body->position;
    return fabs(delta.x) <= obstacle->extent.x + body->extent.x
        && fabs(delta.y) <= obstacle->extent.y + body->extent.y
        && fabs(body->height - obstacle->height) <= obstacle->halfHeight + body->halfHeight;
}
#pragma code_seg(".text$005BAB40")
void cSC4RigidBodySimulator2D::CollideWithObstacles(unsigned int cell, Body *body, std::vector<Body *> *obstacles)
{
    for (std::vector<Body *>::iterator it = obstacles->begin(), last = obstacles->end(); it != last; ++it)
    {
        Body *obstacle = *it;
        if (Overlaps(body, obstacle)
            && IsCollisionCell(cell, body->cellRange, obstacle->cellRange))
        {
            Vec2 normal(0.0f, 0.0f);
            Vec2 point(0.0f, 0.0f);
            if (FindContact(body, obstacle, &normal, &point))
            {
                Vec2 impulse(0.0f, 0.0f);
                ApplyImpulse(body, obstacle, &normal, &point, &impulse);
                Vec3 contact(point.x, (std::max(body->Bottom(), obstacle->Bottom()) + std::min(body->Top(), obstacle->Top())) * 0.5f, point.y);
                body->contacts++;
                obstacle->contacts++;
                body->contactPoint = obstacle->contactPoint = contact;
                body->contactNormal = obstacle->contactNormal = normal;
            }
        }
    }
}
#pragma code_seg()
// submitted: noratheexplora; model Claude Opus 5.6
