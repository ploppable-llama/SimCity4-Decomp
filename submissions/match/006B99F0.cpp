#include <list>
struct cSC4Effect {
    void Tick(int dt);   // 0x6bcf20
    bool IsFinished();   // 0x6bae30
};
struct cSC4EffectList {
    char pad[0x30];
    std::list<cSC4Effect*> effects;
    void RemoveEffect(cSC4Effect* e, bool destroy); // 0x6b9600
    void Update(int dt);
};
// @place 006B99F0 ?Update@cSC4EffectList@@QAEXH@Z
void cSC4EffectList::Update(int dt)
{
    std::list<cSC4Effect*> finished;
    std::list<cSC4Effect*>::iterator it;
    for (it = effects.begin(); it != effects.end(); ++it) {
        cSC4Effect* e = *it;
        e->Tick(dt);
        if (e->IsFinished())
            finished.push_back(e);
    }
    if (!finished.empty()) {
        for (it = finished.begin(); it != finished.end(); ++it)
            RemoveEffect(*it, true);
        finished.clear();
    }
}
// submitted: noratheexplora
