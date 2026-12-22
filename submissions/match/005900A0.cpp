//
#include <hash_map>
#include <map>
#include <vector>
#include <string>

class cSC4Simulator
{
public:
    char pad_0x00[0xc];
    long date;   // +0x0c
};
extern cSC4Simulator *gSimulator;   // 0x00B43DD8

class cIGZMessageTarget2
{
public:
    virtual bool QueryInterface(unsigned iid, void **out);
};

class cIGZMessageServer2
{
public:
    virtual void vfn_0x00();
    virtual void vfn_0x04();
    virtual void vfn_0x08();
    virtual void vfn_0x0C();
    virtual void vfn_0x10();
    virtual bool AddNotification(cIGZMessageTarget2 *target, unsigned messageId);   // +0x14
};
extern cIGZMessageServer2 *gMessageServer;   // 0x00B43CCC

// a sampled curve; Evaluate has the same shape as in 0x00593BE0 (integrated)
struct cCurve
{
    std::vector<float> samples;
    int unknown_0x0c, unknown_0x10, unknown_0x14, unknown_0x18;

    __forceinline float Evaluate(float position) const
    {
        int last = samples.size() - 1;
        const float *values = &samples[0];
        float result;
        if (last == 0)
            result = *values;
        else
        {
            float x = position * (float)(unsigned)last;
            float biased = (x - 0.5f) + 12582912.0f;
            int index = *reinterpret_cast<int *>(&biased) - 0x4b400000;
            int next = index + 1;
            if (x == (float)next)
                index = next;
            float fraction = x - (float)(unsigned)index;
            if (fraction > 0.0f)
                result = (values[index + 1] - values[index]) * fraction + values[index];
            else
                result = values[index];
        }
        return result;
    }
};

struct cMessageKey { unsigned type, id; };
struct cMessageKeyHash { size_t operator()(const cMessageKey &key) const { return key.type ^ key.id; } };
struct cMessageKeyEqual { bool operator()(const cMessageKey &a, const cMessageKey &b) const { return a.type == b.type && a.id == b.id; } };
struct cNamedKey { std::string name; cMessageKey key; };
struct cTriggerEntry { unsigned messageId; char pad_0x04[0xc]; };

typedef std::hash_multimap<std::string, int> cEffectNameMap;
typedef std::hash_map<cMessageKey, int, cMessageKeyHash, cMessageKeyEqual> cMessageEffectMap;
class cTriggerIndexMap
{
public:
    unsigned &operator[](const unsigned &messageId);   // 0x004F8D30
    char pad_0x00[0x14];
};

class cSC4EffectsCollection
{
public:
    virtual void vfn_0x00();
    virtual void vfn_0x04();
    virtual void vfn_0x08();
    virtual void vfn_0x0C();
    virtual void EndCollection();              // +0x10, 0x00407990

    cEffectNameMap effectNames;                // +0x04
    char pad_0x18[0xbc];
    cCurve defaultCurve;                       // +0xd4
    std::vector<cNamedKey> messageEffects;     // +0xf0
    std::vector<cTriggerEntry> triggers;       // +0xfc
    char pad_0x108[0x9ec];
};

class cIGZUnknown { public: virtual bool QueryInterface(unsigned iid, void **out); };
class cISC4EffectsManager : public cIGZUnknown {};
class cIGZSerializable : public cIGZUnknown {};
class cEffectMaps
{
public:
    virtual bool QueryInterface(unsigned iid, void **out);
    char pad_0x04[0x84];
};

class cSC4EffectsManager : public cISC4EffectsManager, public cIGZSerializable, public cIGZMessageTarget2, public cEffectMaps, public cSC4EffectsCollection
{
public:
    virtual void EndCollection();

    char pad_0xb88[0x12c];
    cCurve curve;                       // +0xcb4
    float curveValue;                   // +0xcd0
    char pad_0xcd4[0x2c];
    cMessageEffectMap messageMap;       // +0xd00
    cTriggerIndexMap triggerIndex;      // +0xd14
};
#pragma code_seg(".text$005900A0")
void cSC4EffectsManager::EndCollection()
{
    cSC4EffectsCollection::EndCollection();
    curve = defaultCurve;
    float position = (float)gSimulator->date * 0.25f;
    curveValue = curve.Evaluate(position);

    for (unsigned i = 0; i < messageEffects.size(); i++)
    {
        const cNamedKey &entry = messageEffects[i];
        std::pair<cEffectNameMap::iterator, cEffectNameMap::iterator> range = effectNames.equal_range(messageEffects[i].name);
        for (cEffectNameMap::iterator it = range.first; it != range.second; ++it)
            messageMap.insert(cMessageEffectMap::value_type(entry.key, (*it).second));
    }
    for (unsigned i = 0; i < triggers.size(); i++)
        triggerIndex[triggers[i].messageId] = i;
    cIGZMessageServer2 *server = gMessageServer;
    if (server)
    {
        for (unsigned i = 0; i < triggers.size(); i++)
            server->AddNotification(this, triggers[i].messageId);
    }
}
#pragma code_seg()


// submitted: noratheexplora; model Claude Opus 5.6
