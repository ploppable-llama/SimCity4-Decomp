// flags: vc70
struct Conn { unsigned short node; unsigned short port; };
struct Port { Conn *conns; short count; };
struct NodeDesc { int pad_0x00; unsigned char type; unsigned char nInputs; unsigned char nPorts; char pad_0x07; Port *ports; };
struct Link { int value; int *target; };
struct Node {
    NodeDesc *desc;
    signed char inputs_seen;
    unsigned char ready;
    unsigned short nLinks;
    Link *links;
    int *inputs;
};
struct OffsetTable { int pad_0x00[2]; int *offsets; };
struct Graph { int pad_0x00; short count; short pad_0x06; int pad_0x08[2]; OffsetTable *table; };
struct GraphInst { int pad_0x00[2]; char *base; int nRoots; Node **roots; Link *links; Node *output; };
struct NodeType { char pad_0x00[4]; unsigned char descSize; unsigned char instSize; short kind; };
extern "C" {
extern NodeType DAT_00b106d0[];
void *__cdecl FUN_00868a60(int size);
int __cdecl FUN_00865d60(Node *node, int port);
int __cdecl FUN_00866e20(Node *node, int port);
}
#define NEXT_NODE(n, d) ((Node *)((char *)(n) + DAT_00b106d0[(d)->type].instSize))
#pragma code_seg(".text$00866E70")
// Orders the nodes of a sound graph so that each comes after the nodes it reads from, and links their outputs to inputs.
extern "C" void __cdecl FUN_00866e70(Graph *g, GraphInst *inst)
{
    Node *node;
    NodeDesc *d;
    int total;
    int nLinks;
    int i, p, c;
    int done;

    node = (Node *)inst->base;
    inst->nRoots = 0;
    total = 0;
    for (i = 0; i < g->count; i++)
    {
        d = node->desc;
        node->nLinks = 0;
        if (d->type == 0x16)
            node->inputs_seen = 1;
        else
        {
            node->inputs_seen = 0;
            if (d->type == 0x1c)
                inst->output = node;
        }
        if (d->type != 0x14)
        {
            for (p = 0; p < d->nPorts; p++)
                total += d->ports[p].count;
        }
        node->ready = 0;
        node = NEXT_NODE(node, d);
    }
    inst->roots = (Node **)FUN_00868a60((g->count + total * 2) * 4);
    if (total != 0)
        inst->links = (Link *)(inst->roots + g->count);
    else
        inst->links = 0;

    nLinks = 0;
    node = (Node *)inst->base;
    for (i = 0; i < g->count; i++)
    {
        d = node->desc;
        if (!d->nInputs)
        {
            if (d->type != 0x14)
                inst->roots[inst->nRoots++] = node;
            node->links = inst->links + nLinks;
            for (p = 0; p < d->nPorts; p++)
            {
                for (c = 0; c < d->ports[p].count; c++)
                {
                    Node *dst = (Node *)(inst->base + g->table->offsets[d->ports[p].conns[c].node]);
                    dst->inputs_seen++;
                    if (d->type == 0x14)
                    {
                        dst->inputs[d->ports[p].conns[c].port] = FUN_00865d60(node, p);
                    }
                    else
                    {
                        nLinks++;
                        node->links[node->nLinks].target = &dst->inputs[d->ports[p].conns[c].port];
                        node->links[node->nLinks].value = FUN_00866e20(node, p);
                        node->nLinks++;
                    }
                }
            }
            node->ready = 1;
        }
        node = NEXT_NODE(node, d);
    }

    do
    {
        done = 1;
        node = (Node *)inst->base;
        for (i = 0; i < g->count; i++)
        {
            d = node->desc;
            if (d->nInputs > 0 && node->inputs_seen >= d->nInputs && !node->ready && d->type != 0x1c)
            {
                done = 0;
                inst->roots[inst->nRoots++] = node;
                node->links = inst->links + nLinks;
                for (p = 0; p < d->nPorts; p++)
                {
                    for (c = 0; c < d->ports[p].count; c++)
                    {
                        Conn *cn = &d->ports[p].conns[c];
                        Node *dst = (Node *)(inst->base + g->table->offsets[cn->node]);
                        nLinks++;
                        node->links[node->nLinks].target = &dst->inputs[cn->port];
                        node->links[node->nLinks].value = FUN_00866e20(node, p);
                        node->nLinks++;
                        dst->inputs_seen++;
                        node->ready = 1;
                    }
                }
                node->ready = 1;
            }
            node = NEXT_NODE(node, d);
        }
    } while (!done);
}
#pragma code_seg()
// submitted: alfrothull; model claude-opus-5-6
// improves: 00866E70
