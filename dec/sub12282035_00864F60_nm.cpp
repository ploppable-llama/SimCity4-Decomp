// flags: vc70
// Turns the offsets of a loaded module bank into pointers, creates the instance list and node offsets of every
// graph, binds the project's events and controls that use this bank, and stores the bank's name and user value.
#include <string.h>

struct NodeType { char pad_0x00[4]; unsigned char descSize; unsigned char instSize; short kind; };
struct Port { char *conns; short count; };
struct NodeDesc
{
    int id;                         // 0x00
    unsigned char type;             // 0x04
    char pad_0x05;
    unsigned char portCount;        // 0x06
    char pad_0x07;
    Port *ports;                    // 0x08  offset in the file
    char *data;                     // 0x0c  types 4, 6, 0x11 and 0x1e: offset in the file; other types: a value
    char *extra;                    // 0x10  type 0x19: offset in the file; type 4: set to the bank
    char *optional;                 // 0x14  type 8: offset in the file, 0 if none
};
struct InstanceList { void **slots; short count; int *nodeOffsets; };
struct Graph
{
    short id;                       // 0x00
    short maxInstances;             // 0x02
    short nodeCount;                // 0x04
    short pad_0x06;
    int event;                      // 0x08
    char *nodes;                    // 0x0c  offset in the file
    InstanceList *instances;        // 0x10
};
struct GraphV8 : Graph { int linkCount; int rootCount; };
struct BankInfo { int handles[2]; char *name; int user; };
struct BankEntry { int loaded; int pad_0x04; char *data; };
struct ModuleBank
{
    char pad_0x00[2];
    char version;                   // 0x02  8 and up: graphs are GraphV8
    char pad_0x03[9];
    int graphCount;                 // 0x0c
    char *graphs;                   // 0x10  offset in the file
    short id;                       // 0x14
    short pad_0x16;
    short entryCount;               // 0x18
    char pad_0x1a[0x12];
    BankEntry *entries;             // 0x2c  offset in the file
    BankInfo *info;                 // 0x30
    char *extra;                    // 0x34  offset in the file, version 5 and up
};
struct ControlRef
{
    int min, max;
    short sourceBankId, graphId;
    int nodeId;
    short bankId, pad_0x12;
    unsigned short graph, node;
};
struct TriggerRef
{
    short sourceBankId, graphId;
    int nodeId;
    short bankId, pad_0x0a;
    unsigned short graph, node;
};
struct Project { int pad_0x00[2]; short controlCount; short triggerCount; int pad_0x0c; ControlRef *controls; TriggerRef *triggers; };
extern NodeType DAT_00b106d0[];
extern Project *DAT_00b508a0;
unsigned char SNDSYS_entercritical();
void SNDSYS_leavecritical();
void *SNDSYS_alloc(unsigned int size);
void SNDSYS_clear(void *p, unsigned int size);

