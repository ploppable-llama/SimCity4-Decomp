// flags: vc70
struct GraphInst { int handle; char active; char pad_0x05[3]; char *nodes; };
struct InstanceList { GraphInst **slots; short count; int *nodeOffsets; };
struct Graph { short pad_0x00; short maxInstances; char pad_0x04[0xc]; InstanceList *instances; };
struct GraphV8 : Graph { char pad_0x14[8]; };
struct ModuleBank { char pad_0x00[2]; char version; char pad_0x03[0xd]; void *graphs; short id; };
struct ControlRef { int min; int max; short sourceBankId; short graphId; int nodeId; short bankId; short pad_0x12; unsigned short graph; unsigned short node; };
struct Global { int *controls; short controlCount; };
struct Project { char pad_0x00[0xe]; short globalCount; ControlRef *controls; char pad_0x14[8]; Global *globals; };
extern char DAT_00b50a78;
extern Project *DAT_00b508a0;
extern ModuleBank **DAT_00b508a4;
extern int *DAT_00b508ac;
// Clamps a global controller value, writes it into the nodes it drives in every instance of their graphs and stores it.
#pragma code_seg(".text$00865740")
int __cdecl SNDAEMSI_setglobal(int index, int value)
{
    int i, j, k;
    if (!DAT_00b50a78)
        return -10;
    if (index >= DAT_00b508a0->globalCount)
        return -8;
    Global *global = &DAT_00b508a0->globals[index];
    for (i = 0; i < global->controlCount; i++)
    {
        ControlRef *control = &DAT_00b508a0->controls[global->controls[i]];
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
            for (k = 0; k < graph->maxInstances; k++)
            {
                GraphInst *inst = graph->instances->slots[k];
                if (inst)
                {
                    *(int *)(inst->nodes + graph->instances->nodeOffsets[control->node] + 0x10) = value;
                    inst->active = 1;
                }
            }
        }
    }
    DAT_00b508ac[index] = value;
    return 0;
}
#pragma code_seg()
// submitted: alfrothull; model claude-opus-5-6
