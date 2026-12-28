// flags: vc70
struct GraphInst { int handle; char active; char pad_0x05[3]; char *nodes; };
struct InstanceList { GraphInst **slots; short count; int *nodeOffsets; };
struct Graph { short pad_0x00; short maxInstances; int pad_0x04; int event; int pad_0x0c; InstanceList *instances; };
struct GraphV8 : Graph { char pad_0x14[8]; };
struct ModuleBank { char pad_0x00[2]; char version; char pad_0x03[0xd]; void *graphs; short id; };
struct ControlRef { int min; int max; short sourceBankId; short graphId; int nodeId; short bankId; short pad_0x12; unsigned short graph; unsigned short node; };
struct Param { int *controls; short controlCount; };
struct EventList { int *events; short count; };
struct Event { short paramCount; short pad_0x02; Param *params; EventList start; EventList change; EventList stop; };
struct Project { char pad_0x00[0x10]; ControlRef *controls; int pad_0x14; Event *events; };
extern Project *DAT_00b508a0;
extern ModuleBank **DAT_00b508a4;
// Clamps an event parameter and writes it into the graph nodes it drives: in graphs of this event only for the
// instance with this handle, in other graphs for every instance. Returns 0 if an instance took it, else -8.
#pragma code_seg(".text$00865880")
int __cdecl FUN_00865880(int value, int event, int index, int handle)
{
    int i, j, k;
    int result = -8;
    Param *param = &DAT_00b508a0->events[event].params[index];
    for (i = 0; i < param->controlCount; i++)
    {
        ControlRef *control = &DAT_00b508a0->controls[param->controls[i]];
        if (value > control->max)
            value = control->max;
        else if (value < control->min)
            value = control->min;
        for (j = 0; 16 > j; j++)
        {
            if (DAT_00b508a4[j] && DAT_00b508a4[j]->id == control->bankId)
                break;
        }
        if (j < 16)
        {
            Graph *graph;
            ModuleBank *bank = DAT_00b508a4[j];
            if (bank->version >= 8)
                graph = &((GraphV8 *)bank->graphs)[control->graph];
            else
                graph = &((Graph *)bank->graphs)[control->graph];
            if (graph->event == event)
            {
                for (k = 0; k < graph->maxInstances; k++)
                {
                    GraphInst *inst = graph->instances->slots[k];
                    if (inst && inst->handle == handle)
                    {
                        *(int *)(inst->nodes + graph->instances->nodeOffsets[control->node] + 0x10) = value;
                        inst->active = 1;
                        result = 0;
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
                        *(int *)(inst->nodes + graph->instances->nodeOffsets[control->node] + 0x10) = value;
                        inst->active = 1;
                        result = 0;
                    }
                }
            }
        }
    }
    return result;
}
#pragma code_seg()
// submitted: alfrothull; model claude-opus-5-6
