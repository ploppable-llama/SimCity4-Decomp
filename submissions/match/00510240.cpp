#include <vector>
struct AnimationKey {
    unsigned type, group, instance;
    AnimationKey(const AnimationKey& key) : type(key.type), group(key.group), instance(key.instance) {}
};
struct Instance;
struct cSC4Automaton {
    char pad_0x00[0x110];
    std::vector<Instance *> instances;
    AnimationKey animation;
    void FUN_0050e620(Instance *instance, AnimationKey *key);
    bool PlayAnim(unsigned offset);
};
#pragma code_seg(".text$00510240")
bool cSC4Automaton::PlayAnim(unsigned offset)
{
    AnimationKey key(animation);
    if (animation.instance != 0 && !instances.empty())
    {
        key.instance += offset;
        FUN_0050e620(instances[0], &key);
    }
    return true;
}
#pragma code_seg()
// submitted: noratheexplora; model GPT-6
