// flags: vc6 /Og /Oi /Ot /Oy /Ob1 /Gs /GF /MT /Zl
struct Conn { unsigned short node; unsigned short port; };
struct Port { Conn *conns; short count; };
struct NodeDesc { int pad_0x00; unsigned char type; unsigned char external; unsigned char nPorts; char pad_0x07; Port *ports; };
struct Link { int value; int *target; };
struct Node {
    NodeDesc *desc;
    unsigned char external;
    unsigned char ready;
    unsigned short nLinks;
    Link *links;
    int *inputs;
};
struct OffsetTable { int pad_0x00[2]; int *offsets; };
struct Graph { int pad_0x00; short count; short pad_0x06; int pad_0x08[2]; OffsetTable *table; int nLinks; int nRoots; };
struct GraphInst { int pad_0x00[2]; char *base; int nRoots; Node **roots; Link *links; char *end; };
struct NodeType { char pad_0x00[5]; unsigned char size; short kind; };
extern "C" {
extern NodeType DAT_00b106d0[];
void *__cdecl FUN_00868a60(int size);
int __cdecl FUN_00865d60(Node *node, int port);
int __cdecl FUN_00866e20(Node *node, int port);
}
#pragma code_seg(".text$00867200")
extern "C" void __cdecl FUN_00867200(Graph *g, GraphInst *inst)
{
    int p, c;
    Node **roots;
    int nLinks;
    Node *node;
    int i;
    inst->nRoots = g->nRoots;
    inst->roots = (Node **)FUN_00868a60((g->nRoots + g->nLinks * 2) * 4);
    roots = inst->roots;
    if (g->nLinks != 0)
        inst->links = (Link *)(inst->roots + g->nRoots);
    else
        inst->links = 0;
    node = (Node *)inst->base;
    nLinks = 0;
    inst->end = (char *)node + g->table->offsets[g->count - 1];
    for (i = 0; i < g->count; i++)
    {
        NodeDesc *d = node->desc;
        node->nLinks = 0;
        if (!d->external)
        {
            if (d->type != 0x14)
                *roots++ = node;
            node->links = inst->links + nLinks;
            for (p = 0; p < d->nPorts; p++)
            {
                Port *port = &d->ports[p];
                for (c = 0; c < port->count; c++)
                {
                    Conn *cn = &port->conns[c];
                    Node *dst = (Node *)(inst->base + g->table->offsets[cn->node]);
                    if (d->type == 0x14)
                    {
                        dst->inputs[cn->port] = FUN_00865d60(node, p);
                    }
                    else
                    {
                        nLinks++;
                        node->links[node->nLinks].target = &dst->inputs[cn->port];
                        node->links[node->nLinks].value = FUN_00866e20(node, p);
                        node->nLinks++;
                    }
                }
            }
        }
        else
        {
            *roots++ = node;
            node->links = inst->links + nLinks;
            for (p = 0; p < d->nPorts; p++)
            {
                Port *port = &d->ports[p];
                for (c = 0; c < port->count; c++)
                {
                    nLinks++;
                    node->links[node->nLinks].target =
                        &((Node *)(inst->base + g->table->offsets[port->conns[c].node]))->inputs[port->conns[c].port];
                    node->links[node->nLinks].value = FUN_00866e20(node, p);
                    node->nLinks++;
                }
            }
        }
        node->ready = 1;
        node->external = d->external;
        node = (Node *)((char *)node + DAT_00b106d0[d->type].size);
    }
}
#pragma code_seg()
// submitted: ploppable-llama; model claude-opus-5-5
// improves: 00867200
