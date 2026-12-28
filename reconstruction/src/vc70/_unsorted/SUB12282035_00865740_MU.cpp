// flags: vc70
// Origin: probably EA's sound library (SNDSYS/AEMS); probable Mac name SNDAEMSI_setglobal (from a fuzzy name map).
struct GraphInst_00865740 { int handle; char active; char pad_0x05[3]; char *nodes; };
struct InstanceList_00865740 { GraphInst_00865740 **slots; short count; int *nodeOffsets; };
struct Graph_00865740 { short pad_0x00; short maxInstances; char pad_0x04[0xc]; InstanceList_00865740 *instances; };
struct GraphV8_00865740 : Graph_00865740 { char pad_0x14[8]; };
struct ModuleBank_00865740 { char pad_0x00[2]; char version; char pad_0x03[0xd]; void *graphs; short id; };
struct ControlRef_00865740 { int min; int max; short sourceBankId; short graphId; int nodeId; short bankId; short pad_0x12; unsigned short graph; unsigned short node; };
struct Global { int *controls; short controlCount; };
struct Project_00865740 { char pad_0x00[0xe]; short globalCount; ControlRef_00865740 *controls; char pad_0x14[8]; Global *globals; };
extern char DAT_00b50a78_00865740;
extern Project_00865740 *DAT_00b508a0_00865740;
extern ModuleBank_00865740 **DAT_00b508a4_00865740;
extern int *DAT_00b508ac_00865740;
// Clamps a global controller value, writes it into the nodes it drives in every instance of their graphs and stores it.
#pragma code_seg(".text$00865740")
int __cdecl SNDAEMSI_setglobal_00865740(int index, int value)
{
    int i, j, k;
    if (!DAT_00b50a78_00865740)
        return -10;
    if (index >= DAT_00b508a0_00865740->globalCount)
        return -8;
    Global *global = &DAT_00b508a0_00865740->globals[index];
    for (i = 0; i < global->controlCount; i++)
    {
        ControlRef_00865740 *control = &DAT_00b508a0_00865740->controls[global->controls[i]];
        if (value > control->max)
            value = control->max;
        else if (value < control->min)
            value = control->min;
        for (j = 0; 16 > j; j++)
        {
            if (DAT_00b508a4_00865740[j] && DAT_00b508a4_00865740[j]->id == control->bankId)
                break;
        }
        if (j < 16)
        {
            Graph_00865740 *graph;
            ModuleBank_00865740 *bank = DAT_00b508a4_00865740[j];
            if (bank->version >= 8)
                graph = &((GraphV8_00865740 *)bank->graphs)[control->graph];
            else
                graph = &((Graph_00865740 *)bank->graphs)[control->graph];
            for (k = 0; k < graph->maxInstances; k++)
            {
                GraphInst_00865740 *inst = graph->instances->slots[k];
                if (inst)
                {
                    *(int *)(inst->nodes + graph->instances->nodeOffsets[control->node] + 0x10) = value;
                    inst->active = 1;
                }
            }
        }
    }
    DAT_00b508ac_00865740[index] = value;
    return 0;
}
#pragma code_seg()
// submitted: alfrothull; model claude-opus-5-6
