// flags: vc70
// Origin: probably EA's sound library (SNDSYS/AEMS); probable Mac name SNDSYS_remove100hzclient (from a fuzzy name map).
// The sound layer's shared state as far as this function uses it; the padding covers other flags and totals.
typedef void (*TickCallback)();
struct SndState_00868C20 { char initialised; char pad_0x01[3]; signed char count; char pad_0x05[0xb]; TickCallback callbacks[16]; };
extern SndState_00868C20 g_s_b50a78_00868C20;
void Lock_864d10_00868C20();
void Unlock_864d30_00868C20();
#pragma code_seg(".text$00868C20")
// Removes a callback from the list that the sound output calls 100 times a second.
void G144_00868C20(TickCallback callback)
{
    if (g_s_b50a78_00868C20.initialised) {
        Lock_864d10_00868C20();
        int i = 0;
        while (i < g_s_b50a78_00868C20.count) {
            if (g_s_b50a78_00868C20.callbacks[i] == callback) {
                for (g_s_b50a78_00868C20.count--; i < g_s_b50a78_00868C20.count; i++)
                    g_s_b50a78_00868C20.callbacks[i] = g_s_b50a78_00868C20.callbacks[i + 1];
                break;
            }
            if (++i >= g_s_b50a78_00868C20.count) {
                Unlock_864d30_00868C20();
                return;
            }
        }
        Unlock_864d30_00868C20();
    }
}
#pragma code_seg()
// submitted: alfrothull; model claude-opus-5-6