#pragma code_seg(".text$00864F60")
void SNDAEMSI_resolvemodulebank(ModuleBank *bank, const char *name, int user)
{
    int i, j, k;
    SNDSYS_entercritical();
    bank->info = (BankInfo *)SNDSYS_alloc(sizeof(BankInfo));
    SNDSYS_clear(bank->info, sizeof(BankInfo));

    if (bank->entries > 0)
    {
        bank->entries = (BankEntry *)((char *)bank->entries + (unsigned int)bank);
        for (i = 0; i < bank->entryCount; i++)
        {
            bank->entries[i].data += (unsigned int)bank;
            bank->entries[i].loaded = 0;
        }
    }
    if (bank->version >= 5 && bank->extra > 0)
        bank->extra += (unsigned int)bank;
    bank->graphs += (unsigned int)bank;

    for (i = 0; i < bank->graphCount; i++)
    {
        Graph *graph;
        if (bank->version >= 8)
            graph = &((GraphV8 *)bank->graphs)[i];
        else
            graph = &((Graph *)bank->graphs)[i];
        graph->instances = (InstanceList *)SNDSYS_alloc(sizeof(InstanceList));
        graph->instances->count = 0;
        graph->instances->slots = (void **)SNDSYS_alloc(graph->maxInstances * 4);
        for (j = 0; j < graph->maxInstances; j++)
            graph->instances->slots[j] = 0;
        graph->instances->nodeOffsets = (int *)SNDSYS_alloc(graph->nodeCount * 4);
        graph->nodes += (unsigned int)bank;
        NodeDesc *node = (NodeDesc *)graph->nodes;
        int offset = 0;
        for (j = 0; j < graph->nodeCount; j++)
        {
            node->ports = (Port *)((char *)node->ports + (unsigned int)bank);
            for (k = 0; k < node->portCount; k++)
                node->ports[k].conns += (unsigned int)bank;
            if (node->type == 4)
            {
                node->data += (unsigned int)bank;
                if (*(char **)node->data < (char *)bank)
                    *(char **)node->data += (unsigned int)bank;
                node->extra = (char *)bank;
            }
            else if (node->type == 6)
                node->data += (unsigned int)bank;
            else if (node->type == 8 && node->optional > 0)
                node->optional += (unsigned int)bank;
            else if (node->type == 0x11)
                node->data += (unsigned int)bank;
            else if (node->type == 0x1e)
                node->data += (unsigned int)bank;
            else if (node->type == 0x19)
                node->extra += (unsigned int)bank;
            graph->instances->nodeOffsets[j] = offset;
            offset += DAT_00b106d0[node->type].instSize;
            node = (NodeDesc *)((char *)node + DAT_00b106d0[node->type].descSize);
        }
    }

    int graphCount = bank->graphCount;
    for (i = 0; i < DAT_00b508a0->controlCount; i++)
    {
        ControlRef *ref = &DAT_00b508a0->controls[i];
        if (ref->sourceBankId == bank->id)
        {
            for (j = 0; j < graphCount; j++)
            {
                Graph *graph;
                if (bank->version >= 8)
                    graph = &((GraphV8 *)bank->graphs)[j];
                else
                    graph = &((Graph *)bank->graphs)[j];
                if (graph->id == ref->graphId)
                {
                    NodeDesc *node = (NodeDesc *)graph->nodes;
                    for (k = 0; k < graph->nodeCount; k++)
                    {
                        if (node->id == ref->nodeId)
                        {
                            ref->graph = j;
                            ref->bankId = ref->sourceBankId;
                            ref->node = k;
                            graphCount = bank->graphCount;
                            j = graphCount;
                            break;
                        }
                        node = (NodeDesc *)((char *)node + DAT_00b106d0[node->type].descSize);
                    }
                }
            }
        }
    }

    graphCount = bank->graphCount;
    for (i = 0; i < DAT_00b508a0->triggerCount; i++)
    {
        TriggerRef *ref = &DAT_00b508a0->triggers[i];
        if (ref->sourceBankId == bank->id)
        {
            for (j = 0; j < graphCount; j++)
            {
                Graph *graph;
                if (bank->version >= 8)
                    graph = &((GraphV8 *)bank->graphs)[j];
                else
                    graph = &((Graph *)bank->graphs)[j];
                if (graph->id == ref->graphId)
                {
                    NodeDesc *node = (NodeDesc *)graph->nodes;
                    for (k = 0; k < graph->nodeCount; k++)
                    {
                        if (node->id == ref->nodeId)
                        {
                            ref->graph = j;
                            ref->bankId = ref->sourceBankId;
                            ref->node = k;
                            graphCount = bank->graphCount;
                            j = graphCount;
                            break;
                        }
                        node = (NodeDesc *)((char *)node + DAT_00b106d0[node->type].descSize);
                    }
                }
            }
        }
    }

    if (name && *name)
    {
        bank->info->name = (char *)SNDSYS_alloc(strlen(name) + 1);
        strcpy(bank->info->name, name);
    }
    else
        bank->info->name = 0;
    bank->info->user = user;
    SNDSYS_leavecritical();
}
#pragma code_seg()
// submitted: alfrothull; model claude-opus-5-6
// improves: 00864F60
