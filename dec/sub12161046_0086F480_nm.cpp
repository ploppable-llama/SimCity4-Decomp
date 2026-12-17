// flags: vc6 /Og /Oi /Ot /Oy /Ob1 /Gs /GF /MT /Zl
#pragma code_seg(".text$0086F480")
struct MixFilter;
struct MixFilter { void (__cdecl *apply)(MixFilter *self, int count, int a, int b, int channel); };

extern int g_mixA_B529A8;
extern int g_mixB_B529AC;
extern int g_depth_B53C20;
extern int *g_bufs_B53000;
extern int *g_src_B53004;
extern int g_src_index_B53018;
extern int g_buf_index_B5301C;
extern MixFilter **g_filters_B53014;
extern unsigned char g_channels_B52885;
extern char g_route_B10D78[];
extern void *g_chan_B529C0[];
extern char g_out_B53020[];
extern void (__cdecl *g_set_B52A7C)(int count, float level, int b, void *chan);
extern "C" int __cdecl FUN_008723a0(void *p, int n);
extern "C" void __cdecl MssInit_872C80(int src, void *out);
extern "C" void __cdecl FUN_008688b0(void *out, int bytes);

extern "C" void __cdecl FUN_0086f480(int count)
{
    int done[6] = {0};
    int a = g_mixA_B529A8;
    int b = g_mixB_B529AC;
    int i = 0;
    int j;
    char *route;

    if (++g_depth_B53C20 >= 3000)
        return;
    if (FUN_008723a0(&g_bufs_B53000[g_buf_index_B5301C + 1], 4) != 0) {
        MssInit_872C80(g_src_B53004[g_src_index_B53018], g_out_B53020);
        for (; i < g_channels_B52885; i++) {
            MixFilter *f;
            int ch = i + 1;
            if (done[ch - 1] != 0)
                continue;
            f = g_filters_B53014[ch];
            if (f == 0)
                continue;
            f->apply(f, count, a, b, ch);
            g_set_B52A7C(count, 1.0f, b, g_chan_B529C0[ch - 1]);
            done[ch - 1] = 1;
            route = &g_route_B10D78[(i + (g_channels_B52885 - 7 + g_buf_index_B5301C * 6) * 6) * 6];
            for (j = 0; j < g_channels_B52885; j++) {
                if (*route >= 0) {
                    g_set_B52A7C(count, 1.0f, b, g_chan_B529C0[*route]);
                    done[*route] = 1;
                }
                route++;
            }
        }
    }
    FUN_008688b0(g_out_B53020, count * 4);
}
#pragma code_seg()
// submitted: ploppable-llama; model claude-opus-5-5
// improves: 0086F480
