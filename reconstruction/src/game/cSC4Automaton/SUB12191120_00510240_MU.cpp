#include <vector>
struct AnimationKey_00510240 {
    unsigned type, group, instance;
    AnimationKey_00510240(const AnimationKey_00510240& key) : type(key.type), group(key.group), instance(key.instance) {}
};
struct Instance_00510240;
struct cSC4Automaton_00510240 {
    char pad_0x00[0x110];
    std::vector<Instance_00510240 *> instances;
    AnimationKey_00510240 animation;
    void FUN_0050e620_00510240(Instance_00510240 *instance, AnimationKey_00510240 *key);
    bool PlayAnim(unsigned offset);
};
#pragma code_seg(".text$00510240")
bool cSC4Automaton_00510240::PlayAnim(unsigned offset)
{
    AnimationKey_00510240 key(animation);
    if (animation.instance != 0 && !instances.empty())
    {
        key.instance += offset;
        FUN_0050e620_00510240(instances[0], &key);
    }
    return true;
}
#pragma code_seg()
// submitted: noratheexplora; model GPT-6
