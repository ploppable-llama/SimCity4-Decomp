#include <map>
#include <vector>
struct Agent_006B3570 {
    unsigned long id;
    unsigned long parent;
    unsigned long root;
    char pad_0xc[0x154 - 0xc];
    std::vector<unsigned> links;
    char pad_0x160[0x170 - 0x160];
    int registered;
};
typedef std::map<unsigned long, Agent_006B3570*> AgentMap_006B3570;
struct LinkList_006B3570 : std::vector<unsigned long> {
    LinkList_006B3570() {}
    __declspec(noinline) LinkList_006B3570(const LinkList_006B3570& o) : std::vector<unsigned long>(o) {}
};
typedef std::map<unsigned long, LinkList_006B3570> LinkMap_006B3570;
extern AgentMap_006B3570 g_agents_006B3570;
extern std::vector<unsigned long> g_agentIds_006B3570;
extern LinkMap_006B3570 g_links_006B3570;
#pragma code_seg(".text$006B3570")
bool __stdcall RegisterAgent_006B3570(Agent_006B3570* a)
{
    unsigned long id = a->id;
    if (g_agents_006B3570.find(id) == g_agents_006B3570.end())
    {
    g_agents_006B3570.insert(AgentMap_006B3570::value_type(id, a));
    g_agentIds_006B3570.push_back(id);
    a->registered++;
    int n = a->links.size();
    for (int i = 0; i < n; i++)
    {
        unsigned long other = a->links[i];
        LinkMap_006B3570::iterator it = g_links_006B3570.find(other);
        if (it == g_links_006B3570.end())
        {
            LinkMap_006B3570::value_type entry(other, LinkList_006B3570());
            g_links_006B3570.insert(entry);
            it = g_links_006B3570.find(other);
        }
        it->second.push_back(id);
    }
    AgentMap_006B3570::iterator j = g_agents_006B3570.begin(), end = g_agents_006B3570.end();
    a->root = id;
    for (; j != end; ++j)
    {
        if (j->second->parent == id)
            a->root = j->second->parent;
        if (j->second->root == a->parent)
            j->second->root = id;
    }
        return true;
    }
    return false;
}
#pragma code_seg()
// submitted: ploppable-llama; model claude-opus-5-5
