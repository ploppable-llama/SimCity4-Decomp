// flags: vc70
struct GraphInst { int handle; unsigned char active; char pad_0x05[3]; char *nodes; };
struct InstanceList { GraphInst **slots; short count; int *nodeOffsets; };
struct Graph
{
    short id;                           // 0x00
    short maxInstances;                 // 0x02
    int pad_0x04;
    int event;                          // 0x08  event the graph answers to
    void *nodes;                        // 0x0c
    InstanceList *instances;            // 0x10
};
struct GraphV8 : Graph { int linkCount; int rootCount; };
struct ModuleBank
{
    char pad_0x00[2];
    signed char version;                // 0x02  8 and up: graphs are GraphV8
    char pad_0x03[9];
    int graphCount;                     // 0x0c
    void *graphs;                       // 0x10
    short id;                           // 0x14
};
struct TriggerRef { short sourceBankId; short graphId; int nodeId; short bankId; short pad_0x0a; unsigned short graph; unsigned short node; };
struct EventList { int *events; short count; };
struct Event { short paramCount; short pad_0x02; void *params; EventList start; EventList change; EventList stop; };
struct Project { char pad_0x00[0x14]; TriggerRef *triggers; Event *events; };
struct EventNode { char pad_0x00[0x10]; int triggered; };
extern ModuleBank **DAT_00b508a4;
extern Project *DAT_00b508a0;
int __cdecl SNDAEMSI_createinstance(ModuleBank *bank, Graph *graph, int handle);
#pragma code_seg(".text$00865A00")
// Starts, changes or stops (kind 0, 1, 2) every graph bound to an event. Returns 0 or more on success,
// -8 if there was nothing to do, or the error of a graph instance that could not be created.
int __cdecl FUN_00865a00(int event, int kind, int handle)
{
    int result = -8;
    int status = 0;
    Event *events = &DAT_00b508a0->events[event];
    EventList *list;
    if (kind == 0)
        list = &events->start;
    else if (kind == 1)
        list = &events->change;
    else
        list = &events->stop;
    if (list == 0)
        return -8;
    for (int i = 0; i < list->count; i++)
    {
        TriggerRef *ref = &DAT_00b508a0->triggers[list->events[i]];
        int slot;
        for (slot = 0; 16 > slot; slot++)
        {
            if (DAT_00b508a4[slot] && DAT_00b508a4[slot]->id == ref->bankId)
                break;
        }
        if (slot >= 16)
            continue;
        ModuleBank *bank = DAT_00b508a4[slot];
        Graph *graph;
        if (bank->version >= 8)
            graph = &((GraphV8 *)bank->graphs)[ref->graph];
        else
            graph = &((Graph *)bank->graphs)[ref->graph];
        int k;
        if (graph->event == event)
        {
            if (ref->node == 0)
            {
                if (kind != 0)
                    continue;
                status = SNDAEMSI_createinstance(bank, graph, handle);
                if (status < 0)
                    continue;
                result = status;
                for (k = 0; k < graph->maxInstances; k++)
                {
                    GraphInst *inst = graph->instances->slots[k];
                    if (inst && inst->handle == handle)
                    {
                        ((EventNode *)(inst->nodes + graph->instances->nodeOffsets[ref->node]))->triggered = 1;
                        inst->active = 1;
                    }
                }
            }
            else
            {
                for (k = 0; k < graph->maxInstances; k++)
                {
                    GraphInst *inst = graph->instances->slots[k];
                    if (inst && inst->handle == handle)
                    {
                        ((EventNode *)(inst->nodes + graph->instances->nodeOffsets[ref->node]))->triggered = 1;
                        inst->active = 1;
                        result = 0;
                    }
                }
            }
        }
        else
        {
            for (k = 0; k < graph->maxInstances; k++)
            {
                GraphInst *inst = graph->instances->slots[k];
                if (inst)
                {
                    ((EventNode *)(inst->nodes + graph->instances->nodeOffsets[ref->node]))->triggered = 1;
                    inst->active = 1;
                    result = 0;
                }
            }
        }
    }
    if (result < 0 && status < 0)
        result = status;
    return result;
}
#pragma code_seg()
// submitted: alfrothull; model claude-opus-5-6
