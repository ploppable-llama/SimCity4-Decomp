// flags: vc70
struct St { char on; char p0[3]; signed char cnt; char p1[11]; int ids[16]; };
extern St g_s_b50a78;
void Lock_864d10();
void Unlock_864d30();
#pragma code_seg(".text$00868C20")
void G144_00868C20(int id)
{
    if (g_s_b50a78.on) {
        Lock_864d10();
        for (int i = 0; i < g_s_b50a78.cnt; i++) {
            if (g_s_b50a78.ids[i] == id) {
                for (--g_s_b50a78.cnt; i < g_s_b50a78.cnt; i++) g_s_b50a78.ids[i] = g_s_b50a78.ids[i + 1];
                Unlock_864d30();
                return;
            }
        }
        Unlock_864d30();
    }
}
#pragma code_seg()
// submitted: noratheexplora; model Claude Opus 5.6
// improves: 00868C20
