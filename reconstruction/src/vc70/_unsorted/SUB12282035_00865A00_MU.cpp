// flags: vc70
// Origin: probably EA's sound library (SNDSYS/AEMS); probable Mac name SNDAEMSI_stufftrigger (from a fuzzy name map).
struct GraphInst_00865A00 { int handle; unsigned char active; char pad_0x05[3]; char *nodes; };
struct InstanceList_00865A00 { GraphInst_00865A00 **slots; short count; int *nodeOffsets; };
struct Graph_00865A00
{
    short id;                           // 0x00
    short maxInstances;                 // 0x02
    int pad_0x04;
    int event;                          // 0x08  event the graph answers to
    void *nodes;                        // 0x0c
    InstanceList_00865A00 *instances;            // 0x10
};
struct GraphV8_00865A00 : Graph_00865A00 { int linkCount; int rootCount; };
struct ModuleBank_00865A00
{
    char pad_0x00[2];
    signed char version;                // 0x02  8 and up: graphs are GraphV8
    char pad_0x03[9];
    int graphCount;                     // 0x0c
    void *graphs;                       // 0x10
    short id;                           // 0x14
};
struct TriggerRef_00865A00 { short sourceBankId; short graphId; int nodeId; short bankId; short pad_0x0a; unsigned short graph; unsigned short node; };
struct EventList_00865A00 { int *events; short count; };
struct Event_00865A00 { short paramCount; short pad_0x02; void *params; EventList_00865A00 start; EventList_00865A00 change; EventList_00865A00 stop; };
struct Project_00865A00 { char pad_0x00[0x14]; TriggerRef_00865A00 *triggers; Event_00865A00 *events; };
struct EventNode_00865A00 { char pad_0x00[0x10]; int triggered; };
extern ModuleBank_00865A00 **DAT_00b508a4_00865A00;
extern Project_00865A00 *DAT_00b508a0_00865A00;
int __cdecl SNDAEMSI_createinstance_00865A00(ModuleBank_00865A00 *bank, Graph_00865A00 *graph, int handle);
#pragma code_seg(".text$00865A00")
// Starts, changes or stops (kind 0, 1, 2) every graph bound to an event. Returns 0 or more on success,
// -8 if there was nothing to do, or the error of a graph instance that could not be created.
int __cdecl FUN_00865a00_00865A00(int event, int kind, int handle)
{
    int result = -8;
    int status = 0;
    Event_00865A00 *events = &DAT_00b508a0_00865A00->events[event];
    EventList_00865A00 *list;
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
        TriggerRef_00865A00 *ref = &DAT_00b508a0_00865A00->triggers[list->events[i]];
        int slot;
        for (slot = 0; 16 > slot; slot++)
        {
            if (DAT_00b508a4_00865A00[slot] && DAT_00b508a4_00865A00[slot]->id == ref->bankId)
                break;
        }
        if (slot >= 16)
            continue;
        ModuleBank_00865A00 *bank = DAT_00b508a4_00865A00[slot];
        Graph_00865A00 *graph;
        if (bank->version >= 8)
            graph = &((GraphV8_00865A00 *)bank->graphs)[ref->graph];
        else
            graph = &((Graph_00865A00 *)bank->graphs)[ref->graph];
        int k;
        if (graph->event == event)
        {
            if (ref->node == 0)
            {
                if (kind != 0)
                    continue;
                status = SNDAEMSI_createinstance_00865A00(bank, graph, handle);
                if (status < 0)
                    continue;
                result = status;
                for (k = 0; k < graph->maxInstances; k++)
                {
                    GraphInst_00865A00 *inst = graph->instances->slots[k];
                    if (inst && inst->handle == handle)
                    {
                        ((EventNode_00865A00 *)(inst->nodes + graph->instances->nodeOffsets[ref->node]))->triggered = 1;
                        inst->active = 1;
                    }
                }
            }
            else
            {
                for (k = 0; k < graph->maxInstances; k++)
                {
                    GraphInst_00865A00 *inst = graph->instances->slots[k];
                    if (inst && inst->handle == handle)
                    {
                        ((EventNode_00865A00 *)(inst->nodes + graph->instances->nodeOffsets[ref->node]))->triggered = 1;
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
                GraphInst_00865A00 *inst = graph->instances->slots[k];
                if (inst)
                {
                    ((EventNode_00865A00 *)(inst->nodes + graph->instances->nodeOffsets[ref->node]))->triggered = 1;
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
