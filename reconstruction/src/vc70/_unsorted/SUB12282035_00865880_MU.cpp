// flags: vc70
// Origin: probably EA's sound library (SNDSYS/AEMS); probable Mac name SNDAEMSI_stuffparam (from a fuzzy name map).
struct GraphInst_00865880 { int handle; char active; char pad_0x05[3]; char *nodes; };
struct InstanceList_00865880 { GraphInst_00865880 **slots; short count; int *nodeOffsets; };
struct Graph_00865880 { short pad_0x00; short maxInstances; int pad_0x04; int event; int pad_0x0c; InstanceList_00865880 *instances; };
struct GraphV8_00865880 : Graph_00865880 { char pad_0x14[8]; };
struct ModuleBank_00865880 { char pad_0x00[2]; char version; char pad_0x03[0xd]; void *graphs; short id; };
struct ControlRef_00865880 { int min; int max; short sourceBankId; short graphId; int nodeId; short bankId; short pad_0x12; unsigned short graph; unsigned short node; };
struct Param_00865880 { int *controls; short controlCount; };
struct EventList_00865880 { int *events; short count; };
struct Event_00865880 { short paramCount; short pad_0x02; Param_00865880 *params; EventList_00865880 start; EventList_00865880 change; EventList_00865880 stop; };
struct Project_00865880 { char pad_0x00[0x10]; ControlRef_00865880 *controls; int pad_0x14; Event_00865880 *events; };
extern Project_00865880 *DAT_00b508a0_00865880;
extern ModuleBank_00865880 **DAT_00b508a4_00865880;
// Clamps an event parameter and writes it into the graph nodes it drives: in graphs of this event only for the
// instance with this handle, in other graphs for every instance. Returns 0 if an instance took it, else -8.
#pragma code_seg(".text$00865880")
int __cdecl FUN_00865880(int value, int event, int index, int handle)
{
    int i, j, k;
    int result = -8;
    Param_00865880 *param = &DAT_00b508a0_00865880->events[event].params[index];
    for (i = 0; i < param->controlCount; i++)
    {
        ControlRef_00865880 *control = &DAT_00b508a0_00865880->controls[param->controls[i]];
        if (value > control->max)
            value = control->max;
        else if (value < control->min)
            value = control->min;
        for (j = 0; 16 > j; j++)
        {
            if (DAT_00b508a4_00865880[j] && DAT_00b508a4_00865880[j]->id == control->bankId)
                break;
        }
        if (j < 16)
        {
            Graph_00865880 *graph;
            ModuleBank_00865880 *bank = DAT_00b508a4_00865880[j];
            if (bank->version >= 8)
                graph = &((GraphV8_00865880 *)bank->graphs)[control->graph];
            else
                graph = &((Graph_00865880 *)bank->graphs)[control->graph];
            if (graph->event == event)
            {
                for (k = 0; k < graph->maxInstances; k++)
                {
                    GraphInst_00865880 *inst = graph->instances->slots[k];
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
                    GraphInst_00865880 *inst = graph->instances->slots[k];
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
